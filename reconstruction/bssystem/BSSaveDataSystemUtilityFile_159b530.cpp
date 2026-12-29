// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x159b530 BSSaveDataSystemUtilityFile_159b530::CompressData
// CI hash: 0x159b530 ?CompressData@BSSaveDataSystemUtilityFile_159b530@@QEAAXXZ
#include "BSSaveDataSystemUtilityFile_159b530.h"

// Packs everything behind the header and writes it back after its two sizes. The file stays as it is when packing fails.
void BSSaveDataSystemUtilityFile_159b530::CompressData()
{
    uncompressedSize = GetFileSize() - GetDataOffset();

    LZ4Compression     lz4;
    ZLibCompression    zlib;
    const Compression* compression;
    switch (compressionType) {
    case kCompressionZLib:
        compression = &zlib;
        break;
    case kCompressionLZ4:
        compression = &lz4;
        break;
    default:
        return;
    }

    const std::size_t bound = compression->GetCompressedBound(uncompressedSize);
    AutoScrapBuffer   target(bound, kScratchAlignment);
    const std::size_t written = compression->Compress(GetBuffer() + GetDataOffset(), uncompressedSize, static_cast<char*>(target.QPtr()), bound);
    if (written != 0) {
        seek(dataOffset, g_seekOrigin1a41400);
        WriteBlock(&uncompressedSize, sizeof(uncompressedSize));
        const std::uint32_t compressedSize = static_cast<std::uint32_t>(written);
        WriteBlock(&compressedSize, sizeof(compressedSize));
        WriteBlock(target.QPtr(), compressedSize);
        SetFileSize(dataOffset + kSizeFieldBytes + written);
    }
}
