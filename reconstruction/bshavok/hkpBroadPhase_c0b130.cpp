// Source exposure: mixed (the pinned image listing; sibling decompilation code; CrashLogger PDB layouts; community declarations, CrashLogger PDB names and layouts and sibling decompilation code through bshavok/hkpBroadPhase_c0cfe0.h).
// Code origin: adapted from the sibling decompilation's function of the same name, with layouts, widths and the order of the steps read from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc0b130 hkp3AxisSweep::UpdateAabbsUInt32
// CI hash: 0xc0b130 ?UpdateAabbsUInt32@hkp3AxisSweep@@UEAAXQEAPEAVhkpBroadPhaseHandle@@PEBUhkAabbUint32@@HAEAU?$hkArray@VhkpBroadPhaseHandlePair@@@@2@Z
// Adapted bodies: hkp3AxisSweep::UpdateAabbsUInt32 and updateAxis after momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1708 and :1630 (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1708 (CC0-1.0); hkp3AxisSweep::UpdateAabbsUInt32 follows the same steps
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1630 (CC0-1.0); updateAxis follows the same steps
// updateAxis, minimum, maximum: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_objects, a_aabbs, a_numObjects, a_addedPairs, a_removedPairs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "hkpBroadPhase_c0b130.h"

#include <type_traits>

