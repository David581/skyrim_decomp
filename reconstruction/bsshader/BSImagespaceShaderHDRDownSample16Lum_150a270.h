// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderHDRDownSample16Lum, Function150a270, HDRBaseA, HDRBaseB, HDRBaseC, HDRBaseD, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class HDRBaseA { public: virtual ~HDRBaseA(); };
class HDRBaseB { public: virtual ~HDRBaseB(); };
class HDRBaseC { public: virtual ~HDRBaseC(); };
class HDRBaseD { public: virtual ~HDRBaseD(); };

class BSImagespaceShaderHDRDownSample16Lum : public HDRBaseA, public HDRBaseB, public HDRBaseC, public HDRBaseD
{
public:
    ~BSImagespaceShaderHDRDownSample16Lum() override;

    static BSImagespaceShaderHDRDownSample16Lum* Function150a270(void* a_unused, BSImagespaceShaderHDRDownSample16Lum* a_obj);

    void* unk20{ nullptr };  // 20
    void* unk28{ nullptr };  // 28
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample16Lum) == 0x30, "size");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, unk20) == 0x20, "unk20 offset");
