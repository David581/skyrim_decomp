// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CrashLogger PDB declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkBipedOrientationController, bhkBipedOrientationController::bhkBipedOrientationController: CRASHLOGGER_PDB(59818@2026.10.24)
// OrientationControllerBase10a0790, SingletonBase10a0790, pad, sInstance: GUESS(low); stand-in bases and singleton pointer
#pragma once

#include <cstdint>

class OrientationControllerBase10a0790
{
public:
    OrientationControllerBase10a0790() = default;
    virtual ~OrientationControllerBase10a0790();
};

template <typename T>
class SingletonBase10a0790
{
public:
    SingletonBase10a0790()
    {
        sInstance = static_cast<T*>(this);
    }

    std::uint8_t pad;  // 00
    static T* sInstance;
};

class bhkBipedOrientationController
    : public OrientationControllerBase10a0790
    , public SingletonBase10a0790<bhkBipedOrientationController>
{
public:
    bhkBipedOrientationController();  // compared: 0x10a0790
    ~bhkBipedOrientationController() override;
};
static_assert(sizeof(bhkBipedOrientationController) == 0x10, "bhkBipedOrientationController size");
