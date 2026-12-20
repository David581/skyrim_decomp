// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bnet::FileDownloader: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::FileDownloader::Cancel: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::FlowBase, bnet::CancelInterface, Slot00, Slot01, Slot02, Slot03, Slot04, FinishWithError, IsComplete, unk08, unk128, status, StopDownload13751f0: GUESS(low)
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

class CancelInterface
{
public:
    virtual void Cancel() = 0;
};

class FileDownloader : public FlowBase, public CancelInterface
{
public:
    // Cancels an active file download and reports the cancellation error code.
    void Cancel() override;  // compared: 0x13751f0

    std::uint8_t  unk128[0xFC];
    std::uint32_t status;
};
static_assert(offsetof(FileDownloader, status) == 0x224, "status sits at 0x224");

}  // namespace bnet

void StopDownload13751f0(bnet::FlowBase* flow);
