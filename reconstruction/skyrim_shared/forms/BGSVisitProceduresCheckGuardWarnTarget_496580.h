// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 PDB layout.
// BGSVisitProceduresCheckGuardWarnTarget, BGSVisitProceduresCheckGuardWarnTarget::BGSVisitProceduresCheckGuardWarnTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// rFormList, bResult, BGSListForm: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

class BGSListForm;

class BGSVisitProceduresCheckGuardWarnTarget
{
public:
    BGSVisitProceduresCheckGuardWarnTarget(BGSListForm& a_formList);  // 00
    virtual ~BGSVisitProceduresCheckGuardWarnTarget();                 // 00

    BGSListForm& rFormList;  // 08
    bool         bResult;    // 10
};
