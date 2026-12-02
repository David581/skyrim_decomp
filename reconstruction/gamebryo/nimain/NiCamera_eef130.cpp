// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: NiBinaryStream::ReadField (sibling similarity cited in header, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:29
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiStream, viewFrustum, port, lodAdjust: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadField, LoadLink, SkipLinks: GUESS(low)
// 0xeef130 NiCamera::LoadBinary
#include "NiCamera_eef130.h"

// Reads the camera frustum, viewport, LOD adjustment, and trailing link IDs from a stream.
void NiCamera::LoadBinary(NiStream& stream)
{
    NiAVObject::LoadBinary(stream);

    std::uint16_t deprecatedFlags;
    stream.iStr->ReadField(&deprecatedFlags);

    stream.iStr->ReadField(&viewFrustum.fLeft);
    stream.iStr->ReadField(&viewFrustum.fRight);
    stream.iStr->ReadField(&viewFrustum.fTop);
    stream.iStr->ReadField(&viewFrustum.fBottom);
    stream.iStr->ReadField(&viewFrustum.fNear);
    stream.iStr->ReadField(&viewFrustum.fFar);

    std::uint8_t ortho;
    stream.iStr->ReadField(&ortho);
    viewFrustum.bOrtho = (ortho != 0);

    stream.iStr->ReadField(&port.left);
    stream.iStr->ReadField(&port.right);
    stream.iStr->ReadField(&port.top);
    stream.iStr->ReadField(&port.bottom);
    stream.iStr->ReadField(&lodAdjust);

    stream.LoadLink();
    stream.SkipLinks();
    stream.SkipLinks();
}
