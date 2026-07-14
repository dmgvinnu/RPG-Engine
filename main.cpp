#include <iostream>

// --- Entity Headers (Required for Destructor visibility) ---
#include "Entities/Character.h"
#include "Combat/Skill.h"
#include "Combat/Relics.h"

// --- Core Engine Headers ---
#include "Core/BootSequence.h"
#include "Core/GameDirector.h"

// ==========================================
// CHARACTER DESTRUCTOR IMPLEMENTATION
// ==========================================
Character::~Character() {
    printf("\n>> SYSTEM: Initiating Character memory deallocation...\n");

    // 1. Purge Active Synaptic Loadout
    for (int i = 0; i < this->getSkillCount(); i++) { 
        if (loadout[i] != nullptr) {
            delete loadout[i];
            loadout[i] = nullptr;
        }
    }

    // 2. Purge Encrypted Backpack Storage
    // THE ARCHITECT FIX: Changed getBackpackCount() to getBackpackSize()
    for (int i = 0; i < this->getBackpackSize(); i++) { 
        if (backpack[i] != nullptr) {
            delete backpack[i];
            backpack[i] = nullptr;
        }
    }

    // 3. Purge Active Hardware Relics
    for (int i = 0; i < this->getRelicCount(); i++) { 
        if (activeRelics[i] != nullptr) {
            delete activeRelics[i];
            activeRelics[i] = nullptr;
        }
    }

    printf(">> SYSTEM: Chassis memory successfully purged. Zero bytes leaked.\n");
}

// THE ARCHITECT FIX: Added missing main() execution loop
int main() {
    BootSequence boot;
    Character* player = boot.runBootSequence();

    GameDirector director;
    director.startRun(player);

    delete player; // Triggers the destructor above
    return 0;
}