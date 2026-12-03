// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xfe5330 (gamebryo/nimain/BSMultiBoundSphere_fe5330): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:25
// SPDX-License-Identifier: CC0-1.0
// 0xef5dc0 Owneref5dc0::Functionef5dc0
// CI hash: 0xef5dc0 ?Functionef5dc0@Owneref5dc0@@QEAAXAEAVNiStream@@@Z
#include "Owneref5dc0.h"

// Save the base bound shape, sphere center, and radius to the binary stream.
void Owneref5dc0::Functionef5dc0(NiStream& a_stream)
{
    BSMultiBoundShape::SaveBinary(a_stream);
    center.SaveBinary(a_stream);
    a_stream.oStr->Write(&radius);
}
