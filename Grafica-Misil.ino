const int periodo = 65;

void setup() {
  Serial.begin(9600);
}

void loop() {
  static int t = 0;
  float x = (float)t / 8.0;
  float y = 0;

  if (x >= 0 && x < 1) {
    y = x;
  }
  else if (x >= 1 && x < 2) {
    y = 1;
  }
  else if (x >= 2 && x < 3) {
    y = x - 1;
  }
  else if (x >= 3 && x < 4) {
    y = -cos(PI*(x-3.5))+2;
  }
  else if (x >= 4 && x <= 6) {
    y = -(x-6);
  } else {
    y = 0;
  }

  Serial.println(y);  
  t++;

  if (t > periodo) t = 0;
  delay(100);
}