// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GFxSprite, EntryList, items, FindIndex, unk00, entries, Functiond60ec0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite
{
public:
	struct EntryList
	{
		void** items;

		std::int64_t FindIndex(const void* a_key);
	};

	std::uint64_t unk00[0x25];  // 000
	EntryList entries;          // 128

	void* Functiond60ec0(const void* a_key);
};

static_assert(offsetof(GFxSprite, entries) == 0x128, "GFxSprite::entries offset");
