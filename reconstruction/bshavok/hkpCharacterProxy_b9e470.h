// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterProxy_b9e470: CRASHLOGGER_PDB(59818@2026.10.24); hkpCharacterProxy there, the address suffix is added here
// removeCharacterProxyListener: SYMBOLS(tesv-2013-map)
// hkpCharacterProxyListener, hkpPhantom, hkpRigidBody, hkpShapePhantom, hkpTriggerVolume, hkpRootCdPoint, manifold, bodies, phantoms, overlappingTriggerVolumes, velocity, oldDisplacement, shapePhantom, dynamicFriction, staticFriction, up, extraUpStaticFriction, extraDownStaticFriction, keepDistance, keepContactTolerance, contactAngleSensitivity, userPlanes, maxCharacterSpeedForSolver, characterStrength, characterMass, listeners: CRASHLOGGER_PDB(59818@2026.10.24)
// ProxyListenerArray, GetIndex, RemoveAt, CopyElements, unk00, unkC4, a_listener, a_index, a_destination, a_source, a_count: GUESS(low)
// hkpCharacterProxy_b9e470: STANDIN GUESS(low); partial view up to the listeners
// unk0C, unk10, unk18: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkVector4.h"

class hkpCharacterProxyListener;
class hkpPhantom;
class hkpRigidBody;
class hkpShapePhantom;
class hkpTriggerVolume;
struct hkpRootCdPoint;

// The shared hkArray with a search and a removal that does not keep the order.
struct ProxyListenerArray : hkArray<hkpCharacterProxyListener*>
{
    // The place of a listener, or -1.
    int GetIndex(hkpCharacterProxyListener* const& a_listener) const
    {
        for (int i = 0; i < _size; ++i) {
            if (_data[i] == a_listener) {
                return i;
            }
        }
        return -1;
    }

    static void CopyElements(hkpCharacterProxyListener** a_destination, hkpCharacterProxyListener* const* a_source, int a_count)
    {
        for (int i = 0; i < a_count; ++i) {
            a_destination[i] = a_source[i];
        }
    }

    // The last element fills the free place.
    void RemoveAt(int a_index)
    {
        --_size;
        if (_size != a_index) {
            CopyElements(_data + a_index, _data + _size, 1);
        }
    }
};

// Declared up to the listeners. The merged Ownerb9e410 is the same object without names.
class hkpCharacterProxy_b9e470
{
public:
    // Takes a listener out of the list; the last one fills its place.
    void removeCharacterProxyListener(hkpCharacterProxyListener* a_listener);  // compared: 0xb9e470

    std::uint64_t              unk00;                       // 00; three base classes
    std::uint16_t              memSizeAndFlags;             // 08
    std::uint16_t              referenceCount;              // 0A
    std::uint32_t              unk0C;                       // 0C
    std::uint64_t              unk10;                       // 10
    std::uint64_t              unk18;                       // 18
    hkArray<hkpRootCdPoint>    manifold;                    // 20
    hkArray<hkpRigidBody*>     bodies;                      // 30
    hkArray<hkpPhantom*>       phantoms;                    // 40
    hkArray<hkpTriggerVolume*> overlappingTriggerVolumes;   // 50
    hkVector4                  velocity;                    // 60
    hkVector4                  oldDisplacement;             // 70
    hkpShapePhantom*           shapePhantom;                // 80
    float                      dynamicFriction;             // 88
    float                      staticFriction;              // 8C
    hkVector4                  up;                          // 90
    float                      extraUpStaticFriction;       // A0
    float                      extraDownStaticFriction;     // A4
    float                      keepDistance;                // A8
    float                      keepContactTolerance;        // AC
    float                      contactAngleSensitivity;     // B0
    std::int32_t               userPlanes;                  // B4
    float                      maxCharacterSpeedForSolver;  // B8
    float                      characterStrength;           // BC
    float                      characterMass;               // C0
    std::uint32_t              unkC4;                       // C4
    ProxyListenerArray         listeners;                   // C8
};
static_assert(offsetof(hkpCharacterProxy_b9e470, listeners) == 0xC8, "hkpCharacterProxy_b9e470::listeners offset");
