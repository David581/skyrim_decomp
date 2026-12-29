// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: adapted from XMLoadFloat3PK of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1030840 LoadFloat3PK
// CI hash: 0x1030840 ?LoadFloat3PK@@YA?AT__m128@@PEBUXMFLOAT3PK@PackedVector@DirectX@@@Z
// Result, Mantissa, Exponent: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
// Adapted bodies: LoadFloat3PK, from XMLoadFloat3PK of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT)
#include "FreeFunction_1030840.h"

using namespace DirectX;
using namespace DirectX::PackedVector;

// Widens each channel to a 32-bit float by its bits.
XMVECTOR LoadFloat3PK(const XMFLOAT3PK* pSource)
{
    alignas(16) std::uint32_t Result[4];
    std::uint32_t             Mantissa;
    std::uint32_t             Exponent;

    // The x channel.
    Mantissa = pSource->xm;
    if (pSource->xe == 0x1F) {
        // Infinity or not a number.
        Result[0] = static_cast<std::uint32_t>(0x7F800000 | (static_cast<int>(pSource->xm) << 17));
    } else {
        if (pSource->xe != 0) {
            Exponent = pSource->xe;
        } else if (Mantissa != 0) {
            // A value too small for a leading one: move the bits up until there is one.
            Exponent = 1;
            do {
                --Exponent;
                Mantissa <<= 1;
            } while ((Mantissa & 0x40) == 0);
            Mantissa &= 0x3F;
        } else {
            Exponent = static_cast<std::uint32_t>(-112);
        }
        Result[0] = ((Exponent + 112) << 23) | (Mantissa << 17);
    }

    // The y channel.
    Mantissa = pSource->ym;
    if (pSource->ye == 0x1F) {
        // Infinity or not a number.
        Result[1] = static_cast<std::uint32_t>(0x7F800000 | (static_cast<int>(pSource->ym) << 17));
    } else {
        if (pSource->ye != 0) {
            Exponent = pSource->ye;
        } else if (Mantissa != 0) {
            // A value too small for a leading one: move the bits up until there is one.
            Exponent = 1;
            do {
                --Exponent;
                Mantissa <<= 1;
            } while ((Mantissa & 0x40) == 0);
            Mantissa &= 0x3F;
        } else {
            Exponent = static_cast<std::uint32_t>(-112);
        }
        Result[1] = ((Exponent + 112) << 23) | (Mantissa << 17);
    }

    // The z channel.
    Mantissa = pSource->zm;
    if (pSource->ze == 0x1F) {
        // Infinity or not a number.
        Result[2] = static_cast<std::uint32_t>(0x7F800000 | (static_cast<int>(pSource->zm) << 17));
    } else {
        if (pSource->ze != 0) {
            Exponent = pSource->ze;
        } else if (Mantissa != 0) {
            // A value too small for a leading one: move the bits up until there is one.
            Exponent = 1;
            do {
                --Exponent;
                Mantissa <<= 1;
            } while ((Mantissa & 0x20) == 0);
            Mantissa &= 0x1F;
        } else {
            Exponent = static_cast<std::uint32_t>(-112);
        }
        Result[2] = ((Exponent + 112) << 23) | (Mantissa << 18);
    }

    return XMLoadFloat3A(reinterpret_cast<const XMFLOAT3A*>(&Result));
}
