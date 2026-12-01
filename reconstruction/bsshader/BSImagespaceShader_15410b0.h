// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShader, BSImagespaceShader::Function15410b0, BSImagespaceShader::unk00: GUESS(low)
// BSImagespaceShaderHost: GUESS(low)
// BSImagespaceShaderHost::Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08: GUESS(low)
// BSImagespaceShaderHost::Unk09, a_flag: GUESS(low)
#pragma once

#include <cstdint>

class BSImagespaceShaderHost
{
public:
    virtual void Unk00() = 0;                          // 00
    virtual void Unk01() = 0;                          // 01
    virtual void Unk02() = 0;                          // 02
    virtual void Unk03() = 0;                          // 03
    virtual void Unk04() = 0;                          // 04
    virtual void Unk05() = 0;                          // 05
    virtual void Unk06() = 0;                          // 06
    virtual void Unk07() = 0;                          // 07
    virtual void Unk08() = 0;                          // 08
    virtual void Unk09(std::int32_t a_flag) = 0;       // 09
};

class BSImagespaceShader
{
public:
    BSImagespaceShaderHost* unk00;  // 00

    void Function15410b0();
};
