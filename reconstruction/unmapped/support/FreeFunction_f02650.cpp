// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf02650 NiDumpWriterf02650::WriteNode
// CI hash: 0xf02650 ?WriteNode@NiDumpWriterf02650@@QEAAXPEBVDumpNodef02650@@@Z
// componentSize, className, path, thread, seconds, address, name, ancestor, i: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_f02650.h"

// Writes the line of a node: a tab for each level, the class, the address and the name, or the name of the nearest named ancestor.
// Opens a new file first when none is open.
void NiDumpWriterf02650::WriteNode(const DumpNodef02650* a_node)
{
    if (a_node) {
        if (!stream) {
            char                path[256];
            const unsigned long thread = GetCurrentThreadId();
            const float         seconds = Function_eace20();
            Functioneebce0(path, sizeof(path), g_dumpFileFormat1a4ae20, thread, seconds);
            stream = Functioneaf3c0(path, 1, 0x8000);
        }

        for (std::int32_t i = depth; i > 0; --i) {
            stream->WriteBytes(g_textTab19b6958, sizeof(g_textTab19b6958) - 1);
        }

        const char* const className = a_node->GetRTTI()->name;
        stream->WriteBytes(g_textOpen1b5a650, sizeof(g_textOpen1b5a650) - 1);
        WriteText(className);
        stream->WriteBytes(g_textClose1a4ae34, sizeof(g_textClose1a4ae34) - 1);

        char address[16];
        Functioneebce0(address, sizeof(address), g_addressFormat1a4ae38, a_node);
        WriteText(address);

        const char* name = a_node->name;
        if (name) {
            WriteText(name);
            EndLine();
        } else {
            const DumpNodef02650* ancestor = a_node->parent;
            while (!name) {
                if (!ancestor) {
                    break;
                }
                name = ancestor->name;
                ancestor = ancestor->parent;
            }
            if (name) {
                stream->WriteBytes(g_textUnnamedChild1a4ae48, sizeof(g_textUnnamedChild1a4ae48) - 1);
                WriteText(name);
                EndLine();
            } else {
                stream->WriteBytes(g_textUnnamed1a4ae60, sizeof(g_textUnnamed1a4ae60) - 1);
                EndLine();
            }
        }
    }
}
