// Source exposure: binary-analysis (pinned image and related reconstructions in this project).
// Code origin: original declarations from the pinned image, assignment adapted from PathingRequestLOS_4f80b0.h.
// SPDX-License-Identifier: CC0-1.0
// Function1574230, Curve1574230, Sample1574230, Point1574230, Array1574230, controls, samples, position, distance, Evaluate, CopyTo, Resize, DistanceTo: STANDIN GUESS(low); a curve evaluated at uniform intervals with a running sum of distances
// x, y, z, data, count, unk08, a_curve, a_controls, a_sampleCount, a_other, a_target, a_count, a_t, dx, dy, dz, i, t: GUESS(low); names describe their roles in the point arithmetic and array accesses
// SampleCurve1574230, Controls: GUESS(low); the two inputs share the sampling algorithm and differ in their copy operation.
// Adapted bodies: Point1574230::operator= from Point4f80b0 in PathingRequestLOS_4f80b0.h (CC0-1.0).
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Point1574230
{
    float x;
    float y;
    float z;

    // Copy the three coordinates in order.
    Point1574230& operator=(const Point1574230& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    // Return the straight-line distance between two positions.
    float DistanceTo(const Point1574230& a_other) const
    {
        const float dx = x - a_other.x;
        const float dy = y - a_other.y;
        const float dz = z - a_other.z;
        return sqrtf(dx * dx + dy * dy + dz * dz);
    }
};

struct Sample1574230
{
    Point1574230 position;
    float        distance;
};
static_assert(sizeof(Sample1574230) == 0x10, "Sample1574230 size");

template <class T>
struct Array1574230
{
    T*            data;
    std::uint64_t unk08;
    std::uint32_t count;

    bool CopyTo(Array1574230& a_target) const;  // external: 0x4f8520
    bool Resize(std::uint32_t a_count);        // external: 0x1574d10
};

struct Curve1574230
{
    Array1574230<Point1574230>  controls;
    Array1574230<Sample1574230> samples;

    Point1574230 Evaluate(float a_t) const;  // external: 0x1574590
};
static_assert(offsetof(Curve1574230, samples) == 0x18, "Curve1574230 samples offset");

// Sample the curve at uniform intervals and accumulate the distance along the resulting segments.
// With multiple samples, the initial distance comes from the first slot after resizing.
template <class Controls>
inline void SampleCurve1574230(Curve1574230* a_curve, const Controls& a_controls, std::uint32_t a_sampleCount)
{
    auto& controls = a_curve->controls;
    auto& samples = a_curve->samples;
    a_controls.CopyTo(controls);
    samples.Resize(a_sampleCount);
    if (samples.count == 1) {
        samples.data[0].position = controls.data[controls.count - 1];
        samples.data[0].distance = samples.data[0].position.DistanceTo(controls.data[0]);
        return;
    }

    for (std::uint32_t i = 0; i < samples.count; ++i) {
        const float t = static_cast<float>(i) / static_cast<float>(samples.count - 1);
        samples.data[i].position = a_curve->Evaluate(t);
        if (i != 0) {
            samples.data[i].distance = samples.data[i - 1].distance +
                samples.data[i].position.DistanceTo(samples.data[i - 1].position);
        }
    }
}

void Function1574230(Curve1574230* a_curve, const Array1574230<Point1574230>& a_controls, std::uint32_t a_sampleCount);  // compared: 0x1574230
