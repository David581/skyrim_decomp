// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d800 Obj12d800::Obj12d800
// CI hash: 0x12d800 ??0Obj12d800@@QEAA@PEAXAEBQEAX1@Z
// Adapted bodies: none.
#include "Obj12d800.h"
// By reference: the value is read through the pointer the caller passes.
Obj12d800::Obj12d800(void*, void* const& a_first, void* const& a_second) :
    unk00(a_first),
    unk08(a_second)
{
}
