// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderBlur9, Function1509d70: GUESS(low)
// vtbl00, vtbl08, vtbl10, ptr18, unk20, unk28: GUESS(low)
// kVtable141B32DE0, kVtable141B32DE8, kVtable141B331B8, kData141B58020: GUESS(low) STANDIN
#pragma once

extern const char kVtable141B32DE0[];
extern const char kVtable141B32DE8[];
extern const char kVtable141B331B8[];
extern const char kData141B58020[];

class BSImagespaceShaderBlur9
{
public:
    static BSImagespaceShaderBlur9* Function1509d70(void* a_unused, BSImagespaceShaderBlur9* a_obj);  // 0x1509d70

    const void* vtbl00;  // 00
    const void* vtbl08;  // 08
    const void* vtbl10;  // 10
    const void* ptr18;   // 18
    void*       unk20;   // 20
    void*       unk28;   // 28
};
