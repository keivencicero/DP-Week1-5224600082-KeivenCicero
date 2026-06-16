#include <iostream>
#include <ctime>
#include "GameModules.h"
#include "RunSession.h"

int main() {
    srand(time(0)); 

    RandomInputGenerator randomInput;
    SimpleScoring simpleScoring;
    ModifiedRewardRule modReward;
    ShopSystem shopSystem;

    RunSession gameRun(&randomInput, &simpleScoring, &modReward, &shopSystem);
    gameRun.run();

    return 0;
}