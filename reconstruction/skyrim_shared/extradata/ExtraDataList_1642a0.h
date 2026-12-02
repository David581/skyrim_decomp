// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ExtraDataList, GetOriginalReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, ExtraOriginalReference, GetByType, g_invalidRefHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle {
    std::uint32_t nativeHandle;

    ObjectRefHandle(const ObjectRefHandle& a_other) : nativeHandle(a_other.nativeHandle) {}
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

struct ExtraOriginalReference {
    std::uint64_t unk00;
    std::uint64_t unk08;
    ObjectRefHandle originalRef;
};
static_assert(offsetof(ExtraOriginalReference, originalRef) == 0x10, "ExtraOriginalReference::originalRef offset");

extern ObjectRefHandle g_invalidRefHandle;

class ExtraDataList {
public:
    ExtraOriginalReference* GetByType(std::uint32_t a_type) const;
    ObjectRefHandle GetOriginalReferenceHandle() const;
};
