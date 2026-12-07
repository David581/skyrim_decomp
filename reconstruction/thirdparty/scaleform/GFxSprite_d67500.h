// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxSprite, Functiond67500, BaseMethod, Entry, VFunc00, VFunc01, VFunc02, VFunc03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite
{
public:
	struct Entry
	{
		virtual void VFunc00();
		virtual void VFunc01();
		virtual void VFunc02();
		virtual void VFunc03();
	};

	void BaseMethod();
	void Functiond67500();

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint64_t unk28;
	std::uint64_t unk30;
	std::uint64_t unk38;
	std::uint64_t unk40;
	std::uint64_t unk48;
	std::uint64_t unk50;
	std::uint64_t unk58;
	std::uint64_t unk60;
	std::uint64_t unk68;
	std::uint64_t unk70;
	std::uint64_t unk78;
	std::uint64_t unk80;
	std::uint64_t unk88;
	std::uint64_t unk90;
	std::uint64_t unk98;
	std::uint64_t unkA0;
	std::uint64_t unkA8;
	std::uint64_t unkB0;
	std::uint64_t unkB8;
	std::uint64_t unkC0;
	std::uint64_t unkC8;
	std::uint64_t unkD0;
	std::uint64_t unkD8;
	std::uint64_t unkE0;
	std::uint64_t unkE8;
	std::uint64_t unkF0;
	std::uint64_t unkF8;
	std::uint64_t unk100;
	std::uint64_t unk108;
	std::uint64_t unk110;
	std::uint64_t unk118;
	std::uint64_t unk120;
	Entry**       entries;    // 128
	std::size_t   entryCount; // 130
};

static_assert(offsetof(GFxSprite, entries) == 0x128, "GFxSprite::entries offset");
static_assert(offsetof(GFxSprite, entryCount) == 0x130, "GFxSprite::entryCount offset");
