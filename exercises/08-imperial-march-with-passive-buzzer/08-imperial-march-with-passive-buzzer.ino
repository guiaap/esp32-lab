
const int BUZZER_PIN = 25;

const int NOTES[] = {
  // Main theme
  392, 392, 392, 311, 466,
  392, 311, 466, 392,

  // Continuation
  587, 587, 587, 622, 466,
  370, 311, 466, 392,

  // Seconde phrase
  784, 392, 392, 784,
  740, 698, 659, 622,
  659, 0, 415, 554,
  523, 493, 466, 440,

  // Continuation of the second phrase
  466, 0, 311, 370,
  311, 466, 392, 311,
  466, 392,

  // Repetition of the main theme
  392, 392, 392, 311, 466,
  392, 311, 466, 392,

  // Closing
  587, 587, 587, 622, 466,
  370, 311, 466, 392
};

const int DURATIONS[] = {
  // Tema principal
  400, 400, 400, 300, 100,
  400, 300, 100, 800,

  // Continuação
  400, 400, 400, 300, 100,
  400, 300, 100, 800,

  // Segunda frase
  400, 200, 200, 400,
  200, 200, 200, 200,
  400, 200, 400, 200,
  200, 200, 200, 200,

  // Continuação da segunda frase
  400, 200, 400, 200,
  200, 200, 400, 200,
  200, 800,

  // Repetição do tema principal
  400, 400, 400, 300, 100,
  400, 300, 100, 800,

  // Encerramento
  400, 400, 400, 300, 100,
  400, 300, 100, 1000
};

const int NUMBER_OF_NOTES = sizeof(NOTES) / sizeof(NOTES[0]);

const int FREQUENCY = 1000;
const int RESOLUTION = 8;

void setup() {
  ledcAttach(BUZZER_PIN, FREQUENCY, RESOLUTION);
}

void loop() {

  for (int i = 0; i < NUMBER_OF_NOTES; i++) {

    if (NOTES[i] > 0) {

      ledcWriteTone(BUZZER_PIN, NOTES[i]);

    } else {

      ledcWriteTone(BUZZER_PIN, 0);
    }

    delay(DURATIONS[i] * 0.85);

    ledcWriteTone(BUZZER_PIN, 0);

    delay(DURATIONS[i] * 0.15);
  }

  delay(2000);
}
