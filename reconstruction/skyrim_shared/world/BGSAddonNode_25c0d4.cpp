// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x25c0d4 BGSAddonNode::dtor
// CI hash: 0x25c0d4 ??_EBGSAddonNode@@WDA@EAAPEAXI@Z
// Adapted bodies: none
#include "BGSAddonNode_25c0d4.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot
// is the adjustor for this entry. The owner is BGSAddonNode, the same as the file's class,
// because the destructor the adjustor enters is BGSAddonNode's own.
BGSAddonNode::BGSAddonNode() {}
