// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x184e40 (skyrim_shared/extradata/ExtraPortal_184e40): source copied, names replaced by placeholders.
// PointerSlot: GUESS(low); stand-in base with a vtable and a link pointer
// Owner184d70: GUESS(low) STANDIN
// BSExtraData, portal: GUESS(low) STANDIN
#pragma once
#include "ExtraPortal_184e40.h"

class Owner184d70 : public BSExtraData
{
public:
    Owner184d70();
    virtual ~Owner184d70();

    PointerSlot portal;  // 10
};
static_assert(sizeof(Owner184d70) == 0x18, "Owner184d70 size");
static_assert(offsetof(Owner184d70, portal) == 0x10, "Owner184d70::portal offset");
