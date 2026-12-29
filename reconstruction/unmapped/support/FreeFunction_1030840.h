// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: adapted from XMLoadFloat3PK of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// LoadFloat3PK, pSource: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); the upstream name carries an XM prefix
// XMVECTOR, XMFLOAT3PK, XMFLOAT3A, XMLoadFloat3A: Windows API names; they come with DirectXMath, a part of the Windows SDK whose headers the unit includes
#pragma once

#include <cstdint>

// The library checks its arguments with assert in debug builds only.
#ifndef NDEBUG
#define NDEBUG
#endif
#include <DirectXMath.h>
#include <DirectXPackedVector.h>

// Unpacks three small floats of 11, 11 and 10 bits into a vector; the last lane is zero.
DirectX::XMVECTOR LoadFloat3PK(const DirectX::PackedVector::XMFLOAT3PK* pSource);  // compared: 0x1030840
