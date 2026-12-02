// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15e7760 UI_element::Function15e7760
// CI hash: 0x15e7760 ?Function15e7760@UI_element@@QEAAXE@Z
// Adapted bodies: none
#include "UI_element_15e7760.h"

// Stores the byte argument at offset 0x09 of the object. Takes no other action.
void UI_element::Function15e7760(std::uint8_t a_value)
{
    flag09 = a_value;
}
