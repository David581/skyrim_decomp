// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Function157ad60: GUESS(low); fills the field-offset table the controller's variables index
// 0x157ad60 BSLightingShaderPropertyFloatController::Function157ad60
// 0x157b070 BSLightingShaderPropertyFloatController::GetCtlrID
#include "BSLightingShaderPropertyFloatController.h"

// The field-offset table Function157ad60 publishes, one entry per controllable shading field.
std::uint32_t g_lightingFloatOffsets[24];

// Fills the field-offset table the controller's variables index, then shifts every entry right by
// two, dividing each by four.
// guess: the published values are byte offsets, so the shift leaves a 4-byte word index.
// BUG: the original also shifts the four 0xFFFFFFFF marker words, turning them into 0x3FFFFFFF.
void BSLightingShaderPropertyFloatController::Function157ad60()
{
    g_lightingFloatOffsets[0] = 0x84;
    g_lightingFloatOffsets[1] = 0x90;
    g_lightingFloatOffsets[2] = 0x94;
    g_lightingFloatOffsets[3] = 0xAC;
    g_lightingFloatOffsets[4] = 0xB8;
    g_lightingFloatOffsets[5] = 0xBC;
    g_lightingFloatOffsets[6] = 0xC0;
    g_lightingFloatOffsets[7] = 0xC4;
    g_lightingFloatOffsets[8] = 0xB0;
    g_lightingFloatOffsets[9] = 0x88;
    g_lightingFloatOffsets[10] = 0x8C;
    g_lightingFloatOffsets[11] = 0xFFFFFFFF;
    g_lightingFloatOffsets[12] = 0x80;
    g_lightingFloatOffsets[13] = 0xFFFFFFFF;
    g_lightingFloatOffsets[14] = 0xFFFFFFFF;
    g_lightingFloatOffsets[15] = 0xFFFFFFFF;
    g_lightingFloatOffsets[16] = 0xA0;
    g_lightingFloatOffsets[17] = 0xA4;
    g_lightingFloatOffsets[18] = 0xA8;
    g_lightingFloatOffsets[19] = 0xAC;
    g_lightingFloatOffsets[20] = 0xC;
    g_lightingFloatOffsets[21] = 0x1C;
    g_lightingFloatOffsets[22] = 0x10;
    g_lightingFloatOffsets[23] = 0x20;

    for (std::uint32_t i = 0; i < 24; ++i)
    {
        g_lightingFloatOffsets[i] >>= 2;
    }
}

const char* BSLightingShaderPropertyFloatController::GetCtlrID()
{
    return kLightingFloatCtlrIDs[controlledVariable];
}
