// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd33620 GFxCharacter::Functiond33620
// Adapted bodies: none
#include "GFxCharacter_d33620.h"

// Walks the chain through nextInChain, asking each character for a value through
// virtual slot 5 and stopping at the first value above 2. Returns the last value seen,
// or 0 for a null start. The owner is not proven, so the file's class is kept.
std::int32_t GFxCharacter::Functiond33620(GFxCharacter* a_character)
{
    std::int32_t result = 0;
    while (a_character) {
        result = a_character->Unk28();
        if (result > 2) {
            return result;
        }
        a_character = a_character->nextInChain;
    }
    return result;
}
