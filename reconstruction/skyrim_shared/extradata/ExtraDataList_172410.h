// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ExtraDataList, BSExtraData, ExtraForcedTarget, ObjectRefHandle, GetByType, Function172410, g_nullHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle {
    std::uint32_t value;

    ObjectRefHandle() : value(0) {}
};

class BSExtraData {
public:
    virtual ~BSExtraData();
    BSExtraData* next; // 08
};

class ExtraForcedTarget : public BSExtraData {
public:
    ObjectRefHandle target; // 10
};

static_assert(offsetof(ExtraForcedTarget, target) == 0x10, "ExtraForcedTarget::target must be at 0x10");

extern ObjectRefHandle g_nullHandle;

class ExtraDataList {
public:
    BSExtraData* GetByType(std::uint32_t type);
    ObjectRefHandle Function172410();
};
