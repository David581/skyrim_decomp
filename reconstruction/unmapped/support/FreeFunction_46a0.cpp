// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o2-gs.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_7_f6.cpp:41 resembles MatrixMixFromInt16MonoTo5Point1Safe (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_7_f6.cpp:346 resembles MatrixMixFromFl32QuadTo5Point1Safe (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x46a0 OAPIPELINE::MatrixMixFromInt165Point1ToStereoSafe
// 0x4b70 OAPIPELINE::MatrixMixFromInt16StereoTo5Point1Safe
// 0x5080 OAPIPELINE::MatrixMixFromInt16MonoTo5Point1Safe
// 0x5390 OAPIPELINE::MatrixMixFromInt16MonoToStereoSafe
// 0x5c10 OAPIPELINE::MatrixMixFromFl32QuadTo5Point1Safe
// 0x64d0 OAPIPELINE::MatrixMixFromFl325Point1ToStereoSafe
// 0x6890 OAPIPELINE::MatrixMixFromFl32StereoTo5Point1Safe
// 0x6c90 OAPIPELINE::MatrixMixFromFl32MonoTo5Point1Safe
// 0x6f60 OAPIPELINE::MatrixMixFromFl32MonoToStereoSafe
#include "FreeFunction_46a0.h"

namespace OAPIPELINE {

// Brings a 16-bit sample to the range from -1 to 1.
static const float kInt16Scale = 1.0f / 32768.0f;

// The names of the channels follow the usual order of the audio library.
// guess: __restrict, because the samples and the levels never overlap.
// guess: the flag addsToDestination is widened to the size of a pointer once, before the loops, which only test it.

// Mixes 5.1 channels down to stereo.
void MatrixMixFromInt165Point1ToStereoSafe(const MatrixMixParameters* a_parameters)
{
    const short* __restrict source = static_cast<const short*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    const std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict levels = a_parameters->levels;
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;
    float leftFromFrontLeft = levels[0] * kInt16Scale;
    float leftFromFrontRight = levels[1] * kInt16Scale;
    float leftFromCenter = levels[2] * kInt16Scale;
    float leftFromLowFrequency = levels[3] * kInt16Scale;
    float leftFromBackLeft = levels[4] * kInt16Scale;
    float leftFromBackRight = levels[5] * kInt16Scale;
    float rightFromFrontLeft = levels[6] * kInt16Scale;
    float rightFromFrontRight = levels[7] * kInt16Scale;
    float rightFromCenter = levels[8] * kInt16Scale;
    float rightFromLowFrequency = levels[9] * kInt16Scale;
    float rightFromBackLeft = levels[10] * kInt16Scale;
    float rightFromBackRight = levels[11] * kInt16Scale;
    const float* __restrict steps = a_parameters->levelSteps;

    if (steps == NULL) {
        for (std::size_t i = 0; i < sampleCount; i += 6) {
            const float frontLeft = *source++;
            const float frontRight = *source++;
            const float center = *source++;
            const float lowFrequency = *source++;
            const float backLeft = *source++;
            const float backRight = *source++;
            if (addsToDestination) {
                *destination++ += backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ += backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            } else {
                *destination++ = backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ = backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            }
        }
    } else {
        const float leftFromFrontLeftStep = steps[0] * kInt16Scale;
        const float leftFromFrontRightStep = steps[1] * kInt16Scale;
        const float leftFromCenterStep = steps[2] * kInt16Scale;
        const float leftFromLowFrequencyStep = steps[3] * kInt16Scale;
        const float leftFromBackLeftStep = steps[4] * kInt16Scale;
        const float leftFromBackRightStep = steps[5] * kInt16Scale;
        const float rightFromFrontLeftStep = steps[6] * kInt16Scale;
        const float rightFromFrontRightStep = steps[7] * kInt16Scale;
        const float rightFromCenterStep = steps[8] * kInt16Scale;
        const float rightFromLowFrequencyStep = steps[9] * kInt16Scale;
        const float rightFromBackLeftStep = steps[10] * kInt16Scale;
        const float rightFromBackRightStep = steps[11] * kInt16Scale;
        for (std::size_t i = 0; i < sampleCount; i += 6) {
            const float frontLeft = *source++;
            const float frontRight = *source++;
            const float center = *source++;
            const float lowFrequency = *source++;
            const float backLeft = *source++;
            const float backRight = *source++;
            if (addsToDestination) {
                *destination++ += backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ += backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            } else {
                *destination++ = backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ = backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            }
            leftFromFrontLeft += leftFromFrontLeftStep;
            leftFromFrontRight += leftFromFrontRightStep;
            leftFromCenter += leftFromCenterStep;
            leftFromLowFrequency += leftFromLowFrequencyStep;
            leftFromBackLeft += leftFromBackLeftStep;
            leftFromBackRight += leftFromBackRightStep;
            rightFromFrontLeft += rightFromFrontLeftStep;
            rightFromFrontRight += rightFromFrontRightStep;
            rightFromCenter += rightFromCenterStep;
            rightFromLowFrequency += rightFromLowFrequencyStep;
            rightFromBackLeft += rightFromBackLeftStep;
            rightFromBackRight += rightFromBackRightStep;
        }
    }
}

// Spreads stereo over 5.1 channels.
void MatrixMixFromInt16StereoTo5Point1Safe(const MatrixMixParameters* a_parameters)
{
    const short* __restrict source = static_cast<const short*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    const std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict levels = a_parameters->levels;
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;
    float frontLeftFromLeft = levels[0] * kInt16Scale;
    float frontLeftFromRight = levels[1] * kInt16Scale;
    float frontRightFromLeft = levels[2] * kInt16Scale;
    float frontRightFromRight = levels[3] * kInt16Scale;
    float centerFromLeft = levels[4] * kInt16Scale;
    float centerFromRight = levels[5] * kInt16Scale;
    float lowFrequencyFromLeft = levels[6] * kInt16Scale;
    float lowFrequencyFromRight = levels[7] * kInt16Scale;
    float backLeftFromLeft = levels[8] * kInt16Scale;
    float backLeftFromRight = levels[9] * kInt16Scale;
    float backRightFromLeft = levels[10] * kInt16Scale;
    float backRightFromRight = levels[11] * kInt16Scale;
    const float* __restrict steps = a_parameters->levelSteps;

    if (steps == NULL) {
        for (std::size_t i = 0; i < sampleCount; i += 2) {
            const float left = *source++;
            const float right = *source++;
            if (addsToDestination) {
                *destination++ += right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ += right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ += right * centerFromRight + left * centerFromLeft;
                *destination++ += right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ += right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ += right * backRightFromRight + left * backRightFromLeft;
            } else {
                *destination++ = right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ = right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ = right * centerFromRight + left * centerFromLeft;
                *destination++ = right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ = right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ = right * backRightFromRight + left * backRightFromLeft;
            }
        }
    } else {
        const float frontLeftFromLeftStep = steps[0] * kInt16Scale;
        const float frontLeftFromRightStep = steps[1] * kInt16Scale;
        const float frontRightFromLeftStep = steps[2] * kInt16Scale;
        const float frontRightFromRightStep = steps[3] * kInt16Scale;
        const float centerFromLeftStep = steps[4] * kInt16Scale;
        const float centerFromRightStep = steps[5] * kInt16Scale;
        const float lowFrequencyFromLeftStep = steps[6] * kInt16Scale;
        const float lowFrequencyFromRightStep = steps[7] * kInt16Scale;
        const float backLeftFromLeftStep = steps[8] * kInt16Scale;
        const float backLeftFromRightStep = steps[9] * kInt16Scale;
        const float backRightFromLeftStep = steps[10] * kInt16Scale;
        const float backRightFromRightStep = steps[11] * kInt16Scale;
        for (std::size_t i = 0; i < sampleCount; i += 2) {
            const float left = *source++;
            const float right = *source++;
            if (addsToDestination) {
                *destination++ += right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ += right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ += right * centerFromRight + left * centerFromLeft;
                *destination++ += right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ += right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ += right * backRightFromRight + left * backRightFromLeft;
            } else {
                *destination++ = right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ = right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ = right * centerFromRight + left * centerFromLeft;
                *destination++ = right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ = right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ = right * backRightFromRight + left * backRightFromLeft;
            }
            frontLeftFromLeft += frontLeftFromLeftStep;
            frontLeftFromRight += frontLeftFromRightStep;
            frontRightFromLeft += frontRightFromLeftStep;
            frontRightFromRight += frontRightFromRightStep;
            centerFromLeft += centerFromLeftStep;
            centerFromRight += centerFromRightStep;
            lowFrequencyFromLeft += lowFrequencyFromLeftStep;
            lowFrequencyFromRight += lowFrequencyFromRightStep;
            backLeftFromLeft += backLeftFromLeftStep;
            backLeftFromRight += backLeftFromRightStep;
            backRightFromLeft += backRightFromLeftStep;
            backRightFromRight += backRightFromRightStep;
        }
    }
}

// Spreads one channel over 5.1 channels.
void MatrixMixFromInt16MonoTo5Point1Safe(const MatrixMixParameters* a_parameters)
{
    const short* __restrict source = static_cast<const short*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict levels = a_parameters->levels;
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;
    float frontLeftLevel = levels[0] * kInt16Scale;
    float frontRightLevel = levels[1] * kInt16Scale;
    float centerLevel = levels[2] * kInt16Scale;
    float lowFrequencyLevel = levels[3] * kInt16Scale;
    float backLeftLevel = levels[4] * kInt16Scale;
    float backRightLevel = levels[5] * kInt16Scale;
    const float* __restrict steps = a_parameters->levelSteps;

    if (steps == NULL) {
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * frontLeftLevel;
                *destination++ += sample * frontRightLevel;
                *destination++ += sample * centerLevel;
                *destination++ += sample * lowFrequencyLevel;
                *destination++ += sample * backLeftLevel;
                *destination++ += sample * backRightLevel;
            } else {
                *destination++ = sample * frontLeftLevel;
                *destination++ = sample * frontRightLevel;
                *destination++ = sample * centerLevel;
                *destination++ = sample * lowFrequencyLevel;
                *destination++ = sample * backLeftLevel;
                *destination++ = sample * backRightLevel;
            }
        }
    } else {
        const float frontLeftLevelStep = steps[0] * kInt16Scale;
        const float frontRightLevelStep = steps[1] * kInt16Scale;
        const float centerLevelStep = steps[2] * kInt16Scale;
        const float lowFrequencyLevelStep = steps[3] * kInt16Scale;
        const float backLeftLevelStep = steps[4] * kInt16Scale;
        const float backRightLevelStep = steps[5] * kInt16Scale;
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * frontLeftLevel;
                *destination++ += sample * frontRightLevel;
                *destination++ += sample * centerLevel;
                *destination++ += sample * lowFrequencyLevel;
                *destination++ += sample * backLeftLevel;
                *destination++ += sample * backRightLevel;
            } else {
                *destination++ = sample * frontLeftLevel;
                *destination++ = sample * frontRightLevel;
                *destination++ = sample * centerLevel;
                *destination++ = sample * lowFrequencyLevel;
                *destination++ = sample * backLeftLevel;
                *destination++ = sample * backRightLevel;
            }
            frontLeftLevel += frontLeftLevelStep;
            frontRightLevel += frontRightLevelStep;
            centerLevel += centerLevelStep;
            lowFrequencyLevel += lowFrequencyLevelStep;
            backLeftLevel += backLeftLevelStep;
            backRightLevel += backRightLevelStep;
        }
    }
}

