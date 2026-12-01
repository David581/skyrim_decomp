// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x614260 Win32FileType::Function614260
// Adapted bodies: none
#include "Win32FileType_614260.h"

// Stores a_value at a_dst with the width a_size selects: 0 writes one byte,
// 1 writes two bytes, 2 writes four bytes. Other sizes store nothing.
void Win32FileType::Function614260(void* a_dst, std::uint32_t a_value, std::int32_t a_size)
{
    switch (a_size) {
    case 0:
        *static_cast<std::uint8_t*>(a_dst) = static_cast<std::uint8_t>(a_value);
        break;
    case 1:
        *static_cast<std::uint16_t*>(a_dst) = static_cast<std::uint16_t>(a_value);
        break;
    case 2:
        *static_cast<std::uint32_t*>(a_dst) = a_value;
        break;
    default:
        break;
    }
}
