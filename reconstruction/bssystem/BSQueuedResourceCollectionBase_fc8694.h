// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSQueuedResourceCollectionBase, BSQueuedResourceCollectionBase::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSQueuedResourceCollectionBasePrimaryBase, BSQueuedResourceCollectionBaseSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x38
#pragma once

#include <cstdint>

class BSQueuedResourceCollectionBasePrimaryBase
{
public:
    virtual ~BSQueuedResourceCollectionBasePrimaryBase();  // 00
    std::uint64_t unk08[0x6];  // 08, pads the base to 0x38
};
static_assert(sizeof(BSQueuedResourceCollectionBasePrimaryBase) == 0x38, "BSQueuedResourceCollectionBasePrimaryBase size");

class BSQueuedResourceCollectionBaseSecondaryBase
{
public:
    virtual ~BSQueuedResourceCollectionBaseSecondaryBase();  // 00
};

class BSQueuedResourceCollectionBase : public BSQueuedResourceCollectionBasePrimaryBase, public BSQueuedResourceCollectionBaseSecondaryBase
{
public:
    BSQueuedResourceCollectionBase();
    ~BSQueuedResourceCollectionBase() override;  // secondary-base entry at 0x38; body is BSQueuedResourceCollectionBase's destructor
};
