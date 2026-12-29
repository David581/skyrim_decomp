// Source exposure: mixed (the two NiCamera units, community declarations and CrashLogger PDB names).
// Code origin: the viewport scale shared by NiCamera at 0xef0df0 and 0xef1180.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// HalfWidth, HalfHeight: GUESS(low); both projections scale by the half-extents of the viewport
#pragma once

template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;

    T HalfWidth() const
    {
        return (right - left) * 0.5f;
    }

    T HalfHeight() const
    {
        return (top - bottom) * 0.5f;
    }
};
static_assert(sizeof(NiRect<float>) == 0x10, "NiRect size");
