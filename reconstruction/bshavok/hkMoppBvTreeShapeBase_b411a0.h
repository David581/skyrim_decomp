// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// hkMoppBvTreeShapeBase, hkpMoppCode, code: CRASHLOGGER_PDB(59818@2026.10.24)
// MoppQueryMachine, Query, Functionb411a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpMoppCode;

struct MoppQueryMachine {
    std::uint64_t unk00[10];

    void Query(
        const hkpMoppCode* a_code,
        const void*        a_arg1,
        const void*        a_arg2,
        float              a_arg3,
        void*              a_arg4);
};

class hkMoppBvTreeShapeBase {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    hkpMoppCode*  code;

    void Functionb411a0(const void* a_arg1, const void* a_arg2, float a_arg3, void* a_arg4);
};

static_assert(offsetof(hkMoppBvTreeShapeBase, code) == 0x28, "code offset must be 0x28");
