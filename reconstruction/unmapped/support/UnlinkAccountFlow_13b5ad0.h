// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bnet::UnlinkAccountFlow: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::UnlinkAccountFlow::GetProgress: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::FlowBase, bnet::ProgressInterface, Slot00, Slot01, Slot02, Slot03, Slot04, FinishWithError, IsComplete, unk08, unk128, progress: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace bnet {

class FlowBase
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void FinishWithError(std::uint64_t errorCode);
    virtual bool IsComplete() const;

    std::uint8_t unk08[0x118];
};
static_assert(sizeof(FlowBase) == 0x120, "FlowBase has size 0x120");

class ProgressInterface
{
public:
    virtual float GetProgress() const = 0;
};

class UnlinkAccountFlow : public FlowBase, public ProgressInterface
{
public:
    // Returns 1.0 when complete, otherwise the tracked progress value.
    float GetProgress() const override;  // compared: 0x13b5ad0

    std::uint8_t unk128[0x3C];
    float        progress;
};
static_assert(offsetof(UnlinkAccountFlow, progress) == 0x164, "progress sits at 0x164");

}  // namespace bnet

