// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x150a430 BSImagespaceShaderHDRTonemapBlendCinematicFade::Function150a430
// CI hash: 0x150a430 ?Function150a430@BSImagespaceShaderHDRTonemapBlendCinematicFade@@SAPEAV1@PEAXPEAV1@@Z
// Adapted bodies: none
#include "BSImagespaceShaderHDRTonemapBlendCinematicFade_150a430.h"

extern const char g_tableA[];
extern const char g_tableB[];
extern const char g_tableC[];
extern const char g_tableD[];

// Stores four table pointers into the object, clears the two trailing qwords and returns it. The first argument is not read.
BSImagespaceShaderHDRTonemapBlendCinematicFade* BSImagespaceShaderHDRTonemapBlendCinematicFade::Function150a430(
    void* a_unused, BSImagespaceShaderHDRTonemapBlendCinematicFade* a_self)
{
    (void)a_unused;
    a_self->unk00 = g_tableA;
    a_self->unk08 = g_tableB;
    a_self->unk10 = g_tableC;
    a_self->unk18 = g_tableD;
    a_self->unk20 = 0;
    a_self->unk28 = 0;
    return a_self;
}
