// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x165910 (skyrim_shared/extradata/ExtraDataList_165910): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x16cbf0 Owner16cbf0::Function16cbf0
// CI hash: 0x16cbf0 ?Function16cbf0@Owner16cbf0@@QEAAPEAUPayloadValue165910@@XZ
#include "Owner16cbf0.h"

// Guess: Retrieve the value subobject of the selected extra-data record.
PayloadValue165910* Owner16cbf0::Function16cbf0()
{
    auto* data = static_cast<Payload165910*>(GetByType(0x62));
    return data ? &data->value : nullptr;
}
