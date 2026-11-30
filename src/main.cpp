// author: Murillo Yonamine
// date: 11/29/2026

#include <iostream>
#include "oscillator.h"
#include "audio_device.h"

int main()
{
    Oscillator oscillator(1000.0, 8000.0, 0.1);
    AudioDevice audioDevice(oscillator);
    
    audioDevice.Start();
    std::cin.get();
    audioDevice.Stop();

    return 0;
}
