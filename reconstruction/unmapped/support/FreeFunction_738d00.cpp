// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x738d00 Function738d00
// Adapted bodies: none
#include "FreeFunction_738d00.h"

// Looks up the slot index for key and writes value with flag cleared if valid.
void Function738d00(Function738d00State* self, std::int32_t key, float value)
{
    const std::uint32_t index = static_cast<std::uint32_t>(g_unk143244390[key]);
    if (static_cast<std::int32_t>(index) >= 0) {
        Function738d00Slot& slot = self->unk30[index];
        slot.value = value;
        slot.flag = 0;
    }
}
