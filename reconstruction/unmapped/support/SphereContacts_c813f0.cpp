// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, RTTI and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc813f0 SphereContacts_c813f0::Update
// CI hash: 0xc813f0 ?Update@SphereContacts_c813f0@@QEAAXAEBUhkpCdBody@@0AEBULimits_c813f0@@AEAUOutput_c813f0@@@Z
#include "SphereContacts_c813f0.h"

#include <math.h>

// Track a single contact between two spheres, choosing a fixed normal for coincident centers.
void SphereContacts_c813f0::Update(const hkpCdBody& first, const hkpCdBody& second,
    const Limits_c813f0& input, Output_c813f0& output)
{
    constexpr unsigned short invalid = 0xffff;
    hkTimerCommandAdd(g_timer1a1a358);
    const auto& a = *first.shape;
    const auto& b = *second.shape;
    const auto& centerB = second.motion->translation;
    const __m128 delta = _mm_sub_ps(first.motion->translation, centerB);  // Vector between sphere centers.
    const float squared = LengthSquared3(delta);
    const float limit = a.radius + b.radius + input.tolerance;
    if (squared < limit * limit) {
        Contact_c813f0& contact = *output.next;
        float separation;
        if (squared > 0.0f) {
            const float inverse = 1.0f / sqrtf(squared);
            contact.normal = _mm_mul_ps(_mm_set1_ps(inverse), delta);  // Normalize the separation vector.
            separation = squared * inverse - (b.radius + a.radius);
        } else {
            contact.normal = g_axis325a850;
            separation = -(b.radius + a.radius);
        }
        // The point lies on the surface of the second sphere.
        contact.position = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(b.radius), contact.normal), centerB);
        contact.normal.m128_f32[3] = separation;

        if (contactId == invalid) {
            contactId = manager->Add(first, second, input, output, nullptr, contact);
        }
        if (contactId != invalid) {
            contact.id = contactId;
            ++output.next;
        }
    } else if (contactId != invalid) {
        manager->Remove(contactId, output.owner);
        contactId = invalid;
    }
    hkTimerCommandAdd(g_timerEnd);
}
