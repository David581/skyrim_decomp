// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x174040 Owner174040::Function174040
// CI hash: 0x174040 ?Function174040@Owner174040@@QEAAPEAXXZ
#include "Owner174040.h"

// Guess: Retrieve the pointer carried by the selected extra-data kind.
void* Owner174040::Function174040()
{
    auto* data = static_cast<Payload164e80*>(GetByType(170));
    if (data) { return data->value; }
    return nullptr;
}
