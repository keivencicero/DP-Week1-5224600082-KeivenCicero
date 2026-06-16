#pragma once
#include <iostream>
#include "Interfaces.h"
#include "GameModules.h"

using namespace std;

class RunSession {
private:
    IInputGenerator* inputGen;
    IScoringRule* scoringRule;
    IRewardRule* rewardRule;
    ShopSystem* shop;
    int money = 0;
    int currentRound = 1;

public:
    RunSession(IInputGenerator* ig, IScoringRule* sr, IRewardRule* rr, ShopSystem* ss)
        : inputGen(ig), scoringRule(sr), rewardRule(rr), shop(ss) {}

    void run() {
        cout << "=== RUN START ===" << endl;
        
        for (currentRound = 1; currentRound <= 3; ++currentRound) {
            cout << "Round " << currentRound << endl;
            
            TurnInput input = inputGen->generate();
            cout << "[PLAY] input generated: " << input.value << endl;
            
            int baseScore = scoringRule->computeBaseScore(input);
            cout << "[SCORE] base score: " << baseScore << endl;
            
            int reward = rewardRule->computeReward(baseScore, currentRound);
            
            money += reward;
            cout << "[REWARD] gain: " << reward << " money: " << money << endl;
            
            shop->openShop();
            cout << endl;
        }
        
        cout << "=== RUN END ===" << endl;
        cout << "Final money: " << money << endl;
    }
};