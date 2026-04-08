/*

  Melody

  Plays a melody

  circuit:

  - 8 ohm speaker on digital pin 8

  created 21 Jan 2010

  modified 30 Aug 2011

  by Tom Igoe

  This example code is in the public domain.

  https://www.arduino.cc/en/Tutorial/Tone

*/

#include "pitches.h"
#include "songs.h"



const int buzz = 5;
bool stopRequested = false;

void playSong(Song song) {
  stopRequested = false;

  // iterate over the notes of the melody:

  for (int i = 0; i < song.length; i++) {
    if (stopRequested){
      noTone(buzz);
      break;
    }

    // to calculate the note duration, take one second divided by the note type.
    //e.g. quarter note = 1000 / 4, eighth note = 1000/8, etc.

    int noteDuration = 1000 / song.durations[i];
    tone(buzz, song.melody[i], noteDuration);

    // to distinguish the notes, set a minimum time between them.
    // the note's duration + 30% seems to work well:
    int pauseBetweenNotes = noteDuration * 1.30;
   // delay(pauseBetweenNotes);

// During delay, check if stop is requested
    unsigned long start = millis();
    while (millis() - start < pauseBetweenNotes) {
      if (Serial.available() > 0) {
        char cmd = Serial.read();
        if (cmd == '0') {
          stopRequested = true;
          noTone(8);
          return;  // exit function immediately
        }
      }
    }

    // stop the tone playing:
    noTone(buzz);

  }
}



// ==================== MAIN PROGRAM ====================

void setup() {
  Serial.begin(9600);
  pinMode(buzz, OUTPUT);

//  playSong(happyBirthday);
//  delay(2000);  // wait before next song
  playSong(twinkleTwinkle);
  delay(2000);
//  playSong(weWishYou);

}

void loop() {
  // if (Serial.available() > 0) {
  //    char cmd = Serial.read();
     
  //    if (cmd== '1') playSong(happyBirthday);
     
  //    if (cmd== '2') playSong(twinkleTwinkle);
     
  //    if (cmd== '3') playSong(weWishYou);

  //    if (cmd== '0') stopRequested = true; //Stop playback
  // }
}

















