// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164a40 (skyrim_shared/extradata/ExtraDataList_164a40): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x164a90 Owner164a90::Function164a90
// CI hash: 0x164a90 ?Function164a90@Owner164a90@@QEAAXPEAUValue164a40@@@Z
#include "Owner164a90.h"

// Guess: Copy an optional extra-data record or its default sentinel.
void Owner164a90::Function164a90(Value164a40* output)
{
    auto* data = static_cast<Payload164a40*>(GetByType(121));
    if (data) {
        output->first = data->value.first;
        output->flag = data->value.flag;
        output->second = data->value.second;
    } else {
        output->first = ~0u;
        output->flag = 0;
        output->second = 0;
    }
}
