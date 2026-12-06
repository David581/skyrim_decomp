// Near miss: 59.44% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x16f330 ExtraDataList::GetCellMopp
// Adapted bodies: none known. The header's NiPointer constructors and release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
#include "include/16f330/ExtraDataList_16f330.h"

CellMopp* ExtraDataList::GetCellMopp() const
{
    auto* havok = static_cast<const ExtraHavok*>(GetByType(ExtraHavok::recordKind));
    return havok ? havok->cellMopp : NiPointer<CellMopp>();
}
