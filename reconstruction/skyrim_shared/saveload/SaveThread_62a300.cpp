// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through bscore/AutoMemContext.h and the other included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the save manager and its requests come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x62a300 SaveThread_62a300::ProcessRequest
// CI hash: 0x62a300 ?ProcessRequest@SaveThread_62a300@@QEAAXAEBV?$BSTSmartPointer@VRequest@saveload@bgs@@@@@Z
// Adapted bodies: none
#include "SaveThread_62a300.h"

#include <cstring>

// The allocation context of the saved games.
static constexpr std::uint32_t kSaveLoadContext = 0x5B;
static constexpr std::uint8_t  kNamesEvent = 4;

// Requests of other types are ignored.
void SaveThread_62a300::ProcessRequest(const BSTSmartPointer<bgs::saveload::Request>& a_request)
{
    AutoMemContext                memoryContext(kSaveLoadContext);
    bgs::saveload::Request* const request = a_request.get();
    switch (static_cast<std::uint32_t>(request->unk0C)) {
    case kFileByName: {
        FileRequest_62a300* const fileRequest = static_cast<FileRequest_62a300*>(request);
        char                      path[260] = {};
        GetSaveDataSystemUtility()->PrepareFileSavePath(fileRequest->name.c_str(), path, false, false);
        GetSaveDataSystemUtility()->Unk_0F(path, fileRequest->info);
        break;
    }
    case kFinishFile: {
        FileRequest_62a300* const fileRequest = static_cast<FileRequest_62a300*>(request);
        SaveFilePointer_62a300    file(fileRequest->file);
        BGSLoadGameBuffer_62a300  header;
        ReadSaveHeader61f310(file.get(), &header);
        file->Finish159b530();
        GetSaveDataSystemUtility()->Unk_0D(file, fileRequest->info, header.buffer, header.bufferSize);
        break;
    }
    case kClearList:
        g_saveLoadManager3223e60->Function623930(&g_saveLoadManager3223e60->saveGameList);
        break;
    case kFillNames: {
        BGSSaveLoadManager* const manager = g_saveLoadManager3223e60;
        SendEvent62f290(*manager, BGSSaveLoadManagerEvent{ kNamesEvent, false });
        if (manager->playerIDNameMap.size() == 0) {
            char path[260] = {};
            GetSaveDataSystemUtility()->CreateSaveDirectory(path, false);
            strcat_s(path, sizeof(path), g_anyNamePattern17f5d58);
            strcat_s(path, sizeof(path), g_saveFileExtension1b51d18);
            SaveFileVisitor_62a300 visitor = { manager };
            VisitSaveFiles62ac20(path, visitor);
        }
        SendEvent62f290(*manager, BGSSaveLoadManagerEvent{ kNamesEvent, true });
        break;
    }
    case kLoadEntry:
        Function614660(static_cast<EntryRequest_62a300*>(request)->entry);
        break;
    case kFillList:
        g_saveLoadManager3223e60->Function6236e0(&static_cast<CharacterRequest_62a300*>(request)->key);
        break;
    }
}
