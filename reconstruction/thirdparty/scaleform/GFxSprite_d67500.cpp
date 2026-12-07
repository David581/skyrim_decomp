// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd67500 GFxSprite::Functiond67500
// CI hash: 0xd67500 ?Functiond67500@GFxSprite@@QEAAXXZ
// Adapted bodies: none
#include "GFxSprite_d67500.h"

// Invokes the base method and then calls virtual slot 3 on each non-null entry in the array.
void GFxSprite::Functiond67500()
{
	BaseMethod();

	const std::size_t count = entryCount;
	for (std::size_t i = 0; i < count; ++i) {
		Entry* entry = entries[i];
		if (entry != nullptr) {
			entry->VFunc03();
		}
	}
}
