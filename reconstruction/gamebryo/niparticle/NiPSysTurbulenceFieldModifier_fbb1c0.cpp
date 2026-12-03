// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfbb1c0 NiPSysTurbulenceFieldModifier::SaveBinary
// Adapted bodies: none
#include "NiPSysTurbulenceFieldModifier_fbb1c0.h"

void NiPSysTurbulenceFieldModifier::SaveBinary(NiStream& a_stream)
{
    SaveBinary_140D27840(a_stream);

    NiBinaryStream* stream = a_stream.oStr;
    std::uint32_t   componentSize = sizeof(frequency);
    stream->_absoluteCurrentPos += stream->_writeFn(stream, &frequency, sizeof(frequency), &componentSize, 1);
}
