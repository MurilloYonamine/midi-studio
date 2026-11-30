// author: Murillo Yonamine
// date: 11/29/2026

#include <iostream>

#include "oscillator.h"


int main()
{
    Oscillator oscilator1(1000.0, 8000.0, 1.0);
    Oscillator oscilator2(2000.0, 8000.0, 0.5);

    for (std::size_t i = 0; i < 16; ++i)
    {
        double sample1 = oscilator1.GetNextSample();
        double sample2 = oscilator2.GetNextSample();

        std::cout << i << ": " << "Sample 1: " << sample1 << "\n";
        std::cout << i << ": " << "Sample 2: " << sample2 << "\n";
    }
}