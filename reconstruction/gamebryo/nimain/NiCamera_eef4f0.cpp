// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: NiBinaryStream::WriteField (sibling similarity cited in header, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:25
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiStream, viewFrustum, port, lodAdjust: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteField, WriteNullLink: GUESS(low)
// 0xeef4f0 NiCamera::SaveBinary
#include "NiCamera_eef4f0.h"

// Writes the camera frustum, viewport, LOD adjustment, and empty link counts to a stream.
void NiCamera::SaveBinary(NiStream& stream)
{
    NiAVObject::SaveBinary(stream);

    std::uint16_t deprecatedFlags = 0;
    stream.oStr->WriteField(&deprecatedFlags);

    stream.oStr->WriteField(&viewFrustum.fLeft);
    stream.oStr->WriteField(&viewFrustum.fRight);
    stream.oStr->WriteField(&viewFrustum.fTop);
    stream.oStr->WriteField(&viewFrustum.fBottom);
    stream.oStr->WriteField(&viewFrustum.fNear);
    stream.oStr->WriteField(&viewFrustum.fFar);

    std::uint8_t ortho = static_cast<std::uint8_t>(viewFrustum.bOrtho);
    stream.oStr->WriteField(&ortho);

    stream.oStr->WriteField(&port.left);
    stream.oStr->WriteField(&port.right);
    stream.oStr->WriteField(&port.top);
    stream.oStr->WriteField(&port.bottom);
    stream.oStr->WriteField(&lodAdjust);

    stream.methods->WriteNullLink(&stream, nullptr);

    std::uint32_t zeroCount = 0;
    stream.oStr->WriteField(&zeroCount);
    stream.oStr->WriteField(&zeroCount);
}
