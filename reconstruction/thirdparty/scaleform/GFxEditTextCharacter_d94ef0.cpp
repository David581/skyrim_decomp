// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd94ef0 Scaleform::Render::Text::TextFormat::IsUrlSet
// CI hash: 0xd94ef0 ?IsUrlSet@TextFormat@Text@Render@Scaleform@@QEBA_NXZ
// Adapted bodies: none
#include "GFxEditTextCharacter_d94ef0.h"

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            // Owner is Scaleform::Render::Text::TextFormat per CrashLogger PDB rather than GFxEditTextCharacter.
            // Returns true when the URL present bit (0x100) is set and the URL string is non-empty.
            bool TextFormat::IsUrlSet() const
            {
                return (PresentMask & 0x100) != 0 && Url.GetLength() != 0;
            }
        }
    }
}
