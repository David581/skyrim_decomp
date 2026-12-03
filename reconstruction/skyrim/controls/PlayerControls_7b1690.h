// Source exposure: mixed (pinned image listing; name hints from a local decompiler pass).
// Code origin: original, from the pinned image listing.
// InputEvent, Function7b1690, vftable: GUESS(low)
// unk08, unk10, unk18: GUESS(low)
// Functioneb1100: GUESS(low)
// InputEventVftable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Minimal declaration of the file's class for the file-name rule. The function below is a member of InputEvent.
class PlayerControls
{
};

extern void* const InputEventVftable[];
void Functioneb1100(void* a_subobject);

class InputEvent
{
public:
    void Function7b1690();

    void* const*  vftable;  // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18, the subobject passed to Functioneb1100
};
static_assert(offsetof(InputEvent, vftable) == 0x00, "InputEvent::vftable offset");
static_assert(offsetof(InputEvent, unk18) == 0x18, "InputEvent::unk18 offset");
