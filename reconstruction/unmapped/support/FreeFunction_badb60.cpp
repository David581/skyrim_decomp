// Source exposure: mixed (pinned image, CommonLibSSE-NG declarations and sibling names through the mass properties headers).
// Code origin: reconstruction from the pinned image with initialization adapted from ComputeScaledProperties.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xbadb60 SetMassFromShape_badb60
// CI hash: 0xbadb60 ?SetMassFromShape_badb60@@YAXPEBXMAEAUBodySettings_badb60@@@Z
// Adapted bodies: mass properties initialization from bshavok/FreeFunction_bada50.cpp (CC0-1.0).
#include "FreeFunction_badb60.h"

// Copy the computed mass properties into the body settings, leaving zero values for an empty shape.
void SetMassFromShape_badb60(const void* a_shape, float a_mass, BodySettings_badb60& a_settings)
{
    MassPropertiesc36420 properties;
    properties.volume = 0.0f;
    properties.mass = 0.0f;
    SetZerob738f0(properties.centerOfMass);
    for (auto& column : properties.inertiaTensor.columns) {
        SetZerob738f0(column);
    }
    ComputeScaledProperties(a_shape, a_mass, properties);
    a_settings.mass = properties.mass;
    a_settings.centerOfMass = properties.centerOfMass;
    a_settings.inertiaLocal = properties.inertiaTensor;
}
