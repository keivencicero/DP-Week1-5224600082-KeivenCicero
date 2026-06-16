#pragma once
#include <iostream>
#include <cstdlib>
#include "Interfaces.h"

using namespace std;

class RandomInputGenerator : public IInputGenerator {
public:
    TurnInput generate() override {
        return { rand() % 5 + 1 };
    }
};

class SimpleScoring : public IScoringRule {
public:
    int computeBaseScore(TurnInput input) override {
        return input.value * 2;
    }
};

class ModifiedRewardRule : public IRewardRule {
public:
    int computeReward(int baseScore, int round) override {
        if (round % 2 == 0) {
            return baseScore * 2; 
        }
        return baseScore + 2; 
    }
};

class ShopSystem {
public:
    void openShop() {
        cout << "[SHOP] offered: Bonus (+2) 2 cost" << endl;
        cout << "[SHOP] skipped" << endl;
    }
};