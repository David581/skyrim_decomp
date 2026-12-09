// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x44e914 (skyrim/ai/BGSPackageDataRefOLD_44e914): source copied, names replaced by placeholders.
// 0x490ed0 Owner490ed0::~Owner490ed0 (the vector deleting destructor, reached through the secondary base: an adjustor thunk)
// CI hash: 0x490ed0 ??_EOwner490ed0@@W7EAAPEAXI@Z
#include "Owner490ed0.h"

// The checked function is the destructor thunk named above, not this constructor. MSVC emits the thunk
// with the secondary base vtable, whose destructor slot it fills; defining the constructor here is what
// emits that vtable in this unit.
Owner490ed0::Owner490ed0() {}
