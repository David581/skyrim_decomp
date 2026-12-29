// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed, also through the included header; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_e74d90.cpp, which follows the sibling decompilation; adapted bodies: ConvertHsiToRgb_e75880.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe75880 Color_e75880::SetHSI
// CI hash: 0xe75880 ?SetHSI@Color_e75880@@QEAAXMMM@Z
// ConvertHsiToRgb_e75880: GUESS(low); the merged name with the address of this unit
// hue, saturation, intensity, red, green, blue, r, g, b, slope, upper, lower: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged ConvertHsiToRgb of unmapped/support/FreeFunction_e74d90.cpp
// kSixthOfCircle, kThirdOfCircle, kHalfCircle, kTwoThirdsOfCircle, kFiveSixthsOfCircle: GUESS(low); as in the merged unit
// tan, sqrt: declared in the included header cmath
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_5_o2.cpp:387
// Adapted bodies: ConvertHsiToRgb_e75880 repeats ConvertHsiToRgb of unmapped/support/FreeFunction_e74d90.cpp (CC0-1.0), which is adapted from the sibling source above.
#include "Color_e75880.h"

#include <cmath>

namespace
{
constexpr double kSixthOfCircle = 1.0471975511965979;
constexpr double kThirdOfCircle = 2.0943951023931957;
constexpr double kHalfCircle = 3.141592653589793;
constexpr double kTwoThirdsOfCircle = 4.188790204786391;
constexpr double kFiveSixthsOfCircle = 5.235987755982989;
}  // namespace

// Converts a color from hue, saturation and intensity to its three parts. This is the inline copy of the function at
// address 0xe74d90; every third of the color circle has one part that depends only on the saturation and the intensity.
inline void ConvertHsiToRgb_e75880(double hue, double saturation, double intensity, double& red, double& green, double& blue)
{
    double r, g, b;
    if (hue == 0.0) {
        r = g = b = intensity;
    } else if (hue > 0.0 && hue < kThirdOfCircle) {
        double slope = tan(hue - kSixthOfCircle) * (1.0 / sqrt(3.0));
        double upper = 1.5 * slope + 1.5;
        b = intensity * (1.0 - saturation);
        double lower = 1.5 * slope + 0.5;
        g = intensity * upper - b * lower;
        r = 3.0 * intensity - g - b;
    } else if (hue >= kThirdOfCircle && hue < kTwoThirdsOfCircle) {
        double slope = tan(hue - kHalfCircle) * (1.0 / sqrt(3.0));
        double upper = 1.5 * slope + 1.5;
        r = intensity * (1.0 - saturation);
        double lower = 1.5 * slope + 0.5;
        b = intensity * upper - r * lower;
        g = 3.0 * intensity - b - r;
    } else {
        double slope = tan(hue - kFiveSixthsOfCircle) * (1.0 / sqrt(3.0));
        double upper = 1.5 * slope + 1.5;
        g = intensity * (1.0 - saturation);
        double lower = 1.5 * slope + 0.5;
        r = intensity * upper - g * lower;
        b = 3.0 * intensity - r - g;
    }
    red = r;
    green = g;
    blue = b;
}

// Sets the red, green and blue parts from a hue in radians and a saturation and an intensity from 0 to 1.
void Color_e75880::SetHSI(float hsiHue, float hsiSaturation, float hsiIntensity)
{
    double red, green, blue;
    ConvertHsiToRgb_e75880(hsiHue, hsiSaturation, hsiIntensity, red, green, blue);
    SetRGBFloat(static_cast<float>(red), static_cast<float>(green), static_cast<float>(blue));
}
