// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x122f5d0 (skyrim/ai/movement/MovementPathManagerAgentAvoidBox_122f5d0): source copied, names replaced by placeholders.
// 0x1259250 Owner1259250::Function1259250
// CI hash: 0x1259250 ?Function1259250@Owner1259250@@QEAAXXZ
#include "Owner1259250.h"

// Clears the pointer at offset 0x28 when it is set; a null pointer is left alone.
void Owner1259250::Function1259250()
{
    if (unk28 != nullptr) {
        unk28 = nullptr;
    }
}
