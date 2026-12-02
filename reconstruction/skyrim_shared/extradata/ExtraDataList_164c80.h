// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ExtraDataList, GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraReferenceHandle, unk00, unk08, handle, GetExtraData, g_invalidRefHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraReferenceHandle {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t handle;
};
static_assert(offsetof(ExtraReferenceHandle, handle) == 0x10, "handle must be at offset 0x10");

extern std::uint32_t g_invalidRefHandle;

class ExtraDataList {
public:
    ExtraReferenceHandle* GetExtraData(std::uint32_t a_type) const;
    std::uint32_t* GetReferenceHandle(std::uint32_t* a_outHandle) const;
};
