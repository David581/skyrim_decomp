// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DocView: STANDIN GUESS(low)
// DocView::AppendHtml, DocView::Slot01, DocView::document, DocView::flags: GUESS(low)
// ParseHtmlInto: GUESS(low)
// unk08, unk18, unk1C6: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class DocView;

// Parses markup into the document (external).
void ParseHtmlInto(void* document, const char* html, std::size_t len, void* arg, bool flag, bool arg2,
                   void* z0, void* z1, void* z2);  // compared: 0xe43af0

class DocView {
public:
    // Appends markup text and refreshes the view.
    void AppendHtml(const char* html, std::size_t len, bool flag, void* arg);  // compared: 0xe48610
    virtual void Slot00();
    virtual void Slot01(int what);

    std::uint8_t unk08[0x8];
    void*        document;
    std::uint8_t unk18[0x1AE];
    std::uint8_t flags;
};
static_assert(offsetof(DocView, document) == 0x10, "document sits at 0x10");
static_assert(offsetof(DocView, flags) == 0x1C6, "flags sit at 0x1C6");
