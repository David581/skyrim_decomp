// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from the included header
// SPDX-License-Identifier: CC0-1.0
// Functionec68f0, CopyArchiveSource, a_stream, a_out: GUESS(low)
#pragma once

#include "../../bssystem/ArchiveStream_ec6700.h"

// Gives a_out its own reference to the source of the stream.
void CopyArchiveSource(const BSResource::ArchiveStream* a_stream, BSResource::ArchiveSourcePtr& a_out);  // external: 0xec6830

void* Functionec68f0(const BSResource::ArchiveStream* a_stream);  // compared: 0xec68f0