// Spreads one channel over stereo.
void MatrixMixFromInt16MonoToStereoSafe(const MatrixMixParameters* a_parameters)
{
    const short* __restrict source = static_cast<const short*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict levels = a_parameters->levels;
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;
    float leftLevel = levels[0] * kInt16Scale;
    float rightLevel = levels[1] * kInt16Scale;
    const float* __restrict steps = a_parameters->levelSteps;

    if (steps == NULL) {
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * leftLevel;
                *destination++ += sample * rightLevel;
            } else {
                *destination++ = sample * leftLevel;
                *destination++ = sample * rightLevel;
            }
        }
    } else {
        const float leftLevelStep = steps[0] * kInt16Scale;
        const float rightLevelStep = steps[1] * kInt16Scale;
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * leftLevel;
                *destination++ += sample * rightLevel;
            } else {
                *destination++ = sample * leftLevel;
                *destination++ = sample * rightLevel;
            }
            leftLevel += leftLevelStep;
            rightLevel += rightLevelStep;
        }
    }
}

// Spreads four channels over 5.1 channels.
void MatrixMixFromFl32QuadTo5Point1Safe(const MatrixMixParameters* a_parameters)
{
    const float* __restrict source = static_cast<const float*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    const std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict steps = a_parameters->levelSteps;
    const float* __restrict levels = a_parameters->levels;
    float frontLeftFromFrontLeft = levels[0];
    float frontLeftFromFrontRight = levels[1];
    float frontLeftFromBackLeft = levels[2];
    float frontLeftFromBackRight = levels[3];
    float frontRightFromFrontLeft = levels[4];
    float frontRightFromFrontRight = levels[5];
    float frontRightFromBackLeft = levels[6];
    float frontRightFromBackRight = levels[7];
    float centerFromFrontLeft = levels[8];
    float centerFromFrontRight = levels[9];
    float centerFromBackLeft = levels[10];
    float centerFromBackRight = levels[11];
    float lowFrequencyFromFrontLeft = levels[12];
    float lowFrequencyFromFrontRight = levels[13];
    float lowFrequencyFromBackLeft = levels[14];
    float lowFrequencyFromBackRight = levels[15];
    float backLeftFromFrontLeft = levels[16];
    float backLeftFromFrontRight = levels[17];
    float backLeftFromBackLeft = levels[18];
    float backLeftFromBackRight = levels[19];
    float backRightFromFrontLeft = levels[20];
    float backRightFromFrontRight = levels[21];
    float backRightFromBackLeft = levels[22];
    float backRightFromBackRight = levels[23];
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;

    if (steps == NULL) {
        for (std::size_t i = 0; i < sampleCount; i += 4) {
            const float frontLeft = *source++;
            const float frontRight = *source++;
            const float backLeft = *source++;
            const float backRight = *source++;
            if (addsToDestination) {
                *destination++ += backRight * frontLeftFromBackRight + backLeft * frontLeftFromBackLeft + frontRight * frontLeftFromFrontRight + frontLeft * frontLeftFromFrontLeft;
                *destination++ += backRight * frontRightFromBackRight + backLeft * frontRightFromBackLeft + frontRight * frontRightFromFrontRight + frontLeft * frontRightFromFrontLeft;
                *destination++ += backRight * centerFromBackRight + backLeft * centerFromBackLeft + frontRight * centerFromFrontRight + frontLeft * centerFromFrontLeft;
                *destination++ += backRight * lowFrequencyFromBackRight + backLeft * lowFrequencyFromBackLeft + frontRight * lowFrequencyFromFrontRight + frontLeft * lowFrequencyFromFrontLeft;
                *destination++ += backRight * backLeftFromBackRight + backLeft * backLeftFromBackLeft + frontRight * backLeftFromFrontRight + frontLeft * backLeftFromFrontLeft;
                *destination++ += backRight * backRightFromBackRight + backLeft * backRightFromBackLeft + frontRight * backRightFromFrontRight + frontLeft * backRightFromFrontLeft;
            } else {
                *destination++ = backRight * frontLeftFromBackRight + backLeft * frontLeftFromBackLeft + frontRight * frontLeftFromFrontRight + frontLeft * frontLeftFromFrontLeft;
                *destination++ = backRight * frontRightFromBackRight + backLeft * frontRightFromBackLeft + frontRight * frontRightFromFrontRight + frontLeft * frontRightFromFrontLeft;
                *destination++ = backRight * centerFromBackRight + backLeft * centerFromBackLeft + frontRight * centerFromFrontRight + frontLeft * centerFromFrontLeft;
                *destination++ = backRight * lowFrequencyFromBackRight + backLeft * lowFrequencyFromBackLeft + frontRight * lowFrequencyFromFrontRight + frontLeft * lowFrequencyFromFrontLeft;
                *destination++ = backRight * backLeftFromBackRight + backLeft * backLeftFromBackLeft + frontRight * backLeftFromFrontRight + frontLeft * backLeftFromFrontLeft;
                *destination++ = backRight * backRightFromBackRight + backLeft * backRightFromBackLeft + frontRight * backRightFromFrontRight + frontLeft * backRightFromFrontLeft;
            }
        }
    } else {
        const float frontLeftFromFrontLeftStep = steps[0];
        const float frontLeftFromFrontRightStep = steps[1];
        const float frontLeftFromBackLeftStep = steps[2];
        const float frontLeftFromBackRightStep = steps[3];
        const float frontRightFromFrontLeftStep = steps[4];
        const float frontRightFromFrontRightStep = steps[5];
        const float frontRightFromBackLeftStep = steps[6];
        const float frontRightFromBackRightStep = steps[7];
        const float centerFromFrontLeftStep = steps[8];
        const float centerFromFrontRightStep = steps[9];
        const float centerFromBackLeftStep = steps[10];
        const float centerFromBackRightStep = steps[11];
        const float lowFrequencyFromFrontLeftStep = steps[12];
        const float lowFrequencyFromFrontRightStep = steps[13];
        const float lowFrequencyFromBackLeftStep = steps[14];
        const float lowFrequencyFromBackRightStep = steps[15];
        const float backLeftFromFrontLeftStep = steps[16];
        const float backLeftFromFrontRightStep = steps[17];
        const float backLeftFromBackLeftStep = steps[18];
        const float backLeftFromBackRightStep = steps[19];
        const float backRightFromFrontLeftStep = steps[20];
        const float backRightFromFrontRightStep = steps[21];
        const float backRightFromBackLeftStep = steps[22];
        const float backRightFromBackRightStep = steps[23];
        for (std::size_t i = 0; i < sampleCount; i += 4) {
            const float frontLeft = *source++;
            const float frontRight = *source++;
            const float backLeft = *source++;
            const float backRight = *source++;
            if (addsToDestination) {
                *destination++ += backRight * frontLeftFromBackRight + backLeft * frontLeftFromBackLeft + frontRight * frontLeftFromFrontRight + frontLeft * frontLeftFromFrontLeft;
                *destination++ += backRight * frontRightFromBackRight + backLeft * frontRightFromBackLeft + frontRight * frontRightFromFrontRight + frontLeft * frontRightFromFrontLeft;
                *destination++ += backRight * centerFromBackRight + backLeft * centerFromBackLeft + frontRight * centerFromFrontRight + frontLeft * centerFromFrontLeft;
                *destination++ += backRight * lowFrequencyFromBackRight + backLeft * lowFrequencyFromBackLeft + frontRight * lowFrequencyFromFrontRight + frontLeft * lowFrequencyFromFrontLeft;
                *destination++ += backRight * backLeftFromBackRight + backLeft * backLeftFromBackLeft + frontRight * backLeftFromFrontRight + frontLeft * backLeftFromFrontLeft;
                *destination++ += backRight * backRightFromBackRight + backLeft * backRightFromBackLeft + frontRight * backRightFromFrontRight + frontLeft * backRightFromFrontLeft;
            } else {
                *destination++ = backRight * frontLeftFromBackRight + backLeft * frontLeftFromBackLeft + frontRight * frontLeftFromFrontRight + frontLeft * frontLeftFromFrontLeft;
                *destination++ = backRight * frontRightFromBackRight + backLeft * frontRightFromBackLeft + frontRight * frontRightFromFrontRight + frontLeft * frontRightFromFrontLeft;
                *destination++ = backRight * centerFromBackRight + backLeft * centerFromBackLeft + frontRight * centerFromFrontRight + frontLeft * centerFromFrontLeft;
                *destination++ = backRight * lowFrequencyFromBackRight + backLeft * lowFrequencyFromBackLeft + frontRight * lowFrequencyFromFrontRight + frontLeft * lowFrequencyFromFrontLeft;
                *destination++ = backRight * backLeftFromBackRight + backLeft * backLeftFromBackLeft + frontRight * backLeftFromFrontRight + frontLeft * backLeftFromFrontLeft;
                *destination++ = backRight * backRightFromBackRight + backLeft * backRightFromBackLeft + frontRight * backRightFromFrontRight + frontLeft * backRightFromFrontLeft;
            }
            frontLeftFromFrontLeft += frontLeftFromFrontLeftStep;
            frontLeftFromFrontRight += frontLeftFromFrontRightStep;
            frontLeftFromBackLeft += frontLeftFromBackLeftStep;
            frontLeftFromBackRight += frontLeftFromBackRightStep;
            frontRightFromFrontLeft += frontRightFromFrontLeftStep;
            frontRightFromFrontRight += frontRightFromFrontRightStep;
            frontRightFromBackLeft += frontRightFromBackLeftStep;
            frontRightFromBackRight += frontRightFromBackRightStep;
            centerFromFrontLeft += centerFromFrontLeftStep;
            centerFromFrontRight += centerFromFrontRightStep;
            centerFromBackLeft += centerFromBackLeftStep;
            centerFromBackRight += centerFromBackRightStep;
            lowFrequencyFromFrontLeft += lowFrequencyFromFrontLeftStep;
            lowFrequencyFromFrontRight += lowFrequencyFromFrontRightStep;
            lowFrequencyFromBackLeft += lowFrequencyFromBackLeftStep;
            lowFrequencyFromBackRight += lowFrequencyFromBackRightStep;
            backLeftFromFrontLeft += backLeftFromFrontLeftStep;
            backLeftFromFrontRight += backLeftFromFrontRightStep;
            backLeftFromBackLeft += backLeftFromBackLeftStep;
            backLeftFromBackRight += backLeftFromBackRightStep;
            backRightFromFrontLeft += backRightFromFrontLeftStep;
            backRightFromFrontRight += backRightFromFrontRightStep;
            backRightFromBackLeft += backRightFromBackLeftStep;
            backRightFromBackRight += backRightFromBackRightStep;
        }
    }
}

