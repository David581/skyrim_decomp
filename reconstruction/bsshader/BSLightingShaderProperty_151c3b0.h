// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSLightingShaderProperty, RenderPass, LightData, Function151c3b0, UpdateLightData, renderPassHead, lightData, lightCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLightingShaderProperty;

struct RenderPass
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint8_t lightCount;
};

static_assert(offsetof(RenderPass, lightCount) == 0x20, "RenderPass::lightCount offset");

struct LightData
{
    std::uint32_t UpdateLightData(BSLightingShaderProperty* property);
};

class BSLightingShaderProperty
{
public:
    bool Function151c3b0();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    RenderPass* renderPassHead;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    LightData* lightData;
};

static_assert(offsetof(BSLightingShaderProperty, renderPassHead) == 0x40, "BSLightingShaderProperty::renderPassHead offset");
static_assert(offsetof(BSLightingShaderProperty, lightData) == 0x70, "BSLightingShaderProperty::lightData offset");
