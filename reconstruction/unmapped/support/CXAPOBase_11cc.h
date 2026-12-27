// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: the declaration of CXAPOBase follows powerof3/CommonLibSSE include/RE/C/CXAPOBase.h; the rest is original.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CXAPOBase, QueryInterface, AddRef, Release, GetRegistrationProperties, IsInputFormatSupported, IsOutputFormatSupported, Initialize, Reset, LockForProcess, UnlockForProcess, Process, CalcInputFrames, CalcOutputFrames, ValidateFormatDefault, registrationProperties, fnMatrixMixFunction, matrixCoefficients, srcFormatType, isScalarMatrix, isLocked, referenceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CXAPOBase::ProcessThru, CXAPOBase::ValidateFormatPair, GUID, tWAVEFORMATEX, WAVEFORMATEXTENSIBLE, XAPO_REGISTRATION_PROPERTIES and their members: CRASHLOGGER_PDB(59818@2026.10.24)
// XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS, XAPO_PROCESS_BUFFER_PARAMETERS, MatrixMixParameters and its members, MatrixMixFunction, the enumerators, the parameter names: GUESS(medium)
// The merged bsaudio/BSAudio_cd7470.h has the same class, but needs C++11, which this compiler does not know.
// This compiler is C++03, so the layouts are checked with array types instead of static_assert.
#pragma once

#include <cstddef>

struct XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS;
struct XAPO_PROCESS_BUFFER_PARAMETERS;

struct GUID {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

#pragma pack(push, 1)
// The common header of an audio format; the size of what follows it is in cbSize.
struct tWAVEFORMATEX {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
};

// The format with a channel mask and a sample format identifier.
struct WAVEFORMATEXTENSIBLE {
    tWAVEFORMATEX Format;
    unsigned short Samples;  // valid bits per sample; a signed short in the PDB table, but compared with an unsigned one here
    unsigned int dwChannelMask;
    GUID SubFormat;
};
#pragma pack(pop)

// What an effect tells about itself.
struct XAPO_REGISTRATION_PROPERTIES {
    GUID clsid;
    wchar_t friendlyName[256];
    wchar_t copyrightInfo[256];
    unsigned int majorVersion;
    unsigned int minorVersion;
    unsigned int flags;
    unsigned int minInputBufferCount;
    unsigned int maxInputBufferCount;
    unsigned int minOutputBufferCount;
    unsigned int maxOutputBufferCount;
};

// The flags of an effect that ValidateFormatPair tests: what must be the same in the input and the output format.
enum {
    kSameChannelCount = 1,
    kSameSampleRate = 2,
    kSameSampleSize = 4
};

const unsigned short kTagExtensible = 0xFFFE;
const int kOutOfMemory = static_cast<int>(0x8007000E);
const int kFormatUnsupported = static_cast<int>(0x88970001);

// guess: packed to 4 bytes, because the 8-byte counts from 24 on are not aligned to 8.
#pragma pack(push, 4)
// What a mixing function works on. Every output channel has one level per input channel, output by output.
struct MatrixMixParameters {
    const void* source;          // 00
    float* destination;          // 08
    const float* levels;         // 10
    const float* levelSteps;     // 18, NULL for constant levels
    unsigned int sourceFormat;   // 20
    std::size_t sampleCount;     // 24, over all input channels
    std::size_t inputChannels;   // 2C
    std::size_t outputChannels;  // 34
    int addsToDestination;       // 3C, 0 to overwrite the destination
    int isScalarMatrix;          // 40
};
#pragma pack(pop)

typedef void (*MatrixMixFunction)(const MatrixMixParameters* a_parameters);

// The base class of an effect that the audio library runs.
class CXAPOBase
{
public:
    virtual int QueryInterface(const void* a_riid, void** a_interface);                                    // 00
    virtual unsigned int AddRef();                                                                         // 01
    virtual unsigned int Release();                                                                        // 02
    virtual int GetRegistrationProperties(XAPO_REGISTRATION_PROPERTIES** a_registrationProperties);        // 03, compared: 0x1294
    virtual int IsInputFormatSupported(const tWAVEFORMATEX* a_outputFormat,
        const tWAVEFORMATEX* a_requestedInputFormat, tWAVEFORMATEX** a_supportedInputFormat);              // 04
    virtual int IsOutputFormatSupported(const tWAVEFORMATEX* a_inputFormat,
        const tWAVEFORMATEX* a_requestedOutputFormat, tWAVEFORMATEX** a_supportedOutputFormat);            // 05
    virtual int Initialize(const void* a_data, unsigned int a_dataByteSize);                               // 06
    virtual void Reset();                                                                                  // 07
    virtual int LockForProcess(unsigned int a_inputCount, const XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS* a_inputs,
        unsigned int a_outputCount, const XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS* a_outputs);               // 08
    virtual void UnlockForProcess();                                                                       // 09
    virtual void Process(unsigned int a_inputCount, const XAPO_PROCESS_BUFFER_PARAMETERS* a_inputs,
        unsigned int a_outputCount, XAPO_PROCESS_BUFFER_PARAMETERS* a_outputs, int a_isEnabled);           // 0A
    virtual unsigned int CalcInputFrames(unsigned int a_outputFrameCount);                                 // 0B
    virtual unsigned int CalcOutputFrames(unsigned int a_inputFrameCount);                                 // 0C
    virtual int ValidateFormatDefault(tWAVEFORMATEX* a_format, int a_overwrite);                           // 0D
    virtual ~CXAPOBase();                                                                                  // 0E

    void ProcessThru(const void* a_source, float* a_destination, unsigned int a_frameCount,
        unsigned short a_inputChannels, unsigned short a_outputChannels, int a_addsToDestination);  // compared: 0x11cc
    int ValidateFormatPair(const tWAVEFORMATEX* a_format, tWAVEFORMATEX* a_requestedFormat,
        int a_overwrite);                                                                           // compared: 0x2fc4

    const XAPO_REGISTRATION_PROPERTIES* registrationProperties;  // 08
    void* fnMatrixMixFunction;                                   // 10
    float* matrixCoefficients;                                   // 18
    unsigned int srcFormatType;                                  // 20
    int isScalarMatrix;                                          // 24
    int isLocked;                                                // 28
    int referenceCount;                                          // 2C
};
typedef char CheckCXAPOBaseSize[sizeof(CXAPOBase) == 0x30 ? 1 : -1];
typedef char CheckWaveFormatSize[sizeof(tWAVEFORMATEX) == 0x12 ? 1 : -1];
typedef char CheckExtensibleSamples[offsetof(WAVEFORMATEXTENSIBLE, Samples) == 0x12 ? 1 : -1];
typedef char CheckRegistrationFlags[offsetof(XAPO_REGISTRATION_PROPERTIES, flags) == 0x418 ? 1 : -1];
typedef char CheckRegistrationSize[sizeof(XAPO_REGISTRATION_PROPERTIES) == 0x42C ? 1 : -1];
typedef char CheckMatrixMixSize[sizeof(MatrixMixParameters) == 0x44 ? 1 : -1];
