// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and the secondary-base offset also from the CrashLogger PDB.
// QueuedHelmet, QueuedHelmet::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedHelmetPrimaryBase, unk08 to unk30: GUESS(low)
#pragma once

#include <cstdint>

class QueuedHelmetPrimaryBase
{
public:
    virtual ~QueuedHelmetPrimaryBase();  // 00
    std::uint64_t unk08;                 // 08
    std::uint64_t unk10;                 // 10
    std::uint64_t unk18;                 // 18
    std::uint64_t unk20;                 // 20
    std::uint64_t unk28;                 // 28
    std::uint64_t unk30;                 // 30
};
static_assert(sizeof(QueuedHelmetPrimaryBase) == 0x38, "QueuedHelmetPrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};

class QueuedHelmet : public QueuedHelmetPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    QueuedHelmet();
    ~QueuedHelmet() override;  // secondary-base entry at 0x38; body is QueuedHelmet's destructor
};
