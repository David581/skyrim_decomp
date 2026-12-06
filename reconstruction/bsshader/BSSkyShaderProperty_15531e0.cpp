// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15531e0 BSSkyShaderProperty::SaveBinary
// Adapted bodies: none
#include "BSSkyShaderProperty_15531e0.h"

void BSSkyShaderProperty::SaveBinary(NiStream& stream)
{
    BSShaderProperty::SaveBinary(stream);
    stream.WriteObjectLink(linkedObject);
    stream.output->WriteValue(&skyType, sizeof(skyType));
}
