// author: Murillo Yonamine
// date: 11/30/2026

#include "audio_device.h"
#include <stdexcept>

AudioDevice::AudioDevice(Oscillator &oscillator)
{
    ma_device_config config = ma_device_config_init(ma_device_type_playback);
    config.pUserData = &oscillator;
    config.playback.format = ma_format_f32;
    config.playback.channels = 1;
    config.sampleRate = oscillator.GetSampleRate();
    config.dataCallback = data_callback;

    if (ma_device_init(NULL, &config, &m_Device) != MA_SUCCESS)
    {
        throw std::runtime_error("Failed to initialize audio device");
    }
}

AudioDevice::~AudioDevice()
{
    ma_device_uninit(&m_Device);
}

void AudioDevice::Start()
{
    ma_result result;
    result = ma_device_start(&m_Device);
    if (result != MA_SUCCESS)
    {
        throw std::runtime_error("Failed to start audio device");
    }
}

void AudioDevice::Stop()
{
    ma_result result;
    result = ma_device_stop(&m_Device);
    if (result != MA_SUCCESS)
    {
        throw std::runtime_error("Failed to stop audio device");
    }
}

void AudioDevice::data_callback(ma_device *pDevice, void *pOutput, const void *pInput, ma_uint32 frameCount)
{
    Oscillator *oscillator = static_cast<Oscillator *>(pDevice->pUserData);
    float *output = static_cast<float *>(pOutput);

    for (std::size_t i = 0; i < frameCount; ++i)
    {
        double sample = oscillator->GetNextSample();
        output[i] = static_cast<float>(sample);
    }
}