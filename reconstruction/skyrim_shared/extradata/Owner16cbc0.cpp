// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x165910 (skyrim_shared/extradata/ExtraDataList_165910): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x16cbc0 Owner16cbc0::Function16cbc0
// CI hash: 0x16cbc0 ?Function16cbc0@Owner16cbc0@@QEAAPEAUPayloadValue165910@@XZ
#include "Owner16cbc0.h"

// Guess: Retrieve the value subobject of the selected extra-data record.
PayloadValue165910* Owner16cbc0::Function16cbc0()
{
    auto* data = static_cast<Payload165910*>(GetByType(0x61));
    return data ? &data->value : nullptr;
}
