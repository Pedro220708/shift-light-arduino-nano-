#define NUM_LEDS 16
int leds[NUM_LEDS] = {2,3,4,5,6,7,8,9,10,11,12,13,A0,A1,A2,A3};

int rpm = 0; // valor simulado

void setup() {
  for(int i=0; i<NUM_LEDS; i++){
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  rpm = analogRead(A7); // simula leitura de RPM (0-12000)
  int ledsOn = map(rpm, 0, 12000, 0, NUM_LEDS);

  for(int i=0; i<NUM_LEDS; i++){
    if(i < ledsOn) digitalWrite(leds[i], HIGH);
    else digitalWrite(leds[i], LOW);
  }

  // se atingir limite, pisca todos
  if(rpm > 12000){
    for(int i=0; i<NUM_LEDS; i++){
      digitalWrite(leds[i], HIGH);
    }
    delay(100);
    for(int i=0; i<NUM_LEDS; i++){
      digitalWrite(leds[i], LOW);
    }
    delay(100);
  }
}
