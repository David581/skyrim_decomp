// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: the declaration of CXAPOBase follows powerof3/CommonLibSSE include/RE/C/CXAPOBase.h; the rest is original.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CXAPOBase, QueryInterface, AddRef, Release, GetRegistrationProperties, IsInputFormatSupported, IsOutputFormatSupported, Initialize, Reset, LockForProcess, UnlockForProcess, Process, CalcInputFrames, CalcOutputFrames, ValidateFormatDefault, registrationProperties, fnMatrixMixFunction, matrixCoefficients, srcFormatType, isScalarMatrix, isLocked, referenceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CXAPOParametersBase, CXAPOBase::CXAPOBase, XAPO_REGISTRATION_PROPERTIES, tWAVEFORMATEX: CRASHLOGGER_PDB(59818@2026.10.24)
// IXAPOParameters, SetParameters, GetParameters, BeginProcess, EndProcess, kSourceFormatNone, PublishPending: GUESS(medium)
// XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS, XAPO_PROCESS_BUFFER_PARAMETERS, a_parameters, a_size and the other parameter names of the virtual functions: GUESS(medium)
// parameterBlocks, currentBlock, pendingBlock, currentIndex, blockSize, hasNewBlock, isProducer, a_parameterBlocks, a_blockSize, a_isProducer: GUESS(medium)
// The merged CXAPOParametersBase_19d0.h has another, partial view of a class of this name and needs C++11, which this compiler does not know.
#pragma once

#include <cstddef>

// The format code that the constructor stores: no format is chosen yet.
const unsigned int kSourceFormatNone = 7;

struct XAPO_LOCKFORPROCESS_BUFFER_PARAMETERS;
struct XAPO_PROCESS_BUFFER_PARAMETERS;
struct XAPO_REGISTRATION_PROPERTIES;
struct tWAVEFORMATEX;

// guess: it is never the final class, so it leaves storing the table of virtual functions to the class derived from it.
class __declspec(novtable) CXAPOBase;

// The base class of an effect that the audio library runs.
class CXAPOBase
{
public:
    // Mixes by a scalar matrix until the format is known.
    explicit CXAPOBase(const XAPO_REGISTRATION_PROPERTIES* a_registrationProperties) :
        registrationProperties(a_registrationProperties),
        fnMatrixMixFunction(NULL),
        matrixCoefficients(NULL),
        srcFormatType(kSourceFormatNone),
        isScalarMatrix(1),
        isLocked(0),
        referenceCount(1)
    {
    }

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
// This compiler is C++03, so the layout is checked with an array type instead of static_assert.
typedef char CheckCXAPOBaseSize[sizeof(CXAPOBase) == 0x30 ? 1 : -1];

// guess: an interface has no table of its own to store.
class __declspec(novtable) IXAPOParameters;

// guess: the interface through which the parameters of an effect are set and read.
class IXAPOParameters
{
public:
    virtual int QueryInterface(const void* a_riid, void** a_interface) = 0;       // 00
    virtual unsigned int AddRef() = 0;                                            // 01
    virtual unsigned int Release() = 0;                                           // 02
    virtual void SetParameters(const void* a_parameters, unsigned int a_size) = 0;  // 03
    virtual void GetParameters(void* a_parameters, unsigned int a_size) = 0;        // 04
};

// guess: it too leaves storing the tables to the class derived from it.
class __declspec(novtable) CXAPOParametersBase;

// An effect with parameters. guess: it keeps three blocks of them, so that one thread can write while another one reads.
class CXAPOParametersBase : public CXAPOBase, public IXAPOParameters
{
public:
    CXAPOParametersBase(const XAPO_REGISTRATION_PROPERTIES* a_registrationProperties, unsigned char* a_parameterBlocks,
        unsigned int a_blockSize, int a_isProducer);  // compared: 0x2350

    unsigned char* BeginProcess();  // compared: 0x1080
    void EndProcess();              // compared: 0x1050

    unsigned char* parameterBlocks;        // 38, three blocks one after another
    unsigned char* currentBlock;           // 40, all ones between BeginProcess and EndProcess of a producer
    unsigned char* pendingBlock;           // 48
    unsigned int currentIndex;             // 50
    unsigned int blockSize;                // 54
    int hasNewBlock;                       // 58
    int isProducer;                        // 5C, guess: the effect itself writes the parameters

private:
    // Makes the pending block the current one.
    void PublishPending();
};
typedef char CheckCXAPOParametersBaseBlocks[offsetof(CXAPOParametersBase, parameterBlocks) == 0x38 ? 1 : -1];
typedef char CheckCXAPOParametersBaseSize[sizeof(CXAPOParametersBase) == 0x60 ? 1 : -1];
