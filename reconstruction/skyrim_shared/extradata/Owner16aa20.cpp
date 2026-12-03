// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x16aa20 Owner16aa20::Function16aa20
// CI hash: 0x16aa20 ?Function16aa20@Owner16aa20@@QEAAPEAXXZ
#include "Owner16aa20.h"

// Guess: Retrieve the pointer carried by the selected extra-data kind.
void* Owner16aa20::Function16aa20()
{
    auto* data = static_cast<Payload164e80*>(GetByType(109));
    if (data) { return data->value; }
    return nullptr;
}
