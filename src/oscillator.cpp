// author: Murillo Yonamine
// date: 11/30/2026

#include "oscillator.h"
#include <numbers>
#include <cmath>

Oscillator::Oscillator(double frequency, double sampleRate, double amplitude)
    : m_Frequency(frequency),
      m_SampleRate(sampleRate),
      m_Amplitude(amplitude),
      m_Phase(0.0)
{
    m_PhaseIncrement = (2.0 * std::numbers::pi) / (sampleRate / frequency);
}

Oscillator::~Oscillator()
{
    m_Frequency = 0;
    m_SampleRate = 0;
    m_Amplitude = 0;
    m_Phase = 0;
    m_PhaseIncrement = 0;
}

double Oscillator::GetNextSample()
{
    double sample = m_Amplitude * std::sin(m_Phase);
    m_Phase += m_PhaseIncrement;

    if (m_Phase >= (2.0 * std::numbers::pi))
    {
        m_Phase = m_Phase - (2.0 * std::numbers::pi);
    }

    return sample;
}
