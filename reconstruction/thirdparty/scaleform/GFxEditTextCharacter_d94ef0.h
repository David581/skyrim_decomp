// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Scaleform, Render, Text, TextFormat, IsUrlSet: CRASHLOGGER_PDB(59818@2026.10.24)
// Url, PresentMask: SYMBOLS(fo4-pdb)
// GFxEditTextCharacter, UrlString, GetLength, unk00, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxEditTextCharacter
{
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            struct UrlString
            {
                std::uint64_t unk00;

                std::size_t GetLength() const;
            };

            class TextFormat
            {
            public:
                bool IsUrlSet() const;

                std::uint64_t unk00[3];
                UrlString Url;
                std::uint64_t unk20[4];
                std::uint16_t unk40;
                std::uint16_t PresentMask;
            };

            static_assert(offsetof(TextFormat, Url) == 0x18, "TextFormat::Url offset mismatch");
            static_assert(offsetof(TextFormat, PresentMask) == 0x42, "TextFormat::PresentMask offset mismatch");
        }
    }
}
