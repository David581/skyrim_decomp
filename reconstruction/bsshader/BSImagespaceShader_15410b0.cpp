// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15410b0 BSImagespaceShader::Function15410b0
// Adapted bodies: none
#include "BSImagespaceShader_15410b0.h"

// Forwards a zero flag to the host object held in the first member, through its
// virtual slot 9.
void BSImagespaceShader::Function15410b0()
{
    BSImagespaceShaderHost* host = unk00;
    return host->Unk09(0);
}
