// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd9c170 GFxEditTextCharacter::Functiond9c170
// CI hash: 0xd9c170 ?Functiond9c170@GFxEditTextCharacter@@QEAAXPEBD_K@Z
// Adapted bodies: none
#include "GFxEditTextCharacter_d9c170.h"

// Converts the input string into the wide buffer and forwards the buffer text and length to vtable slot 1.
void GFxEditTextCharacter::Functiond9c170(const char* a_text, std::size_t a_length)
{
	buffer.SetString(a_text, a_length);
	SetWideText(buffer.text ? buffer.text : L"", buffer.length);
}
