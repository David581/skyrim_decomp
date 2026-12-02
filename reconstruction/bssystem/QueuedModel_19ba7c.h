// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// QueuedModel, QueuedModel::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedModelPrimaryBase, QueuedModelSecondaryBase, unk08: GUESS(low); stand-ins for the base at 0 and the base at 0x38
#pragma once

#include <cstdint>

class QueuedModelPrimaryBase
{
public:
    virtual ~QueuedModelPrimaryBase();  // 00
    std::uint64_t unk08[0x6];  // 08, pads the base to 0x38
};
static_assert(sizeof(QueuedModelPrimaryBase) == 0x38, "QueuedModelPrimaryBase size");

class QueuedModelSecondaryBase
{
public:
    virtual ~QueuedModelSecondaryBase();  // 00
};

class QueuedModel : public QueuedModelPrimaryBase, public QueuedModelSecondaryBase
{
public:
    QueuedModel();
    ~QueuedModel() override;  // secondary-base entry at 0x38; body is QueuedModel's destructor
};
