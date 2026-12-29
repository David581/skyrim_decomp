// Source exposure: mixed (the pinned image listing; community headers, sibling sources and CrashLogger PDB names through the included headers and as labelled below).
// Code origin: original reconstruction from the pinned image listing; the string classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: from bscore/BSFixedString.h; BSStaticStringT: from bscore/BSStaticStringT_2fc9e0.h; labelled there
// AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/NiAVObject_549600.h
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FilePathUtilities, SplitPath, SplitExt, NormPath: GUESS(low); the names of the merged gamebryo/nianimation/FreeFunction_546910.h, which has a string class of its own
// GetGraphPath3b9f30, FindProjectPath549370, Append3bacf0, FilePath, g_animationSuffix549180: GUESS(low)
// a_modelPath, a_object, a_graphPath, a_path, a_folder, a_file, a_name, a_extension, a_result, a_unk, a_string, a_text, a_modelName, a_outGraphPath: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSStaticStringT_2fc9e0.h"

class NiAVObject;

using FilePath = BSStaticStringT<260>;

extern const char g_animationSuffix549180[];  // data at 0x17f40f4, the ending of animation files

void Append3bacf0(FilePath& a_string, const char* a_text);  // callee at 0x3bacf0

namespace FilePathUtilities
{
    bool SplitPath(const char* a_path, FilePath& a_folder, FilePath& a_file);     // callee at 0xec0f70
    bool SplitExt(const char* a_file, FilePath& a_name, FilePath& a_extension);   // callee at 0xec10e0
    bool NormPath(const char* a_path, FilePath& a_result, bool a_unk);            // callee at 0xec1280
}

namespace AnimationSystemUtils
{
    // Copies the path of the behaviour graph that a model names; false when it names none.
    bool RetrieveBehaviorGraphDataFrom3D(const NiAVObject* a_object, const char* a_modelName, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

// Finds the path of a behaviour project in a folder; false when the project is not known.
bool FindProjectPath549370(const char* a_folder, const char* a_file, FilePath& a_path);  // callee at 0x549370

void GetGraphPath3b9f30(const char* a_modelPath, const NiAVObject* a_object, BSFixedString& a_graphPath);  // compared: 0x3b9f30
