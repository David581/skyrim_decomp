// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3b2890 TESClass::InitializeData
// Adapted bodies: none
#include "TESClass_3b2890.h"

// Clears the four eight-byte slots from offset 0x50 and the dword at 0x70, then
// writes the default float and default dword into the last slot.
void TESClass::InitializeData()
{
    slots50[0] = 0;
    slots50[1] = 0;
    slots50[2] = 0;
    slots50[3] = 0;
    unk70 = 0;
    *reinterpret_cast<float*>(&slots50[3]) = g_TESClassDefaultFloat;
    *(reinterpret_cast<std::uint32_t*>(&slots50[3]) + 1) = g_TESClassDefaultDword;
}
