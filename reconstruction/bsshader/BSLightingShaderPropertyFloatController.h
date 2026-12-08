// Source exposure: binary-analysis (class layout and the table name are observed from the listing).
// Code origin: original body written from the local listing; no community declarations used.
// BSLightingShaderPropertyFloatController: EXE_RTTI
// GetCtlrID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstdint>

// kLightingFloatCtlrIDs: GUESS(low); table of controller-ID strings indexed by the controlled variable
extern const char* const kLightingFloatCtlrIDs[];
// g_lightingFloatOffsets: GUESS(low); the 24 field offsets the controller drives, published by Function157ad60
extern std::uint32_t g_lightingFloatOffsets[24];

class BSLightingShaderPropertyFloatController
{
public:
    static void Function157ad60();
    const char* GetCtlrID();

    // controlledVariable: GUESS(low); offset 0x50 observed from the listing
    std::uint8_t unk00[0x50];
    std::uint32_t controlledVariable;
};
