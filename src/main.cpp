#include <Arduino.h>
#include <SD.h>
#include <SPI.h>
#include "AudioFileSourceSD.h"
#include "AudioGeneratorWAV.h"
#include "AudioOutputI2S.h"

enum Languages {
    EN = 1,
    DE = 2,
    ES = 3,
    FR = 4
}


INPUTLANGUAGE_USER = EN;
OUTPUTLANGUAGE_USER = DE;
INPUTLANGUAGE_COSTUMER = DE; 
OUTPUTLANGUAGE_COSTUMER = EN;

AudioGeneratorWAV *wav;
AudioFileSourceSD *file;
AudioOutputI2S *out;

char understandAudio(uint16_t inputAudio){
    return word;
}

const char* getTranslation(uint16_t word_id, uint8_t output_lang) {
    return translation_table[word_id][output_lang];
}

void playTranslation(uint16_t word_id, uint8_t language) {
    char filename[16];
    sprintf(filename, "/%d_%d.wav", word_id, language);
    playWavFromSD(filename);
}

void playWavFromSD(char filename) {
    file = new AudioFileSourceSD(filename);
    out = new AudioOutputI2S();
    wav = new AudioGeneratorWAV();
    wav->begin(file, out);
    while (wav->isRunning()) {
        wav->loop();
    }
    delete wav;
    delete file;
    delete out;
}

void setup() {
    Serial.begin(115200);
    SD.begin();
    playTranslation(100, 1);  // Play "hello" in German
}

void loop() {
    if (listenForAudio_user != None){ //user talks
        inputID = understandAudio(listenForAudio);
        outputID = getTranslation(inputID, INPUTLANGUAGE_USER);
        playTranslation(outputID, OUTPUTLANGUAGE_COSTUMER);
    }
    if (listenForAudio_costumer != None){ //costumer talks
        inputID = understandAudio(listenForAudio);
        outputID = getTranslation(inputID, INPUTLANGUAGE_USER);
        playTranslation(outputID, OUTPUTLANGUAGE_USER);
    }
}
