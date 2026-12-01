// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShader, BSImagespaceShader::BSImagespaceShader, vtable, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSImagespaceShader
{
public:
    BSImagespaceShader(void* a_vtable);

    void*         vtable; // 00
    std::uint8_t  unk08;  // 08
};