// Mixes 5.1 channels down to stereo.
void MatrixMixFromFl325Point1ToStereoSafe(const MatrixMixParameters* a_parameters)
{
    const float* __restrict source = static_cast<const float*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    const std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict steps = a_parameters->levelSteps;
    const float* __restrict levels = a_parameters->levels;
    float leftFromFrontLeft = levels[0];
    float leftFromFrontRight = levels[1];
    float leftFromCenter = levels[2];
    float leftFromLowFrequency = levels[3];
    float leftFromBackLeft = levels[4];
    float leftFromBackRight = levels[5];
    float rightFromFrontLeft = levels[6];
    float rightFromFrontRight = levels[7];
    float rightFromCenter = levels[8];
    float rightFromLowFrequency = levels[9];
    float rightFromBackLeft = levels[10];
    float rightFromBackRight = levels[11];
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;

    if (steps == NULL) {
        for (std::size_t i = 0; i < sampleCount; i += 6) {
            const float frontLeft = *source++;
            const float frontRight = *source++;
            const float center = *source++;
            const float lowFrequency = *source++;
            const float backLeft = *source++;
            const float backRight = *source++;
            if (addsToDestination) {
                *destination++ += backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ += backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            } else {
                *destination++ = backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ = backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            }
        }
    } else {
        const float leftFromFrontLeftStep = steps[0];
        const float leftFromFrontRightStep = steps[1];
        const float leftFromCenterStep = steps[2];
        const float leftFromLowFrequencyStep = steps[3];
        const float leftFromBackLeftStep = steps[4];
        const float leftFromBackRightStep = steps[5];
        const float rightFromFrontLeftStep = steps[6];
        const float rightFromFrontRightStep = steps[7];
        const float rightFromCenterStep = steps[8];
        const float rightFromLowFrequencyStep = steps[9];
        const float rightFromBackLeftStep = steps[10];
        const float rightFromBackRightStep = steps[11];
        for (std::size_t i = 0; i < sampleCount; i += 6) {
            const float frontLeft = *source++;
            const float frontRight = *source++;
            const float center = *source++;
            const float lowFrequency = *source++;
            const float backLeft = *source++;
            const float backRight = *source++;
            if (addsToDestination) {
                *destination++ += backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ += backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            } else {
                *destination++ = backRight * leftFromBackRight + backLeft * leftFromBackLeft + lowFrequency * leftFromLowFrequency + center * leftFromCenter + frontRight * leftFromFrontRight + frontLeft * leftFromFrontLeft;
                *destination++ = backRight * rightFromBackRight + backLeft * rightFromBackLeft + lowFrequency * rightFromLowFrequency + center * rightFromCenter + frontRight * rightFromFrontRight + frontLeft * rightFromFrontLeft;
            }
            leftFromFrontLeft += leftFromFrontLeftStep;
            leftFromFrontRight += leftFromFrontRightStep;
            leftFromCenter += leftFromCenterStep;
            leftFromLowFrequency += leftFromLowFrequencyStep;
            leftFromBackLeft += leftFromBackLeftStep;
            leftFromBackRight += leftFromBackRightStep;
            rightFromFrontLeft += rightFromFrontLeftStep;
            rightFromFrontRight += rightFromFrontRightStep;
            rightFromCenter += rightFromCenterStep;
            rightFromLowFrequency += rightFromLowFrequencyStep;
            rightFromBackLeft += rightFromBackLeftStep;
            rightFromBackRight += rightFromBackRightStep;
        }
    }
}

