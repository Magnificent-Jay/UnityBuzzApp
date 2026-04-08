#ifndef SONGS_H
#define SONGS_H

#include "pitches.h"

struct Song {
  int *melody;
  int *durations;
  int length;
};

// ==================== SONG DEFINITIONS ====================

// 1.  Happy Birthday
int melodyHB[] = {
  C4, C4, D4, C4, F4, E4,
  C4, C4, D4, C4, G4, F4,
  C4, C4, C5, A4, F4, E4, D4,
  AS4, AS4, A4, F4, G4, F4
};

int durationsHB[] = {
  8, 8, 4, 4, 4, 2,
  8, 8, 4, 4, 4, 2,
  8, 8, 4, 4, 4, 4, 4,
  8, 8, 4, 4, 4, 2
};

Song happyBirthday = { melodyHB, durationsHB, sizeof(melodyHB) / sizeof(int) };


//2.  Twinkle Twinkle
int melodyTT[] = {
  C4, C4, G4, G4, A4, A4, G4,
  F4, F4, E4, E4, D4, D4, C4,
  G4, G4, F4, F4, E4, E4, D4,
  G4, G4, F4, F4, E4, E4, D4,
  C4, C4, G4, G4, A4, A4, G4,
  F4, F4, E4, E4, D4, D4, C4
};

int durationsTT[] = {
  4, 4, 4, 4, 4, 4, 2,
  4, 4, 4, 4, 4, 4, 2,
  4, 4, 4, 4, 4, 4, 2,
  4, 4, 4, 4, 4, 4, 2,
  4, 4, 4, 4, 4, 4, 2,
  4, 4, 4, 4, 4, 4, 2
};

Song twinkleTwinkle = { melodyTT, durationsTT, sizeof(melodyTT) / sizeof(int) };


// 3. Ode to Joy
int melodyOTJ[] = {
  E4, E4, F4, G4, G4, F4, E4, D4, C4, C4, D4, E4, E4, D4, D4,
  E4, E4, F4, G4, G4, F4, E4, D4, C4, C4, D4, E4, D4, C4, C4,
  D4, D4, E4, C4, D4, E4, F4, E4, C4,
  D4, E4, F4, E4, D4, C4, D4, G3, E4, 
  E4, E4, F4, G4, G4, F4, E4, D4, C4, C4, D4, E4, D4, C4, C4
};

int durationsOTJ[] = {
  4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 3, 8, 2,
  4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 3, 8, 2,
  4, 4, 4, 4, 4, 8, 8, 4, 4,
  4, 8, 8, 4, 4, 4, 4, 4, 4,
  4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 3, 8, 2
};

Song odeToJoy = { melodyOTJ, durationsOTJ, sizeof(melodyOTJ)/sizeof(int) };


// 4. Jingle Bells (simplified)
int melodyJB[] = {
  E4, E4, E4,  E4, E4, E4,  E4, G4, C4, D4, E4,
  F4, F4, F4, F4, F4, E4, E4, E4, E4, D4, D4, E4, D4, G4,
  E4, E4, E4,  E4, E4, E4,  E4, G4, C4, D4, E4,
  F4, F4, F4, F4, F4, E4, E4, E4, G4, G4, E4, D4, C4
};

int durationsJB[] = {
  4, 4, 2,     4, 4, 2,     4, 4, 3, 8, 1,                 // 1 is a whole note for the long 'E'
  4, 4, 4, 4,  4, 4, 4, 4,  4, 4, 4, 4, 2, 2,                 // '2' for the final G4
  4, 4, 2,     4, 4, 2,     4, 4, 3, 8, 1, 
  4, 4, 4, 4,  4, 4, 4, 4,  4, 4, 4, 4, 1

};
Song jingleBells = { melodyJB, durationsJB, sizeof(melodyJB)/sizeof(int) };


// 5. Für Elise – main theme
int melodyFE[] = {
  E5, DS5, E5, DS5, E5, B4, D5, C5, A4
};
int durationsFE[] = {
  8, 8, 8, 8, 8, 8, 4, 4, 2
};
Song furElise = { melodyFE, durationsFE, sizeof(melodyFE)/sizeof(int) };


// 6. Canon in D (opening phrase)
int melodyCID[] = {
  D4, A4, B4, FS4, G4, D4
};
int durationsCID[] = {
  8, 8, 8, 8, 8, 2
};
Song canonInD = { melodyCID, durationsCID, sizeof(melodyCID)/sizeof(int) };


// 6. Eine Kleine Nachtmusik (opening motif)
int melodyEN[] = {
  G4, D5, E5, C5, B4, A4
};
int durationsEN[] = {
  8, 8, 8, 8, 8, 2
};
Song eineKleine = { melodyEN, durationsEN, sizeof(melodyEN)/sizeof(int) };

#endif