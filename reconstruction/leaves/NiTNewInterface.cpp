// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction. Adapted bodies: none.
// NiTNewInterface, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24); NewArray and the placeholder pointees are labelled in NiTNewInterface.h
// 0x3fb810 NiTNewInterface<NiPointer<Pointee3fb810>>::NewArray
// CI hash: 0x3fb810 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointee3fb810@@@@@@SAPEAV?$NiPointer@VPointee3fb810@@@@I@Z
// 0xee97c0 NiTNewInterface<NiPointer<Pointeeee97c0>>::NewArray
// CI hash: 0xee97c0 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeeee97c0@@@@@@SAPEAV?$NiPointer@VPointeeee97c0@@@@I@Z
// 0xee9880 NiTNewInterface<NiPointer<Pointeeee9880>>::NewArray
// CI hash: 0xee9880 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeeee9880@@@@@@SAPEAV?$NiPointer@VPointeeee9880@@@@I@Z
// 0xeeca10 NiTNewInterface<NiPointer<Pointeeeeca10>>::NewArray
// CI hash: 0xeeca10 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeeeeca10@@@@@@SAPEAV?$NiPointer@VPointeeeeca10@@@@I@Z
// 0xf13310 NiTNewInterface<NiPointer<Pointeef13310>>::NewArray
// CI hash: 0xf13310 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeef13310@@@@@@SAPEAV?$NiPointer@VPointeef13310@@@@I@Z
// 0xf53810 NiTNewInterface<NiPointer<Pointeef53810>>::NewArray
// CI hash: 0xf53810 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeef53810@@@@@@SAPEAV?$NiPointer@VPointeef53810@@@@I@Z
// 0xf87cd0 NiTNewInterface<NiPointer<Pointeef87cd0>>::NewArray
// CI hash: 0xf87cd0 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeef87cd0@@@@@@SAPEAV?$NiPointer@VPointeef87cd0@@@@I@Z
// 0xfb4ef0 NiTNewInterface<NiPointer<Pointeefb4ef0>>::NewArray
// CI hash: 0xfb4ef0 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeefb4ef0@@@@@@SAPEAV?$NiPointer@VPointeefb4ef0@@@@I@Z
// 0xfb4fb0 NiTNewInterface<NiPointer<Pointeefb4fb0>>::NewArray
// CI hash: 0xfb4fb0 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointeefb4fb0@@@@@@SAPEAV?$NiPointer@VPointeefb4fb0@@@@I@Z
// 0x1084df0 NiTNewInterface<PointerEntry1084df0>::NewArray
// CI hash: 0x1084df0 ?NewArray@?$NiTNewInterface@UPointerEntry1084df0@@@@SAPEAUPointerEntry1084df0@@I@Z
// 0x1536790 NiTNewInterface<NiPointer<Pointee1536790>>::NewArray
// CI hash: 0x1536790 ?NewArray@?$NiTNewInterface@V?$NiPointer@VPointee1536790@@@@@@SAPEAV?$NiPointer@VPointee1536790@@@@I@Z
#include "NiTNewInterface.h"

// Each array function is one instantiation of NiTNewInterface<T>::NewArray.
template class NiTNewInterface<NiPointer<Pointee3fb810>>;
template class NiTNewInterface<NiPointer<Pointeeee97c0>>;
template class NiTNewInterface<NiPointer<Pointeeee9880>>;
template class NiTNewInterface<NiPointer<Pointeeeeca10>>;
template class NiTNewInterface<NiPointer<Pointeef13310>>;
template class NiTNewInterface<NiPointer<Pointeef53810>>;
template class NiTNewInterface<NiPointer<Pointeef87cd0>>;
template class NiTNewInterface<NiPointer<Pointeefb4ef0>>;
template class NiTNewInterface<NiPointer<Pointeefb4fb0>>;
template class NiTNewInterface<PointerEntry1084df0>;
template class NiTNewInterface<NiPointer<Pointee1536790>>;
