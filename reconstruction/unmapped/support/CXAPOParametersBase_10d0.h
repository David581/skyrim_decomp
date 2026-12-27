// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: the declaration of CXAPOBase follows powerof3/CommonLibSSE include/RE/C/CXAPOBase.h; the rest is original.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CXAPOBase, QueryInterface, AddRef, Release, GetRegistrationProperties, IsInputFormatSupported, IsOutputFormatSupported, Initialize, Reset, LockForProcess, UnlockForProcess, Process, CalcInputFrames, CalcOutputFrames, ValidateFormatDefault, registrationProperties, fnMatrixMixFunction, matrixCoefficients, srcFormatType, isScalarMatrix, isLocked, referenceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CXAPOParametersBase and its GetParameters, SetParameters, XAPO_REGISTRATION_PROPERTIES, tWAVEFORMATEX: CRASHLOGGER_PDB(59818@2026.10.24)
// IXAPOParameters, OnSetParameters, XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS, XAPO_PROCESS_BUFFER_PARAMETERS, the parameter names: GUESS(medium)
// parameterBlocks, currentBlock, pendingBlock, currentIndex, blockSize, hasNewBlock, isProducer: GUESS(medium)
// The merged CXAPOParametersBase_19d0.h has another, partial view of a class of this name and needs C++11, which this compiler does not know.
// This compiler is C++03, so the layouts are checked with array types instead of static_assert.
#pragma once

#include <cstddef>

struct XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS;
struct XAPO_PROCESS_BUFFER_PARAMETERS;
struct XAPO_REGISTRATION_PROPERTIES;
struct tWAVEFORMATEX;

// The base class of an effect that the audio library runs.
class CXAPOBase
{
public:
    virtual int QueryInterface(const void* a_riid, void** a_interface);                                    // 00
    virtual unsigned int AddRef();                                                                         // 01
    virtual unsigned int Release();                                                                        // 02
    virtual int GetRegistrationProperties(XAPO_REGISTRATION_PROPERTIES** a_registrationProperties);        // 03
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

    const XAPO_REGISTRATION_PROPERTIES* registrationProperties;  // 08
    void* fnMatrixMixFunction;                                   // 10
    float* matrixCoefficients;                                   // 18
    unsigned int srcFormatType;                                  // 20
    int isScalarMatrix;                                          // 24
    int isLocked;                                                // 28
    int referenceCount;                                          // 2C
};
typedef char CheckCXAPOBaseSize[sizeof(CXAPOBase) == 0x30 ? 1 : -1];

// guess: the interface through which the parameters of an effect are set and read.
class IXAPOParameters
{
public:
    virtual int QueryInterface(const void* a_riid, void** a_interface) = 0;         // 00
    virtual unsigned int AddRef() = 0;                                              // 01
    virtual unsigned int Release() = 0;                                             // 02
    virtual void SetParameters(const void* a_parameters, unsigned int a_size) = 0;  // 03
    virtual void GetParameters(void* a_parameters, unsigned int a_size) = 0;        // 04
};

// An effect with parameters. guess: it keeps three blocks of them, so that one thread can write while another one reads.
class CXAPOParametersBase : public CXAPOBase, public IXAPOParameters
{
public:
    virtual int QueryInterface(const void* a_riid, void** a_interface);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void SetParameters(const void* a_parameters, unsigned int a_size);  // compared: 0x1160
    virtual void GetParameters(void* a_parameters, unsigned int a_size);        // compared: 0x10d0

    // Called with new parameters before they are stored.
    virtual void OnSetParameters(const void* a_parameters, unsigned int a_size);  // 0F

    unsigned char* parameterBlocks;  // 38, three blocks one after another
    unsigned char* currentBlock;     // 40, all ones while a block is being replaced
    unsigned char* pendingBlock;     // 48
    unsigned int currentIndex;       // 50, 0 or 1
    unsigned int blockSize;          // 54
    int hasNewBlock;                 // 58
    int isProducer;                  // 5C, guess: the effect itself writes the parameters
};
typedef char CheckCXAPOParametersBaseBlocks[offsetof(CXAPOParametersBase, parameterBlocks) == 0x38 ? 1 : -1];
typedef char CheckCXAPOParametersBaseSize[sizeof(CXAPOParametersBase) == 0x60 ? 1 : -1];
