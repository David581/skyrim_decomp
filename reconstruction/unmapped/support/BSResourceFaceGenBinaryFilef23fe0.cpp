// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x427720 (unmapped/support/BSResourceFaceGenBinaryFile427720): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xf23fe0 BSResourceFaceGenBinaryFilef23fe0::Func10_1403C6D10
// CI hash: 0xf23fe0 ?Func10_1403C6D10@BSResourceFaceGenBinaryFilef23fe0@@QEAAXXZ
#include "BSResourceFaceGenBinaryFilef23fe0.h"

// PDB prototype: void (ArrowProjectile*, NiPoint3*), which does not fit this body.
// Deletes and clears the underlying stream pointer; PDB lists BSResourceFaceGenBinaryFile::Func10_1403C6D10.
void BSResourceFaceGenBinaryFilef23fe0::Func10_1403C6D10()
{
    delete stream;
    stream = nullptr;
}
