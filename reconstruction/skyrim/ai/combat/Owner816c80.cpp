// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x861f40 (skyrim/ai/combat/CombatTargetSelector): source copied, names replaced by placeholders; the type-name string the target passes stays in the image and is referenced as Owner816c80TypeName.
// Origin: copied from the matched twin named above, whose body was adapted from the anonymous sibling and the target listing.
// Function816c80: SIBLING(fo4-private@1b765c70, author-permission); body copied from the matched twin at 0x861f40, which carries this label; the function and class names are placeholders
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatTargetSelector.cpp:102
// 0x816c80 Owner816c80::Function816c80
// CI hash: 0x816c80 ?Function816c80@Owner816c80@@QEBAIXZ
#include "Owner816c80.h"

// guess: a near twin of matched code; its role here is not established.
unsigned int Owner816c80::Function816c80() const { static unsigned int type = CombatObjectBase::GenerateClassType(Owner816c80TypeName); return type; }
