// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; Fallout 4 symbol-file class layouts and names; CrashLogger PDB names; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction. Adapted bodies: none.
// CreateArray, SaveToStream, SaveBinary: SYMBOLS(fo4-pdb); the key classes are labelled in NiAnimationKey.h
// 0xf6dee0 NiEulerRotKey::CreateArray
// CI hash: 0xf6dee0 ?CreateArray@NiEulerRotKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf8de70 NiBezFloatKey::CreateArray
// CI hash: 0xf8de70 ?CreateArray@NiBezFloatKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf8e750 NiBezPosKey::CreateArray
// CI hash: 0xf8e750 ?CreateArray@NiBezPosKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf8f550 NiBezRotKey::SaveToStream
// CI hash: 0xf8f550 ?SaveToStream@NiBezRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf8f5d0 NiBezRotKey::CreateArray
// CI hash: 0xf8f5d0 ?CreateArray@NiBezRotKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf902e0 NiLinColorKey::SaveToStream
// CI hash: 0xf902e0 ?SaveToStream@NiLinColorKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf90360 NiLinColorKey::CreateArray
// CI hash: 0xf90360 ?CreateArray@NiLinColorKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf909e0 NiLinFloatKey::CreateArray
// CI hash: 0xf909e0 ?CreateArray@NiLinFloatKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf90f50 NiLinPosKey::SaveToStream
// CI hash: 0xf90f50 ?SaveToStream@NiLinPosKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf90fd0 NiLinPosKey::CreateArray
// CI hash: 0xf90fd0 ?CreateArray@NiLinPosKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf916b0 NiLinRotKey::SaveToStream
// CI hash: 0xf916b0 ?SaveToStream@NiLinRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf91730 NiLinRotKey::CreateArray
// CI hash: 0xf91730 ?CreateArray@NiLinRotKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf91e00 NiStepBoolKey::CreateArray
// CI hash: 0xf91e00 ?CreateArray@NiStepBoolKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf923f0 NiStepColorKey::SaveToStream
// CI hash: 0xf923f0 ?SaveToStream@NiStepColorKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf92470 NiStepColorKey::CreateArray
// CI hash: 0xf92470 ?CreateArray@NiStepColorKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf92b00 NiStepFloatKey::CreateArray
// CI hash: 0xf92b00 ?CreateArray@NiStepFloatKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf93120 NiStepPosKey::SaveToStream
// CI hash: 0xf93120 ?SaveToStream@NiStepPosKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf931a0 NiStepPosKey::CreateArray
// CI hash: 0xf931a0 ?CreateArray@NiStepPosKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf93870 NiStepRotKey::SaveToStream
// CI hash: 0xf93870 ?SaveToStream@NiStepRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z
// 0xf938f0 NiStepRotKey::CreateArray
// CI hash: 0xf938f0 ?CreateArray@NiStepRotKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf94270 NiTCBFloatKey::CreateArray
// CI hash: 0xf94270 ?CreateArray@NiTCBFloatKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf94ea0 NiTCBPosKey::CreateArray
// CI hash: 0xf94ea0 ?CreateArray@NiTCBPosKey@@KAPEAVNiAnimationKey@@I@Z
// 0xf96110 NiTCBRotKey::CreateArray
// CI hash: 0xf96110 ?CreateArray@NiTCBRotKey@@KAPEAVNiAnimationKey@@I@Z
#include "NiAnimationKey.h"

// Allocates and default-constructs an array of NiEulerRotKey elements.
NiAnimationKey* NiEulerRotKey::CreateArray(unsigned int count)
{
    return new NiEulerRotKey[count];
}

// Allocates and default-constructs an array of NiBezFloatKey elements.
NiAnimationKey* NiBezFloatKey::CreateArray(unsigned int count)
{
    return new NiBezFloatKey[count];
}

// Allocates and default-constructs an array of NiBezPosKey elements.
NiAnimationKey* NiBezPosKey::CreateArray(unsigned int count)
{
    return new NiBezPosKey[count];
}

// Writes each NiBezRotKey of the array in turn.
void NiBezRotKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiBezRotKey* typed = static_cast<NiBezRotKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiBezRotKey elements.
NiAnimationKey* NiBezRotKey::CreateArray(unsigned int count)
{
    return new NiBezRotKey[count];
}

// Writes each NiLinColorKey of the array in turn.
void NiLinColorKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiLinColorKey* typed = static_cast<NiLinColorKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiLinColorKey elements.
NiAnimationKey* NiLinColorKey::CreateArray(unsigned int count)
{
    return new NiLinColorKey[count];
}

// Allocates and default-constructs an array of NiLinFloatKey elements.
NiAnimationKey* NiLinFloatKey::CreateArray(unsigned int count)
{
    return new NiLinFloatKey[count];
}

// Writes each NiLinPosKey of the array in turn.
void NiLinPosKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiLinPosKey* typed = static_cast<NiLinPosKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiLinPosKey elements.
NiAnimationKey* NiLinPosKey::CreateArray(unsigned int count)
{
    return new NiLinPosKey[count];
}

// Writes each NiLinRotKey of the array in turn.
void NiLinRotKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiLinRotKey* typed = static_cast<NiLinRotKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiLinRotKey elements.
NiAnimationKey* NiLinRotKey::CreateArray(unsigned int count)
{
    return new NiLinRotKey[count];
}

// Allocates and default-constructs an array of NiStepBoolKey elements.
NiAnimationKey* NiStepBoolKey::CreateArray(unsigned int count)
{
    return new NiStepBoolKey[count];
}

// Writes each NiStepColorKey of the array in turn.
void NiStepColorKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiStepColorKey* typed = static_cast<NiStepColorKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiStepColorKey elements.
NiAnimationKey* NiStepColorKey::CreateArray(unsigned int count)
{
    return new NiStepColorKey[count];
}

// Allocates and default-constructs an array of NiStepFloatKey elements.
NiAnimationKey* NiStepFloatKey::CreateArray(unsigned int count)
{
    return new NiStepFloatKey[count];
}

// Writes each NiStepPosKey of the array in turn.
void NiStepPosKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiStepPosKey* typed = static_cast<NiStepPosKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiStepPosKey elements.
NiAnimationKey* NiStepPosKey::CreateArray(unsigned int count)
{
    return new NiStepPosKey[count];
}

// Writes each NiStepRotKey of the array in turn.
void NiStepRotKey::SaveToStream(NiStream& stream, NiAnimationKey* keys, unsigned int count)
{
    NiStepRotKey* typed = static_cast<NiStepRotKey*>(keys);
    for (unsigned int index = 0; index < count; ++index) {
        SaveBinary(stream, &typed[index]);
    }
}

// Allocates and default-constructs an array of NiStepRotKey elements.
NiAnimationKey* NiStepRotKey::CreateArray(unsigned int count)
{
    return new NiStepRotKey[count];
}

// Allocates and default-constructs an array of NiTCBFloatKey elements.
NiAnimationKey* NiTCBFloatKey::CreateArray(unsigned int count)
{
    return new NiTCBFloatKey[count];
}

// Allocates and default-constructs an array of NiTCBPosKey elements.
NiAnimationKey* NiTCBPosKey::CreateArray(unsigned int count)
{
    return new NiTCBPosKey[count];
}

// Allocates and default-constructs an array of NiTCBRotKey elements.
NiAnimationKey* NiTCBRotKey::CreateArray(unsigned int count)
{
    return new NiTCBRotKey[count];
}
