// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x16be30 Owner16be30::Function16be30
// CI hash: 0x16be30 ?Function16be30@Owner16be30@@QEAAPEAXXZ
#include "Owner16be30.h"

// Guess: Retrieve the pointer carried by the selected extra-data kind.
void* Owner16be30::Function16be30()
{
    auto* data = static_cast<Payload164e80*>(GetByType(115));
    if (data) { return data->value; }
    return nullptr;
}
