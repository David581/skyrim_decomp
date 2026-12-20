// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe48610 DocView::AppendHtml
// Adapted bodies: none
#include "FreeFunction_e48610.h"
#include <cstring>

// Appends markup text and refreshes the view.
void DocView::AppendHtml(const char* html, std::size_t len, bool flag, void* arg)
{
    if (len == static_cast<std::size_t>(-1)) {
        len = std::strlen(html);
    }
    ParseHtmlInto(document, html, len, arg, (flags >> 2) & 1, flag, nullptr, nullptr, nullptr);
    Slot01(6);
}
