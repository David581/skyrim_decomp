// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49fe60 BSTSmartPointer<BGSPackageDataNameMap>::operator=
// CI hash: 0x49fe60 ??4?$BSTSmartPointer@VBGSPackageDataNameMap@@@@QEAAAEAV0@PEAVBGSPackageDataNameMap@@@Z
// Adapted bodies: none known. The header's Retain and Drop follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 and :19 (MIT), and its assignment follows, same shape, include/RE/B/BSTSmartPointer.h:113 (MIT); those bodies were not opened.
#include "TESCustomPackageData_49fe60.h"

// Emits the assignment the package data uses to replace its name map.
template class BSTSmartPointer<BGSPackageDataNameMap>;
