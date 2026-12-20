// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe2e6d0 Resize
// Adapted bodies: none
#include "FreeFunction_e2e6d0.h"

#include <cstring>

// Resizes the wide-string buffer, allocating from the global heap when growing past capacity.
bool Resize(Functione2e6d0Buf* buf, std::size_t newLength)
{
    if (newLength > buf->length && newLength >= buf->capacity) {
        wchar_t* const next = static_cast<wchar_t*>(
            g_unk143275ae0->Slot10(2u * newLength + 2u, 0));
        if (next != nullptr) {
            if (buf->data != nullptr) {
                std::memcpy(next, buf->data, 2u * buf->length + 2u);
            }
            next[newLength] = 0;
            if (buf->data != buf->reserved && buf->data != nullptr) {
                g_unk143275ae0->Slot12(buf->data);
            }
            buf->data = next;
            buf->length = newLength;
            return true;
        }
        return false;
    }
    if (buf->data != nullptr) {
        buf->data[newLength] = 0;
    }
    buf->length = newLength;
    return true;
}
