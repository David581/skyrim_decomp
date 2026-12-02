// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// QueuedAnimationObject, QueuedAnimationObject::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedAnimationObjectPrimaryBase, QueuedAnimationObjectSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x38
#pragma once

#include <cstdint>

class QueuedAnimationObjectPrimaryBase
{
public:
    virtual ~QueuedAnimationObjectPrimaryBase();  // 00
    std::uint64_t unk08[0x6];  // 08, pads the base to 0x38
};
static_assert(sizeof(QueuedAnimationObjectPrimaryBase) == 0x38, "QueuedAnimationObjectPrimaryBase size");

class QueuedAnimationObjectSecondaryBase
{
public:
    virtual ~QueuedAnimationObjectSecondaryBase();  // 00
};

class QueuedAnimationObject : public QueuedAnimationObjectPrimaryBase, public QueuedAnimationObjectSecondaryBase
{
public:
    QueuedAnimationObject();
    ~QueuedAnimationObject() override;  // secondary-base entry at 0x38; body is QueuedAnimationObject's destructor
};
