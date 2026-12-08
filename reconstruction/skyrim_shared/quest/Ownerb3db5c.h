// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x3dece8 (skyrim_shared/quest/TESQuest_3dece8): source copied, names replaced by placeholders.
// BSPrimaryBase: GUESS(low)
// Ownerb3db5c: GUESS(low) STANDIN
// BSSecondBase: GUESS(low) STANDIN
// TESQuest_3dece8: the same target the matched twin at 0x3dece8 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0x3dece8 only; they are not established for this address.
#pragma once
#include "TESQuest_3dece8.h"

class Ownerb3db5c : public BSPrimaryBase, public BSSecondBase
{
public:
    Ownerb3db5c();
    ~Ownerb3db5c() override;              // 00
};