// Spreads stereo over 5.1 channels.
void MatrixMixFromFl32StereoTo5Point1Safe(const MatrixMixParameters* a_parameters)
{
    const float* __restrict source = static_cast<const float*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    const std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict steps = a_parameters->levelSteps;
    const float* __restrict levels = a_parameters->levels;
    float frontLeftFromLeft = levels[0];
    float frontLeftFromRight = levels[1];
    float frontRightFromLeft = levels[2];
    float frontRightFromRight = levels[3];
    float centerFromLeft = levels[4];
    float centerFromRight = levels[5];
    float lowFrequencyFromLeft = levels[6];
    float lowFrequencyFromRight = levels[7];
    float backLeftFromLeft = levels[8];
    float backLeftFromRight = levels[9];
    float backRightFromLeft = levels[10];
    float backRightFromRight = levels[11];
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;

    if (steps == NULL) {
        for (std::size_t i = 0; i < sampleCount; i += 2) {
            const float left = *source++;
            const float right = *source++;
            if (addsToDestination) {
                *destination++ += right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ += right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ += right * centerFromRight + left * centerFromLeft;
                *destination++ += right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ += right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ += right * backRightFromRight + left * backRightFromLeft;
            } else {
                *destination++ = right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ = right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ = right * centerFromRight + left * centerFromLeft;
                *destination++ = right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ = right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ = right * backRightFromRight + left * backRightFromLeft;
            }
        }
    } else {
        const float frontLeftFromLeftStep = steps[0];
        const float frontLeftFromRightStep = steps[1];
        const float frontRightFromLeftStep = steps[2];
        const float frontRightFromRightStep = steps[3];
        const float centerFromLeftStep = steps[4];
        const float centerFromRightStep = steps[5];
        const float lowFrequencyFromLeftStep = steps[6];
        const float lowFrequencyFromRightStep = steps[7];
        const float backLeftFromLeftStep = steps[8];
        const float backLeftFromRightStep = steps[9];
        const float backRightFromLeftStep = steps[10];
        const float backRightFromRightStep = steps[11];
        for (std::size_t i = 0; i < sampleCount; i += 2) {
            const float left = *source++;
            const float right = *source++;
            if (addsToDestination) {
                *destination++ += right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ += right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ += right * centerFromRight + left * centerFromLeft;
                *destination++ += right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ += right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ += right * backRightFromRight + left * backRightFromLeft;
            } else {
                *destination++ = right * frontLeftFromRight + left * frontLeftFromLeft;
                *destination++ = right * frontRightFromRight + left * frontRightFromLeft;
                *destination++ = right * centerFromRight + left * centerFromLeft;
                *destination++ = right * lowFrequencyFromRight + left * lowFrequencyFromLeft;
                *destination++ = right * backLeftFromRight + left * backLeftFromLeft;
                *destination++ = right * backRightFromRight + left * backRightFromLeft;
            }
            frontLeftFromLeft += frontLeftFromLeftStep;
            frontLeftFromRight += frontLeftFromRightStep;
            frontRightFromLeft += frontRightFromLeftStep;
            frontRightFromRight += frontRightFromRightStep;
            centerFromLeft += centerFromLeftStep;
            centerFromRight += centerFromRightStep;
            lowFrequencyFromLeft += lowFrequencyFromLeftStep;
            lowFrequencyFromRight += lowFrequencyFromRightStep;
            backLeftFromLeft += backLeftFromLeftStep;
            backLeftFromRight += backLeftFromRightStep;
            backRightFromLeft += backRightFromLeftStep;
            backRightFromRight += backRightFromRightStep;
        }
    }
}

