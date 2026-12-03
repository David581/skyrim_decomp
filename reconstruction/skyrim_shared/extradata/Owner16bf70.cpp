// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x16bf70 Owner16bf70::Function16bf70
// CI hash: 0x16bf70 ?Function16bf70@Owner16bf70@@QEAAPEAXXZ
#include "Owner16bf70.h"

// Guess: Retrieve the pointer carried by the selected extra-data kind.
void* Owner16bf70::Function16bf70()
{
    auto* data = static_cast<Payload164e80*>(GetByType(119));
    if (data) { return data->value; }
    return nullptr;
}
