// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatAnimation, LoadClipData, LoadedStatus, kNone, kSuccess, kFail, clipData: CRASHLOGGER_PDB(59818@2026.10.24)
// source, event, ReadClipData, unk00, unk10, unk18, unk20, unk30, unk38, unk40, unk48, unk50, unk58, unk68, unk70, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

bool ReadClipData(void* a_source, const void* a_event, void* a_clipData);

class CombatAnimation {
public:
    enum class LoadedStatus : std::int32_t {
        kNone = 0,
        kSuccess = 1,
        kFail = 2,
    };

    bool LoadClipData();

    std::uint64_t unk00;
    void* source;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t event;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t clipData;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    LoadedStatus loadedStatus;
};

static_assert(offsetof(CombatAnimation, source) == 0x08, "CombatAnimation::source offset");
static_assert(offsetof(CombatAnimation, event) == 0x28, "CombatAnimation::event offset");
static_assert(offsetof(CombatAnimation, clipData) == 0x60, "CombatAnimation::clipData offset");
static_assert(offsetof(CombatAnimation, loadedStatus) == 0x80, "CombatAnimation::loadedStatus offset");
