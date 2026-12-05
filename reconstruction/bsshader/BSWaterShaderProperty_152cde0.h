// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// BSWaterShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWaterShaderProperty::Function152cde0, WaterResource152cde0, InitWaterResource152cde0, resource50, flags88, handle, unk00, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WaterResource152cde0
{
    void*        handle;
    std::uint8_t unk08[0x8];
};

void InitWaterResource152cde0(WaterResource152cde0* resource, std::uint32_t a, std::uint32_t b, std::uint32_t c,
    std::uint32_t d, bool e, void* f, void* g, void* h, void* i);

class BSWaterShaderProperty
{
public:
    WaterResource152cde0* Function152cde0();

    std::uint8_t         unk00[0x50];
    WaterResource152cde0 resource50;
    std::uint8_t         unk60[0x28];
    std::uint8_t         flags88;
};
static_assert(offsetof(BSWaterShaderProperty, resource50) == 0x50, "resource50 offset");
static_assert(offsetof(BSWaterShaderProperty, flags88) == 0x88, "flags88 offset");