// Spreads one channel over 5.1 channels.
void MatrixMixFromFl32MonoTo5Point1Safe(const MatrixMixParameters* a_parameters)
{
    const float* __restrict source = static_cast<const float*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict levels = a_parameters->levels;
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;
    float frontLeftLevel = levels[0];
    float frontRightLevel = levels[1];
    float centerLevel = levels[2];
    float lowFrequencyLevel = levels[3];
    float backLeftLevel = levels[4];
    float backRightLevel = levels[5];
    const float* __restrict steps = a_parameters->levelSteps;

    if (steps == NULL) {
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * frontLeftLevel;
                *destination++ += sample * frontRightLevel;
                *destination++ += sample * centerLevel;
                *destination++ += sample * lowFrequencyLevel;
                *destination++ += sample * backLeftLevel;
                *destination++ += sample * backRightLevel;
            } else {
                *destination++ = sample * frontLeftLevel;
                *destination++ = sample * frontRightLevel;
                *destination++ = sample * centerLevel;
                *destination++ = sample * lowFrequencyLevel;
                *destination++ = sample * backLeftLevel;
                *destination++ = sample * backRightLevel;
            }
        }
    } else {
        const float frontLeftLevelStep = steps[0];
        const float frontRightLevelStep = steps[1];
        const float centerLevelStep = steps[2];
        const float lowFrequencyLevelStep = steps[3];
        const float backLeftLevelStep = steps[4];
        const float backRightLevelStep = steps[5];
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * frontLeftLevel;
                *destination++ += sample * frontRightLevel;
                *destination++ += sample * centerLevel;
                *destination++ += sample * lowFrequencyLevel;
                *destination++ += sample * backLeftLevel;
                *destination++ += sample * backRightLevel;
            } else {
                *destination++ = sample * frontLeftLevel;
                *destination++ = sample * frontRightLevel;
                *destination++ = sample * centerLevel;
                *destination++ = sample * lowFrequencyLevel;
                *destination++ = sample * backLeftLevel;
                *destination++ = sample * backRightLevel;
            }
            frontLeftLevel += frontLeftLevelStep;
            frontRightLevel += frontRightLevelStep;
            centerLevel += centerLevelStep;
            lowFrequencyLevel += lowFrequencyLevelStep;
            backLeftLevel += backLeftLevelStep;
            backRightLevel += backRightLevelStep;
        }
    }
}

