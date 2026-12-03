// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxDrawTextImpl, GFxDrawTextImpl::GetRect: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::DocView, DocView::GetViewRect: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxRectF, v, kViewDivisor, docView, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct GFxRectF
{
    __m128 v;  // 00: four float components
};
static_assert(sizeof(GFxRectF) == 0x10, "GFxRectF size");

extern const GFxRectF kViewDivisor;

namespace Scaleform {
namespace Render {
namespace Text {
    class DocView
    {
    public:
        const GFxRectF* GetViewRect();
    };
}
}
}

class GFxDrawTextImpl
{
public:
    GFxRectF GetRect() const;

    // unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    // docView: GUESS(low); pointer read at offset 0x18
    Scaleform::Render::Text::DocView* docView;  // 18
};
static_assert(offsetof(GFxDrawTextImpl, docView) == 0x18, "GFxDrawTextImpl::docView offset");
