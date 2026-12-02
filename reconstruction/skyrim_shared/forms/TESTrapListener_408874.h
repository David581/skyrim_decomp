// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESTrapListener, TESTrapListener::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTrapListenerPrimaryBase, TESTrapListenerSecondaryBase, unk08..unk20: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class TESTrapListenerPrimaryBase
{
public:
    virtual ~TESTrapListenerPrimaryBase();  // 00
    std::uint64_t unk08;                    // 08
    std::uint64_t unk10;                    // 10
    std::uint64_t unk18;                    // 18
    std::uint64_t unk20;                    // 20, pads the base to 0x28
};
static_assert(sizeof(TESTrapListenerPrimaryBase) == 0x28, "TESTrapListenerPrimaryBase size");

class TESTrapListenerSecondaryBase
{
public:
    virtual ~TESTrapListenerSecondaryBase();  // 00
};

class TESTrapListener : public TESTrapListenerPrimaryBase, public TESTrapListenerSecondaryBase
{
public:
    TESTrapListener();
    ~TESTrapListener() override;  // secondary-base entry at 0x28; body is TESTrapListener's destructor
};