// Spreads one channel over stereo.
void MatrixMixFromFl32MonoToStereoSafe(const MatrixMixParameters* a_parameters)
{
    const float* __restrict source = static_cast<const float*>(a_parameters->source);
    float* __restrict destination = a_parameters->destination;
    std::size_t sampleCount = a_parameters->sampleCount;
    const float* __restrict steps = a_parameters->levelSteps;
    const float* __restrict levels = a_parameters->levels;
    float leftLevel = levels[0];
    float rightLevel = levels[1];
    const std::ptrdiff_t addsToDestination = a_parameters->addsToDestination;

    if (steps == NULL) {
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * leftLevel;
                *destination++ += sample * rightLevel;
            } else {
                *destination++ = sample * leftLevel;
                *destination++ = sample * rightLevel;
            }
        }
    } else {
        const float leftLevelStep = steps[0];
        const float rightLevelStep = steps[1];
        while (sampleCount != 0) {
            --sampleCount;
            const float sample = *source++;
            if (addsToDestination) {
                *destination++ += sample * leftLevel;
                *destination++ += sample * rightLevel;
            } else {
                *destination++ = sample * leftLevel;
                *destination++ = sample * rightLevel;
            }
            leftLevel += leftLevelStep;
            rightLevel += rightLevelStep;
        }
    }
}

}  // namespace OAPIPELINE
