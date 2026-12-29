// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_8_o2.cpp:10
// GetEffectTechniqueName, a_technique, a_buffer, a_bufferSize, kEffectTechnique, kVertexColorTag, kIndexedTag, kTextureTag, kSkinnedTag, kNormalsTag, kBinormalTangentTag, kFogTag, kAlphaBlendTag, kMultiplyBlendTag, kParticlesTag, kStripParticlesTag, kBloodTag, kMembraneTag, kLightingTag, kProjectedUvTag, kSoftTag, kGrayscaleColorAlphaTag, kGrayscaleColorTag, kGrayscaleAlphaTag, kIgnoreTextureAlphaTag, kMultiplyBlendDecalTag, kAlphaTestTag, kSkyObjectTag, kOpaqueTag: GUESS(low)
#pragma once

#include <cstdint>

// The shader name and the short tags appended to it.
extern const char kEffectTechnique[];
extern const char kVertexColorTag[];
extern const char kIndexedTag[];
extern const char kTextureTag[];
extern const char kSkinnedTag[];
extern const char kNormalsTag[];
extern const char kBinormalTangentTag[];
extern const char kFogTag[];
extern const char kAlphaBlendTag[];
extern const char kMultiplyBlendTag[];
extern const char kParticlesTag[];
extern const char kStripParticlesTag[];
extern const char kBloodTag[];
extern const char kMembraneTag[];
extern const char kLightingTag[];
extern const char kProjectedUvTag[];
extern const char kSoftTag[];
extern const char kGrayscaleColorAlphaTag[];
extern const char kGrayscaleColorTag[];
extern const char kGrayscaleAlphaTag[];
extern const char kIgnoreTextureAlphaTag[];
extern const char kMultiplyBlendDecalTag[];
extern const char kAlphaTestTag[];
extern const char kSkyObjectTag[];
extern const char kOpaqueTag[];

void GetEffectTechniqueName(std::uint32_t a_technique, char* a_buffer, std::uint32_t a_bufferSize);  // compared: 0x1558590
