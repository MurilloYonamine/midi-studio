// author: Murillo Yonamine
// date: 11/30/2026

#pragma once

class Oscillator
{
    public:
        Oscillator(double frequency, double sampleRate, double amplitude);
        
        double GetNextSample();
        double GetFrequency() const { return m_Frequency; }
        double GetSampleRate() const { return m_SampleRate; }
        double GetAmplitude() const { return m_Amplitude; }

    private:
        double m_Frequency = 0.0;
        double m_SampleRate = 0.0;
        double m_Amplitude = 0.0;
        double m_Phase = 0.0;
        double m_PhaseIncrement = 0.0;
};