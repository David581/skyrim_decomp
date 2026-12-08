// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// BSComputeAddBoneAnimModifier, Func10_140AD74C0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimContext, Report, unk00, boneIndex, kMissingBoneText: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class BSAnimContext;

// Reports a problem to a context object (declared only; defined elsewhere).
void Report(BSAnimContext* a_context, const char* a_text);
extern const char kMissingBoneText[];

class BSComputeAddBoneAnimModifier
{
public:
    bool Func10_140AD74C0(BSAnimContext* a_context);

    std::uint8_t unk00[0x50];
    std::int16_t boneIndex;
};
static_assert(offsetof(BSComputeAddBoneAnimModifier, boneIndex) == 0x50, "boneIndex offset");
