// author: Murillo Yonamine
// date: 11/30/2026

#pragma once

class Oscilator
{
    public:
        Oscilator(double frequency, double sampleRate, double amplitude);
        ~Oscilator();
        
        double GetNextSample();

    private:
        double m_Frequency = 0.0;
        double m_SampleRate = 0.0;
        double m_Amplitude = 0.0;
        double m_Phase = 0.0;
        double m_PhaseIncrement = 0.0;
};