// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x150a370 BSImagespaceShaderHDRDownSample4LumClamp::Function150a370
// CI hash: 0x150a370 ?Function150a370@BSImagespaceShaderHDRDownSample4LumClamp@@SAPEAV1@PEAXPEAV1@@Z
// Adapted bodies: none
#include "BSImagespaceShaderHDRDownSample4LumClamp_150a370.h"

// Fills in the four table pointers of the output object, clears the two trailing
// qwords and returns the output object.
BSImagespaceShaderHDRDownSample4LumClamp* BSImagespaceShaderHDRDownSample4LumClamp::Function150a370(void*, BSImagespaceShaderHDRDownSample4LumClamp* a_out)
{
    a_out->unk00 = g_table0;
    a_out->unk08 = g_table1;
    a_out->unk10 = g_table2;
    a_out->unk18 = g_table3;
    a_out->unk20 = 0;
    a_out->unk28 = 0;
    return a_out;
}
