// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Scaleform, WStringBuffer, SetString: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, Functiond9c170, vfunc00, SetWideText, text, length, unk08, unk10, buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
	struct WStringBuffer
	{
		void SetString(const char* a_text, std::size_t a_length);

		wchar_t*    text;    // 00
		std::size_t length;  // 08
	};
	static_assert(offsetof(WStringBuffer, text) == 0x00, "WStringBuffer::text offset");
	static_assert(offsetof(WStringBuffer, length) == 0x08, "WStringBuffer::length offset");
}

class GFxEditTextCharacter
{
public:
	virtual void vfunc00();
	virtual void SetWideText(const wchar_t* a_text, std::size_t a_length);

	void Functiond9c170(const char* a_text, std::size_t a_length);

	std::uint64_t            unk08;   // 08
	std::uint64_t            unk10;   // 10
	Scaleform::WStringBuffer buffer;  // 18
};
static_assert(offsetof(GFxEditTextCharacter, buffer) == 0x18, "GFxEditTextCharacter::buffer offset");
