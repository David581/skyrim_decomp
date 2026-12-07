// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference-count helpers resemble community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49fe60 BSTSmartPointer<BGSPackageDataNameMap>::operator=
// CI hash: 0x49fe60 ??4?$BSTSmartPointer@VBGSPackageDataNameMap@@@@QEAAAEAV0@PEAVBGSPackageDataNameMap@@@Z
// Adapted bodies: none. The header's Retain and Drop resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 and :19, and its assignment resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:113 (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them).
#include "TESCustomPackageData_49fe60.h"

// Emits the assignment the package data uses to replace its name map.
template class BSTSmartPointer<BGSPackageDataNameMap>;
