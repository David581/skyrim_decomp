// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd60ec0 GFxSprite::Functiond60ec0
// CI hash: 0xd60ec0 ?Functiond60ec0@GFxSprite@@QEAAPEAXPEBX@Z
// Adapted bodies: none
#include "GFxSprite_d60ec0.h"

// Looks up an entry in the list at offset 0x128 and returns its pointer, or null if not found.
void* GFxSprite::Functiond60ec0(const void* a_key)
{
	const std::int64_t index = entries.FindIndex(a_key);
	if (index == -1) {
		return nullptr;
	}
	return entries.items[index];
}
