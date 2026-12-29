// Source exposure: mixed (pinned image listing, CrashLogger name, community and sibling declarations through GFxLoadProcess_df6fd0.h).
// Code origin: original reconstruction using the declaration in thirdparty/scaleform/GFxLoadProcess_df6fd0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); destructor in this table at 0xd77fe0 and adjacent constructor at 0xd77e70
// GFxState, GFxParseControl, parseControl, unk58, buffer, bufferSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFile: EXE_RTTI; as in thirdparty/scaleform/GFile_120cf0.h. The caller also uses this type.
// GFxLoadStates::log, GFxLoadProcess::parseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, via thirdparty/scaleform/GFxLoadProcess_df6fd0.h
// The stream fields log and parseFlags follow that header's stream declaration. Their offsets come from the file initializer.
// ScaleformHeape43af0, file, currentByte, unusedBits, fileName, tagEndPositions, tagCount, bufferPosition, bufferedSize, filePosition, ownBuffer: GUESS(low); from the caller's layout
// Initialize, a_file, a_heap, a_log, a_parseControl: GUESS(low); the file, log and parse control are passed to the initializer
// StringDHcfcc30: declared and labelled in StringDHcfcc30.h
#pragma once

#include "StringDHcfcc30.h"

class GFxState;
class GFxParseControl;
class GFile;
class ScaleformHeape43af0;

// StreamFileRef, pointer: GUESS(low) STANDIN; Initialize acquires the input file and releases any previous one.
struct StreamFileRef
{
    // Begin without a file reference.
    inline StreamFileRef() : pointer(nullptr) {}
    ~StreamFileRef();

    GFile* pointer;  // 00
};

// The name and its heap form a single heap-bound string as shown by its constructor.
class GFxStream
{
public:
    GFxStream(GFile* a_file, ScaleformHeape43af0* a_heap, GFxState* a_log, GFxParseControl* a_parseControl);
    virtual ~GFxStream();  // 00
    void Initialize(GFile* a_file, GFxState* a_log, GFxParseControl* a_parseControl);  // callee at 0xd781d0

    GFxState* log;                      // 08
    GFxParseControl* parseControl;      // 10
    std::uint32_t parseFlags;           // 18
    StreamFileRef file;                 // 20
    std::uint8_t currentByte;           // 28
    std::uint8_t unusedBits;            // 29
    StringDHcfcc30 fileName;            // 30
    std::uint32_t tagEndPositions[2];   // 40
    std::uint32_t tagCount;             // 48
    std::uint32_t bufferPosition;       // 4C
    std::uint32_t bufferedSize;         // 50
    std::uint32_t filePosition;         // 54
    bool unk58;                         // 58
    std::uint8_t* buffer;               // 60
    std::uint32_t bufferSize;           // 68
    std::uint8_t ownBuffer[512];        // 6C
};
static_assert(offsetof(GFxStream, ownBuffer) == 0x6C, "inline buffer offset");
static_assert(sizeof(GFxStream) == 0x270, "stream size");