namespace
{
using BpInt = hkp3AxisSweep::BpInt;
using hkpBpNode = hkp3AxisSweep::hkpBpNode;
using hkpBpEndPoint = hkp3AxisSweep::hkpBpEndPoint;
using PairArray = hkArray<hkpBroadPhaseHandlePair>;

constexpr int kAxisX = 0;
constexpr int kAxisY = 1;
constexpr int kAxisZ = 2;

constexpr std::uint32_t kLastCoordinate = 0xFFFF;  // the end of the grid
constexpr int           kGridShift = 15;           // from the fine grid of the boxes to the grid of the end points
constexpr std::uint32_t kUpperEnd = 1;             // the lowest bit of a coordinate: set for the upper end of a box

// On x one subtraction serves both other axes: y and z lie side by side in a node, which is laid out for it, and the cited sibling tests them so.
// On y and on z the other two axes do not lie side by side, so each of them is tested by itself.
template <int kAxis>
using SeparationBits = std::conditional_t<kAxis == kAxisX, std::uint32_t, BpInt>;
template <int kAxis>
constexpr SeparationBits<kAxis> kSignBits = static_cast<SeparationBits<kAxis>>(0x80008000);

// The place of a node's lower end on one axis.
template <int kAxis>
inline BpInt& minimum(hkpBpNode& a_node)
{
    return kAxis == kAxisX ? a_node.minX : kAxis == kAxisY ? a_node.minY : a_node.minZ;
}

// The place of a node's upper end on one axis.
template <int kAxis>
inline BpInt& maximum(hkpBpNode& a_node)
{
    return kAxis == kAxisX ? a_node.maxX : kAxis == kAxisY ? a_node.maxY : a_node.maxZ;
}

// How far one coordinate stands above another one; below zero the top bit is set.
inline BpInt Difference(BpInt a_upper, BpInt a_lower)
{
    return static_cast<BpInt>(a_upper - a_lower);
}

// Has a sign bit set when two boxes lie apart on one of the other two axes.
template <int kAxis>
inline SeparationBits<kAxis> GetSeparation(const hkpBpNode& a_node, const hkpBpNode& a_other)
{
    if (kAxis == kAxisX) {
        return static_cast<SeparationBits<kAxis>>((a_node.maxYZ - a_other.minYZ) | (a_other.maxYZ - a_node.minYZ));
    }
    if (kAxis == kAxisY) {
        return static_cast<SeparationBits<kAxis>>(Difference(a_other.maxZ, a_node.minZ) | Difference(a_node.maxZ, a_other.minZ) |
                                                  Difference(a_node.maxX, a_other.minX) | Difference(a_other.maxX, a_node.minX));
    }
    return static_cast<SeparationBits<kAxis>>(Difference(a_other.maxX, a_node.minX) | Difference(a_node.maxX, a_other.minX) |
                                              Difference(a_other.maxY, a_node.minY) | Difference(a_node.maxY, a_other.minY));
}

// Tells that two boxes begin to overlap. Only on x can the other box be a marker.
template <int kAxis>
inline void BeginPair(const hkp3AxisSweep& a_sweep, const hkpBpNode& a_node, std::uint32_t a_index, const hkpBpNode& a_other, PairArray& a_added)
{
    if (kAxis == kAxisX) {
        hkp3AxisSweep::BeginOverlapCheckMarker(a_sweep.markers, a_node, a_index, a_other, a_added);
    } else {
        hkp3AxisSweep::BeginOverlap(a_node, a_other, a_added);
    }
}

// Tells that two boxes no longer overlap.
template <int kAxis>
inline void EndPair(const hkp3AxisSweep& a_sweep, const hkpBpNode& a_node, std::uint32_t a_index, const hkpBpNode& a_other, PairArray& a_removed)
{
    if (kAxis == kAxisX) {
        hkp3AxisSweep::EndOverlapCheckMarker(a_sweep.markers, a_node, a_index, a_other, a_removed);
    } else {
        hkp3AxisSweep::EndOverlap(a_node, a_other, a_removed);
    }
}

// The node with the given index.
inline hkpBpNode& NodeAt(hkpBpNode* a_nodes, std::uint32_t a_index)
{
    return a_nodes[a_index];
}

// Moves the two ends of a box to their new places on one axis. The end points are sorted by value, then by node.
// First the box grows, which can only begin pairs, then it shrinks, which can only end them; on the upper side both are done in one go.
template <int kAxis>
// forced inline: hot path: runs for every moved body in every step, once for each axis
__forceinline void updateAxis(const hkp3AxisSweep& a_sweep, hkpBpNode* a_nodes, hkp3AxisSweep::hkpBpAxis& a_axis, hkpBpNode& a_node, std::uint32_t a_index,
                              std::uint32_t a_low, std::uint32_t a_high, PairArray& a_added, PairArray& a_removed)
{
    // The lower end moves down.
    {
        std::int32_t   position = minimum<kAxis>(a_node);
        hkpBpEndPoint* point = a_axis.endPoints._data + position;
        std::uint32_t  coordinate = point[-1].value;
        while (a_low < coordinate) {
            hkpBpNode* const other = &NodeAt(a_nodes, point[-1].nodeIndex);
            *point = point[-1];
            --point;
            if (coordinate & kUpperEnd) {
                const auto separation = GetSeparation<kAxis>(a_node, *other);
                maximum<kAxis>(*other) = static_cast<BpInt>(position);
                if (!(separation & kSignBits<kAxis>)) {
                    BeginPair<kAxis>(a_sweep, a_node, a_index, *other, a_added);
                }
            } else {
                minimum<kAxis>(*other) = static_cast<BpInt>(position);
            }
            coordinate = point[-1].value;
            --position;
        }
        while (a_low == point[-1].value && a_index < point[-1].nodeIndex) {
            const std::uint32_t otherIndex = point[-1].nodeIndex;
            *point = point[-1];
            --point;
            minimum<kAxis>(NodeAt(a_nodes, otherIndex)) = static_cast<BpInt>(position);
            --position;
        }
        point->value = static_cast<BpInt>(a_low);
        point->nodeIndex = static_cast<BpInt>(a_index);
        minimum<kAxis>(a_node) = static_cast<BpInt>(position);
    }
    // The upper end moves up, or down.
    {
        std::int32_t   position = maximum<kAxis>(a_node);
        hkpBpEndPoint* point = a_axis.endPoints._data + position;
        std::uint32_t  coordinate = point[1].value;
        while (a_high > coordinate) {
            *point = point[1];
            ++point;
            hkpBpNode* const other = &NodeAt(a_nodes, point->nodeIndex);
            ++position;
            if (!(coordinate & kUpperEnd)) {
                const auto separation = GetSeparation<kAxis>(a_node, *other);
                --minimum<kAxis>(*other);
                if (!(separation & kSignBits<kAxis>)) {
                    BeginPair<kAxis>(a_sweep, a_node, a_index, *other, a_added);
                }
            } else {
                --maximum<kAxis>(*other);
            }
            coordinate = point[1].value;
        }
        while (a_high == point[1].value) {
            const std::uint32_t otherIndex = point[1].nodeIndex;
            // guess: node 0 owns the end points that close the axis, and they stay the last ones. The cited sibling has the same test.
            if (a_index <= otherIndex || otherIndex == 0) {
                break;
            }
            *point = point[1];
            ++point;
            --maximum<kAxis>(NodeAt(a_nodes, otherIndex));
            ++position;
        }
        coordinate = point[-1].value;
        while (a_high < coordinate) {
            *point = point[-1];
            hkpBpNode* const other = &NodeAt(a_nodes, point[-1].nodeIndex);
            --point;
            --position;
            if (!(coordinate & kUpperEnd)) {
                const auto separation = GetSeparation<kAxis>(a_node, *other);
                ++minimum<kAxis>(*other);
                if (!(separation & kSignBits<kAxis>)) {
                    EndPair<kAxis>(a_sweep, a_node, a_index, *other, a_removed);
                }
            } else {
                ++maximum<kAxis>(*other);
            }
            coordinate = point[-1].value;
        }
        while (a_high == point[-1].value && a_index < point[-1].nodeIndex) {
            const std::uint32_t otherIndex = point[-1].nodeIndex;
            *point = point[-1];
            --point;
            ++maximum<kAxis>(NodeAt(a_nodes, otherIndex));
            --position;
        }
        maximum<kAxis>(a_node) = static_cast<BpInt>(position);
        point->value = static_cast<BpInt>(a_high);
        point->nodeIndex = static_cast<BpInt>(a_index);
    }
    // The lower end moves up.
    {
        std::int32_t   position = minimum<kAxis>(a_node);
        hkpBpEndPoint* point = a_axis.endPoints._data + position;
        std::uint32_t  coordinate = point[1].value;
        while (a_low > coordinate) {
            hkpBpNode* const other = &NodeAt(a_nodes, point[1].nodeIndex);
            *point = point[1];
            ++point;
            ++position;
            if (coordinate & kUpperEnd) {
                const auto separation = GetSeparation<kAxis>(a_node, *other);
                --maximum<kAxis>(*other);
                if (!(separation & kSignBits<kAxis>)) {
                    EndPair<kAxis>(a_sweep, a_node, a_index, *other, a_removed);
                }
            } else {
                --minimum<kAxis>(*other);
            }
            coordinate = point[1].value;
        }
        while (a_low == point[1].value && a_index > point[1].nodeIndex) {
            const std::uint32_t otherIndex = point[1].nodeIndex;
            *point = point[1];
            ++point;
            --minimum<kAxis>(NodeAt(a_nodes, otherIndex));
            ++position;
        }
        minimum<kAxis>(a_node) = static_cast<BpInt>(position);
        point->nodeIndex = static_cast<BpInt>(a_index);
        point->value = static_cast<BpInt>(a_low);
    }
}

// The even coordinate at or below the given one. What lies beyond the 16 bits of the grid is cut off.
inline std::uint32_t RoundDown(std::uint32_t a_coordinate)
{
    return a_coordinate & kLastCoordinate & ~kUpperEnd;
}

// The next odd coordinate, except at the end of the grid. Upper ends are odd and lower ends are even, so the two never meet.
inline std::uint32_t RoundUp(std::uint32_t a_coordinate)
{
    if (a_coordinate != kLastCoordinate) {
        ++a_coordinate;
    }
    return a_coordinate | kUpperEnd;
}
}

