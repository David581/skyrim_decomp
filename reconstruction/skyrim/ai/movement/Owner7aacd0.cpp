// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x122f5d0 (skyrim/ai/movement/MovementPathManagerAgentAvoidBox_122f5d0): source copied, names replaced by placeholders.
// 0x7aacd0 Owner7aacd0::Function7aacd0
// CI hash: 0x7aacd0 ?Function7aacd0@Owner7aacd0@@QEAAXXZ
#include "Owner7aacd0.h"

// Clears the pointer at offset 0x28 when it is set; a null pointer is left alone.
void Owner7aacd0::Function7aacd0()
{
    if (unk28 != nullptr) {
        unk28 = nullptr;
    }
}
