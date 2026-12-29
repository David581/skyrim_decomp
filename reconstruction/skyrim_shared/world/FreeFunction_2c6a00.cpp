// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c6a00 Function2c6a00
// CI hash: 0x2c6a00 ?Function2c6a00@@YAXPEBUSceneReport2c6a00@@@Z
// Adapted bodies: Function2c6a00
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_f_o2.cpp:100
#include "FreeFunction_2c6a00.h"

namespace
{
    constexpr float kDegreesPerRadian = 57.2957763671875f;
}

// Adds a line about the drawn scene to the report file of its cell. The first line for another cell starts the file
// again with the column names. No report ends the current one.
void Function2c6a00(const SceneReport2c6a00* a_report)
{
    AutoMemContext context(0x6A);
    if (!a_report) {
        g_reportCell_31df200 = nullptr;
    } else {
        MakeDirectory_ec0d80(gTextFolderName1824694);

        char path[260];
        char line[260];
        if (a_report->cell->IsInteriorCell()) {
            Function118990(path, sizeof(path), gTextInteriorName18246a0, gTextFolderPath1824698, a_report->cell->GetFormEditorID());
        } else {
            const TESForm* const world = a_report->cell->worldSpace;
            const std::int32_t cellY = a_report->cell->GetCellY();
            const std::int32_t cellX = a_report->cell->GetCellX();
            Function118990(path, sizeof(path), gTextExteriorName18246b0, gTextFolderPath1824698, world->GetFormEditorID(), cellX, cellY);
        }

        BSFile* file;
        if (g_reportCell_31df200 != a_report->cell) {
            DeleteFile_ec0250(path);
            file = new BSFile(path, BSFile::kModeWrite, BSFile::kBufferSize, false);
            file->Unk_08(0, 0);
            file->Seek(0, g_seekSet1a41400);
            Function118990(line, sizeof(line), gTextColumns18246d0);
            file->WriteLine(line);
            g_reportCell_31df200 = a_report->cell;
        } else {
            file = new BSFile(path, BSFile::kModeAppend, BSFile::kBufferSize, false);
            file->Unk_08(0, 0);
        }

        float angleX;
        float angleY;
        float angleZ;
        a_report->orientation.ToEulerAnglesXYZ(angleX, angleY, angleZ);
        Function118990(line, sizeof(line), gTextLine1824728, a_report->cell->GetFormID(), a_report->position[0], a_report->position[1],
            a_report->position[2], angleX * kDegreesPerRadian, angleY * kDegreesPerRadian,
            angleZ * kDegreesPerRadian, a_report->total, a_report->geometry, a_report->triangles, a_report->passes,
            a_report->lights);
        file->WriteLine(line);
        delete file;
    }
}
