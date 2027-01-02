#include "configuration.h"

#include "AudioBoard.h"
#include <Wire.h>

DriverPins PinsAudioBoardES8311;
AudioBoard board(AudioDriverES8311, PinsAudioBoardES8311);

void earlyInitVariant()
{
    // Amplifier mati sampai ada suara yang diputar
    pinMode(PIN_AUDIO_EN, OUTPUT);
    digitalWrite(PIN_AUDIO_EN, HIGH);
}

void lateInitVariant()
{
    PinsAudioBoardES8311.addI2C(PinFunction::CODEC, Wire);
    PinsAudioBoardES8311.addI2S(PinFunction::CODEC, DAC_I2S_MCLK, DAC_I2S_BCK, DAC_I2S_WS, DAC_I2S_DOUT, DAC_I2S_DIN);

    CodecConfig cfg;
    cfg.input_device = ADC_INPUT_LINE1;
    cfg.output_device = DAC_OUTPUT_ALL;
    cfg.i2s.bits = BIT_LENGTH_16BITS;
    cfg.i2s.rate = RATE_44K;
    board.begin(cfg);
    board.setVolume(75);
    LOG_INFO("ES3C40P: ES8311 siap");
}
