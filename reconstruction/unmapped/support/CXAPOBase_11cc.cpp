// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: GPL-3.0-or-later (through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// 0x11cc CXAPOBase::ProcessThru
// 0x1294 CXAPOBase::GetRegistrationProperties
// 0x2fc4 CXAPOBase::ValidateFormatPair
#include "CXAPOBase_11cc.h"

#include <cstring>

// The allocator for memory that the caller of an interface releases, imported from the system.
extern "C" __declspec(dllimport) void* CoTaskMemAlloc(std::size_t a_size);

// Passes the samples through with constant levels: those of the effect, or one level of 1 if it has none. There is
// nothing to do when the source and the destination are the same buffer.
void CXAPOBase::ProcessThru(const void* a_source, float* a_destination, unsigned int a_frameCount,
    unsigned short a_inputChannels, unsigned short a_outputChannels, int a_addsToDestination)
{
    const float* levels = matrixCoefficients;
    if (a_source != a_destination) {
        const float fullLevel = 1.0f;
        MatrixMixParameters parameters = { a_source, a_destination, levels ? levels : &fullLevel, NULL,
            srcFormatType, a_inputChannels * a_frameCount, a_inputChannels, a_outputChannels, a_addsToDestination,
            isScalarMatrix };
        reinterpret_cast<MatrixMixFunction>(fnMatrixMixFunction)(&parameters);
    }
}

// Gives the caller a copy of the properties, which the caller releases.
int CXAPOBase::GetRegistrationProperties(XAPO_REGISTRATION_PROPERTIES** a_registrationProperties)
{
    XAPO_REGISTRATION_PROPERTIES* copy =
        static_cast<XAPO_REGISTRATION_PROPERTIES*>(CoTaskMemAlloc(sizeof(XAPO_REGISTRATION_PROPERTIES)));
    const int result = copy ? 0 : kOutOfMemory;
    if (result >= 0) {
        std::memcpy(copy, registrationProperties, sizeof(XAPO_REGISTRATION_PROPERTIES));
        *a_registrationProperties = copy;
    }
    return result;
}

// Compares a requested format with the format of the other side in everything the effect needs to be the same.
// With a_overwrite, the requested format is corrected as well.
int CXAPOBase::ValidateFormatPair(const tWAVEFORMATEX* a_format, tWAVEFORMATEX* a_requestedFormat, int a_overwrite)
{
    const WAVEFORMATEXTENSIBLE* extensible = reinterpret_cast<const WAVEFORMATEXTENSIBLE*>(a_format);
    WAVEFORMATEXTENSIBLE* requestedExtensible = reinterpret_cast<WAVEFORMATEXTENSIBLE*>(a_requestedFormat);
    int result = 0;
    if ((registrationProperties->flags & kSameChannelCount) && a_requestedFormat->nChannels != a_format->nChannels) {
        result = kFormatUnsupported;
        if (a_overwrite) {
            a_requestedFormat->nChannels = a_format->nChannels;
        }
    }
    if ((registrationProperties->flags & kSameSampleRate)
        && a_requestedFormat->nSamplesPerSec != a_format->nSamplesPerSec) {
        result = kFormatUnsupported;
        if (a_overwrite) {
            a_requestedFormat->nSamplesPerSec = a_format->nSamplesPerSec;
        }
    }
    if (registrationProperties->flags & kSameSampleSize) {
        if (a_requestedFormat->wBitsPerSample != a_format->wBitsPerSample) {
            result = kFormatUnsupported;
            if (a_overwrite) {
                a_requestedFormat->wBitsPerSample = a_format->wBitsPerSample;
            }
        }
        // The valid bits of a sample; a plain format has no such field, there all bits are valid.
        if (a_format->wFormatTag == kTagExtensible) {
            if (a_requestedFormat->wFormatTag == kTagExtensible) {
                if (requestedExtensible->Samples != extensible->Samples) {
                    result = kFormatUnsupported;
                    if (a_overwrite) {
                        requestedExtensible->Samples = extensible->Samples;
                    }
                }
            } else if (a_requestedFormat->wBitsPerSample != extensible->Samples) {
                result = kFormatUnsupported;
            }
        } else if (a_requestedFormat->wFormatTag == kTagExtensible) {
            if (requestedExtensible->Samples != a_format->wBitsPerSample) {
                result = kFormatUnsupported;
                if (a_overwrite) {
                    requestedExtensible->Samples = a_format->wBitsPerSample;
                }
            }
        }
    }
    return result;
}
