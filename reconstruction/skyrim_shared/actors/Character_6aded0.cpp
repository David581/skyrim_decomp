// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6aded0 Character::Function6aded0
// CI hash: 0x6aded0 ?Function6aded0@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6aded0.h"

// Forwards to currentProcess->Function701380() when currentProcess is non-null.
void Character::Function6aded0() {
    if (currentProcess != nullptr) {
        currentProcess->Function701380();
    }
}
