// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1509d70 (reconstruction/bsshader/BSImagespaceShaderBlur9_1509d70.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// BSImagespaceShaderBlur9, Function1509cf0: GUESS(low)
// vtbl00, vtbl08, vtbl10, ptr18, unk20, unk28: GUESS(low)
// kVtable141B32DE0, kVtable141B32DE8, kVtable08_1509cf0, kData141B58020: GUESS(low) STANDIN
// kVtable141B32DE0, kVtable141B32DE8, kData141B58020: the same targets the matched twin at 0x1509d70 uses, under the twin's names;
// kVtable08_1509cf0 is a different vtable from the twin's, not named yet.
// Class names and folder are inherited from the matched twin at 0x1509d70 only; they are not established for this address.
#pragma once

extern const char kVtable141B32DE0[];
extern const char kVtable141B32DE8[];
extern const char kVtable08_1509cf0[];
extern const char kData141B58020[];

class BSImagespaceShaderBlur9
{
public:
    static BSImagespaceShaderBlur9* Function1509cf0(void* a_unused, BSImagespaceShaderBlur9* a_obj);  // 0x1509cf0

    const void* vtbl00;  // 00
    const void* vtbl08;  // 08
    const void* vtbl10;  // 10
    const void* ptr18;   // 18
    void*       unk20;   // 20
    void*       unk28;   // 28
};
