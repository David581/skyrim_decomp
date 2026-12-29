// Source exposure: mixed (pinned image listing, community declarations through hkpBpAxis_c11fc0.h).
// Code origin: original reconstruction from the pinned image with shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc106f0 Sweep_c106f0::MergeAxis
// CI hash: 0xc106f0 ?MergeAxis@Sweep_c106f0@@QEAAXPEAVhkpBpNode@hkp3AxisSweep@@HHHPEAVhkpBpEndPoint@3@@Z
// Adapted bodies: none
#include "Sweep_c106f0.h"

// Update the endpoint and its position in the owning node together.
inline void StoreEndpoint(hkp3AxisSweep::hkpBpAxis& a_axis, AxisNode* a_nodes, int a_direction,
                          AxisPoint* a_target, const AxisPoint& a_point)
{
    *a_target = a_point;
    const int position = static_cast<int>(a_target - a_axis.endPoints._data);
    const int member = a_direction * 2 + (a_target->value & 1);
    a_nodes[a_target->nodeIndex].*g_members20c6f28[member] = static_cast<std::uint16_t>(position);
}

// Merge the appended points into the sorted range between its two sentinels.
void Sweep_c106f0::MergeAxis(AxisNode* a_nodes, int a_size, int a_added, int a_direction, AxisPoint* a_scratch)
{
    for (int i = 0; i < a_size; ++i) {
        a_scratch[i] = endPoints._data[i];
    }
    AxisPoint* target = endPoints._data + 1;
    const AxisPoint* old = a_scratch + 1;
    const AxisPoint* added = endPoints._data + a_size;
    const AxisPoint* oldEnd = a_scratch + a_size - 1;
    const AxisPoint* addedEnd = endPoints._data + (a_size + a_added);
    while (old->value < added->value) {
        ++old;
        ++target;
    }
    if (old < oldEnd && added < addedEnd) {
        for (;;) {
            if (old->value < added->value || (old->value == added->value && old->nodeIndex < added->nodeIndex)) {
                StoreEndpoint(*this, a_nodes, a_direction, target++, *old++);
                if (old >= oldEnd) {
                    break;
                }
            } else {
                StoreEndpoint(*this, a_nodes, a_direction, target++, *added++);
                if (added >= addedEnd) {
                    break;
                }
            }
        }
    }
    while (added < addedEnd) {
        StoreEndpoint(*this, a_nodes, a_direction, target++, *added++);
    }
    while (old <= oldEnd) {
        StoreEndpoint(*this, a_nodes, a_direction, target++, *old++);
    }
}
