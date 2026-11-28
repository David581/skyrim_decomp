// Source exposure: mixed (the pinned image listing; the string literals of the image).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and the text literals it references
// Adapted bodies: none
// 0x14a0ac0 ShadowSceneNode::AddLight_1
// 0x14a0c40 ShadowSceneNode::AddLight_2
#include "ShadowSceneNode_14a0c40.h"

// ScriptStack_Dump: CRASHLOGGER_PDB(59818@2026.10.24); the address map names the first half ShadowSceneNode::AddLight_1 and the part from the
// return register line on ShadowSceneNode::AddLight_2, but both are one function: the literals it prints describe a script stack.
// Each statistic of the stack is formatted into a scratch line and appended to the sink.
void ScriptStack_Dump(const ScriptStackView* a_stack, DumpSink* a_out)
{
    char line[0x400];
    char registerText[0x3F0];

    FormatText(line, sizeof(line), "Dumping stack %d:", a_stack->id);
    AppendText(a_out, line, 0);

    FormatText(line, sizeof(line), "\tFrame count: %d (Page count: %d)", a_stack->frameCount, a_stack->pageCount);
    AppendText(a_out, line, 0);

    const char* freezeName = g_freezeStateNames[3];
    switch (a_stack->freezeState) {
    case 0:
        freezeName = g_freezeStateNames[0];
        break;
    case 1:
        freezeName = g_freezeStateNames[1];
        break;
    case 2:
        freezeName = g_freezeStateNames[2];
        break;
    }
    const char* stateName = g_stackStateNames[9];
    switch (a_stack->state) {
    case 0:
        stateName = g_stackStateNames[0];
        break;
    case 1:
        stateName = g_stackStateNames[1];
        break;
    case 2:
        stateName = g_stackStateNames[2];
        break;
    case 3:
        stateName = g_stackStateNames[3];
        break;
    case 4:
        stateName = g_stackStateNames[4];
        break;
    case 5:
        stateName = g_stackStateNames[5];
        break;
    case 6:
        stateName = g_stackStateNames[6];
        break;
    case 7:
        stateName = g_stackStateNames[7];
        break;
    case 8:
        stateName = g_stackStateNames[8];
        break;
    }
    FormatText(line, sizeof(line), "\tState: %s (Freeze state: %s)", stateName, freezeName);
    AppendText(a_out, line, 0);

    const char* typeName = g_stackTypeNames[3];
    switch (a_stack->type) {
    case 0:
        typeName = g_stackTypeNames[0];
        break;
    case 1:
        typeName = g_stackTypeNames[1];
        break;
    case 2:
        typeName = g_stackTypeNames[2];
        break;
    }
    FormatText(line, sizeof(line), "\tType: %s", typeName);
    AppendText(a_out, line, 0);

    char registerFormat[] = "\tReturn register: %s";
    a_stack->returnRegister.ToText(registerText, sizeof(registerText) - 5, true, false);
    FormatText(line, sizeof(line), registerFormat, registerText);
    AppendText(a_out, line, 0);

    FormatText(line, sizeof(line), "\tHas stack callback: %s", a_stack->callback ? "Yes" : "No");
    AppendText(a_out, line, 0);
    AppendText(a_out, "\tStack trace:", 0);
}
