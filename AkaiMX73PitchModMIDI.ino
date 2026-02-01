//James Cochrane - AkaiMX-73 Eurorack conversion
//Arduino Nano Pitch and Mod Wheel send to MIDI channel 1
//Send pitchbend data mapped from a pot connected to A1 input
//Send modwheel data mapped from pot connected to A0 input
//Output 3 bytes, 1st byte is the pitchbend command 224, MSB and LSB are A0 value
//Output 3 bytes, 1st byte is the modwheel command 0xb0, 0x01 and A1 value

void setup() {
  
  Serial.begin(31250);
  delay (200);
}

void loop() {
  int PitchWheelValue = analogRead(A1); // Pitch Wheel
  PitchWheelValue=map(PitchWheelValue, 0, 1023, 0, 127);
  Serial.write(224);
  Serial.write(PitchWheelValue);
  Serial.write(PitchWheelValue);

  int ModWheelValue = analogRead(A0); // Modulation Wheel
  ModWheelValue=map(ModWheelValue, 511, 1023, 0, 127); //mod stick is spring loaded in mod at middle / start at 1023/2 
  Serial.write(0xb0);
  Serial.write(0x01);
  Serial.write(ModWheelValue);

}