// Moves the boxes of the given objects and lists the pairs whose overlap begins or ends by it.
void hkp3AxisSweep::UpdateAabbsUInt32(hkpBroadPhaseHandle* a_objects[], const hkAabbUint32* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs, hkArray<hkpBroadPhaseHandlePair>& a_removedPairs)
{
    hkpBroadPhaseHandle** const end = a_objects + a_numObjects;
    for (hkpBroadPhaseHandle** current = a_objects; current < end; ++current, ++a_aabbs) {
        // The box in coordinates of the end points.
        hkAabbUint32 box;
        box.min[0] = a_aabbs->min[0] >> kGridShift;
        box.min[1] = a_aabbs->min[1] >> kGridShift;
        box.min[2] = a_aabbs->min[2] >> kGridShift;
        box.max[0] = RoundUp(a_aabbs->max[0] >> kGridShift);
        box.max[1] = RoundUp(a_aabbs->max[1] >> kGridShift);
        box.max[2] = RoundUp(a_aabbs->max[2] >> kGridShift);
        box.min[0] = RoundDown(box.min[0]);
        box.min[1] = RoundDown(box.min[1]);
        box.min[2] = RoundDown(box.min[2]);

        hkpBpNode* const  allNodes = nodes._data;
        const std::size_t index = (*current)->id;
        hkpBpNode&        node = allNodes[index];
        updateAxis<kAxisX>(*this, allNodes, axis[0], node, index, box.min[0], box.max[0], a_addedPairs, a_removedPairs);
        updateAxis<kAxisY>(*this, allNodes, axis[1], node, index, box.min[1], box.max[1], a_addedPairs, a_removedPairs);
        updateAxis<kAxisZ>(*this, allNodes, axis[2], node, index, box.min[2], box.max[2], a_addedPairs, a_removedPairs);
    }
}
