#include <Keyboard.h>

constexpr uint8_t PIN = 2;
constexpr unsigned long DEBOUNCE_MS = 30;

bool stable = HIGH;
bool previous = HIGH;
bool direction = LOW;
unsigned long changedAt = 0;

void setup() {
  pinMode(PIN, INPUT_PULLUP);
  stable = previous = digitalRead(PIN);
  Keyboard.begin();
}

void loop() {
  bool current = digitalRead(PIN);

  if (current != previous) {
    changedAt = millis();
    previous = current;
  }

  if (millis() - changedAt >= DEBOUNCE_MS &&
      current != stable) {
    stable = current;

    if (stable == LOW) {
      if (direction == LOW) {
        Keyboard.write(KEY_DOWN_ARROW);
        direction = HIGH;
      }
      else {
        Keyboard.write(KEY_UP_ARROW);
        direction = LOW;
      }
    }
  }
}
