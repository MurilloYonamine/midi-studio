// author: Murillo Yonamine
// date: 11/29/2026

#include <iostream>

#include "oscillator.h"
#include "miniaudio.h"

void data_callback(ma_device *pDevice, void *pOutput, const void *pInput, ma_uint32 frameCount);

int main()
{
    Oscillator oscillator(1000.0, 8000.0, 0.1);

    ma_device_config config = ma_device_config_init(ma_device_type_playback);
    config.pUserData = &oscillator;
    config.playback.format = ma_format_f32;
    config.playback.channels = 1;
    config.sampleRate = oscillator.GetSampleRate();
    config.dataCallback = data_callback;

    ma_device device;
    if (ma_device_init(NULL, &config, &device) != MA_SUCCESS)
    {
        return -1; // Failed to initialize the device.
    }

    ma_device_start(&device);

    std::cin.get();

    ma_device_uninit(&device);
    return 0;
}

void data_callback(ma_device *pDevice, void *pOutput, const void *pInput, ma_uint32 frameCount)
{
    Oscillator *oscillator = static_cast<Oscillator *>(pDevice->pUserData);
    float *output = static_cast<float *>(pOutput);

    for (std::size_t i = 0; i < frameCount; ++i)
    {
        double sample = oscillator->GetNextSample();
        output[i] = static_cast<float>(sample);
    }
}