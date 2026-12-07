// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: list template adapted from the sibling body cited in the header; the instantiation is read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x346940 BSSimpleList<SCRIPT_REFERENCED_OBJECT*> scalar deleting destructor
// BSSimpleList::~BSSimpleList, BSSimpleList::DropAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); bodies adapted, names not taken from it
// CI hash: 0x346940 ??_G?$BSSimpleList@PEAUSCRIPT_REFERENCED_OBJECT@@@@QEAAPEAXI@Z
// Adapted bodies: the header's BSSimpleList destructor and DropAll follow the list destructor and clearing loop in momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5556 (CC0-1.0), with a delete callback added; no name taken from it
#include "Script_346940.h"

// Instantiating FreeNode defines the node's scalar deleting destructor, the function compared here.
template void BSSimpleList<SCRIPT_REFERENCED_OBJECT*>::FreeNode(BSSimpleList<SCRIPT_REFERENCED_OBJECT*>*);
