// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation).
// Code origin: the UnitTestBSSystemFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xebff50 UnitTestBSSystemFile
// CI hash: 0xebff50 ?UnitTestBSSystemFile@@YAXXZ
// Adapted bodies: UnitTestBSSystemFile from src/f4global/f4g_141b470c0.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "FreeFunction_ebff50.h"

// Writes a block to a test file, reads it back, copies the file's times and deletes it.
void UnitTestBSSystemFile()
{
    void* buffer = MemoryManager::Instance().GetThreadScrapHeap(false)->Allocate(kBlockSize, kBlockSize);
    strcpy_s(static_cast<char*>(buffer), kBlockSize, kTestText_1a42c80);
    BSSystemFile file(kTestName_1a42c98, BSSystemFile::kAccessReadWrite, BSSystemFile::kOpenCreateAlways, true);
    BSSystemFileAsyncFunctor functor;
    file.WriteAsync(buffer, kBlockSize, 0, functor);
    functor.Wait(true);
    memset(buffer, 0xBA, kBlockSize);
    file.ReadAsync(buffer, kBlockSize, 0, functor);
    functor.Wait(true);
    MemoryManager::Instance().GetThreadScrapHeap(false)->Deallocate(buffer);
    BSSystemFile::Info info;
    file.GetInfo(info);
    file = BSSystemFile();
    BSSystemFile::SetTime(kTestName_1a42c98, &info.CreateTime, &info.AccessTime, &info.ModifyTime);
    BSSystemFile::DeleteFileA(kTestName_1a42c98);
}
