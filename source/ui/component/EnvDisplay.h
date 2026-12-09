#pragma once

#include "parameter/DexedApvts.h"
#include "../util/CachedParameter.h"

class EnvDisplay : public juce::Component {
    CachedParameter<int> rates[4];
    CachedParameter<int> levels[4];
public:
    char vPos = 0;

    // Moves the envelope position marker; repaints only when it changes.
    void setPosition(char pos) {
        if (pos != vPos) {
            vPos = pos;
            repaint();
        }
    }

    EnvDisplay(DexedApvts &apvts, int op);
    void paint(juce::Graphics &g);
};

class PitchEnvDisplay : public juce::Component {
    CachedParameter<int> rates[4];
    CachedParameter<int> levels[4];
public:
    char vPos = 0;

    // Moves the envelope position marker; repaints only when it changes.
    void setPosition(char pos) {
        if (pos != vPos) {
            vPos = pos;
            repaint();
        }
    }

    PitchEnvDisplay(DexedApvts &apvts);
    void paint(juce::Graphics &g);
};
