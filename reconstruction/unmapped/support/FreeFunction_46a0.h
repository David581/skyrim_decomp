// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// OAPIPELINE and its MatrixMixFromInt165Point1ToStereoSafe, MatrixMixFromInt16StereoTo5Point1Safe, MatrixMixFromInt16MonoTo5Point1Safe, MatrixMixFromFl32QuadTo5Point1Safe, MatrixMixFromFl325Point1ToStereoSafe, MatrixMixFromFl32MonoTo5Point1Safe: CRASHLOGGER_PDB(59818@2026.10.24)
// MatrixMixFromInt16MonoToStereoSafe, MatrixMixFromFl32StereoTo5Point1Safe, MatrixMixFromFl32MonoToStereoSafe: GUESS(medium); named like the others of the group for the channels they read and write
// MatrixMixParameters and its members, a_parameters, kInt16Scale: GUESS(medium)
// The local names of the channels, levels and steps (output, From, input): GUESS(medium); the usual order of the audio library
// This compiler is C++03, so the layout is checked with array types instead of static_assert.
#pragma once

#include <cstddef>

namespace OAPIPELINE {

// guess: packed to 4 bytes, because the 8-byte counts from 24 on are not aligned to 8.
#pragma pack(push, 4)
// What a mixing function works on. Every output channel has one level per input channel, output by output.
struct MatrixMixParameters {
    const void* source;         // 00, interleaved samples
    float* destination;         // 08, interleaved samples
    const float* levels;        // 10
    const float* levelSteps;    // 18, added to the levels after every frame; NULL for constant levels
    unsigned int unk20;         // 20
    std::size_t sampleCount;    // 24, over all input channels
    std::size_t unk2C;          // 2C
    std::size_t unk34;          // 34
    int addsToDestination;      // 3C, 0 to overwrite the destination
    int unk40;                  // 40
};
#pragma pack(pop)
typedef char CheckMatrixMixCount[offsetof(MatrixMixParameters, sampleCount) == 0x24 ? 1 : -1];
typedef char CheckMatrixMixAdds[offsetof(MatrixMixParameters, addsToDestination) == 0x3C ? 1 : -1];

void MatrixMixFromInt165Point1ToStereoSafe(const MatrixMixParameters* a_parameters);  // compared: 0x46a0
void MatrixMixFromInt16StereoTo5Point1Safe(const MatrixMixParameters* a_parameters);  // compared: 0x4b70
void MatrixMixFromInt16MonoTo5Point1Safe(const MatrixMixParameters* a_parameters);  // compared: 0x5080
void MatrixMixFromInt16MonoToStereoSafe(const MatrixMixParameters* a_parameters);  // compared: 0x5390
void MatrixMixFromFl32QuadTo5Point1Safe(const MatrixMixParameters* a_parameters);  // compared: 0x5c10
void MatrixMixFromFl325Point1ToStereoSafe(const MatrixMixParameters* a_parameters);  // compared: 0x64d0
void MatrixMixFromFl32StereoTo5Point1Safe(const MatrixMixParameters* a_parameters);  // compared: 0x6890
void MatrixMixFromFl32MonoTo5Point1Safe(const MatrixMixParameters* a_parameters);  // compared: 0x6c90
void MatrixMixFromFl32MonoToStereoSafe(const MatrixMixParameters* a_parameters);  // compared: 0x6f60

}  // namespace OAPIPELINE
