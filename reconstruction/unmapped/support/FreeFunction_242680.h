// Source exposure: mixed (the pinned image listing; image RTTI and CrashLogger PDB names through bssystem/BSIStream_fe48a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::Stream, BSTSmartPointer, BSTIOStream::TIStream, BSIOStreamTraits: from bssystem/BSIStream_fe48a0.h, labelled there
// ResourceReader, ResourceReader::ResourceReader, ResourceReader::~ResourceReader, a_source: GUESS(low); the input stream BSIStream of that header with the constructor it lacks
// LipData, ReadLipData_2431c0, LoadLipData_242680, a_stream, a_result: GUESS(low); the reader looks for the signature of a voice file and returns the lip data in it
#pragma once

#include <cstdint>

#include "bssystem/BSIStream_fe48a0.h"

struct LipData;

// Reads a resource stream. The merged BSIStream has no constructor from a stream.
class ResourceReader : public BSTIOStream::TIStream<BSIOStreamTraits>
{
public:
    explicit ResourceReader(const BSTSmartPointer<BSResource::Stream>& a_source);  // callee at 0xfe47a0, declared only
    ~ResourceReader() override;                                                    // callee at 0xfe48a0, declared only
};
static_assert(sizeof(ResourceReader) == 0x20, "ResourceReader size");

LipData* ReadLipData_2431c0(ResourceReader& a_stream);  // declared only

// The second and third arguments are not used.
void LoadLipData_242680(const BSTSmartPointer<BSResource::Stream>& a_source, std::uint64_t, std::uint64_t, LipData** a_result);  // compared: 0x242680
