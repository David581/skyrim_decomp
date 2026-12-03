// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x16c0b0 Owner16c0b0::Function16c0b0
// CI hash: 0x16c0b0 ?Function16c0b0@Owner16c0b0@@QEAAPEAXXZ
#include "Owner16c0b0.h"

// Guess: Retrieve the pointer carried by the selected extra-data kind.
void* Owner16c0b0::Function16c0b0()
{
    auto* data = static_cast<Payload164e80*>(GetByType(110));
    if (data) { return data->value; }
    return nullptr;
}
