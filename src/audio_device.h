// author: Murillo Yonamine
// date: 11/30/2026

#pragma once

#include "oscillator.h"
#include <miniaudio.h>

class AudioDevice {
    public:
        AudioDevice(Oscillator& oscillator);
        ~AudioDevice();
        AudioDevice(const AudioDevice& other) = delete;
        AudioDevice& operator=(const AudioDevice& other) = delete;
        AudioDevice(AudioDevice&& other) noexcept = delete;
        AudioDevice& operator=(AudioDevice&& other) noexcept = delete;

        void Start();
        void Stop();

    private:
        ma_device m_Device;

        static void data_callback(ma_device *pDevice, void *pOutput, const void *pInput, ma_uint32 frameCount);
};