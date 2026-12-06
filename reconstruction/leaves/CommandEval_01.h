// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// CommandEval_01: GUESS(low) STANDIN; stand-in command-parameter parser shard
// Parse, Eval0_33b980, Cmd_366c50, Eval0_33cfd0, Cmd_368380, Eval0_33d360, Cmd_3684e0, Eval0_33d680, Cmd_3685c0, Eval0_33df60, Cmd_368830, Eval1P_330980, Eval1P_3303d0, Cmd_3501a0, Eval1P_330510, Cmd_350340, Eval1P_330460, Cmd_3503c0, Eval1P_330690, Cmd_3504d0, Eval1P_337060, Cmd_351a80, Eval1P_3370f0, Cmd_351b00, Eval1P_3371d0, Cmd_351b80, Eval1P_33b620, Cmd_351d20, Eval1P_333890, Eval1P_3340e0, Eval1_ptr_3347e0, Cmd_3585c0, Eval1_ptr_3361e0, Cmd_359930, Eval1P_3391d0, Eval1_ptr_3393a0, Cmd_363980, Eval1_ptr_339440, Cmd_363a10, Eval1P_33bca0, Cmd_366ed0, Eval1P_33bdb0, Cmd_367050, Eval1P_33c980, Cmd_367c40, Eval1P_33d070, Cmd_3683e0, Eval1P_33d1c0, Cmd_368460, Eval1P_33d480, Cmd_368540, Eval1P_33d780, Cmd_368620: GUESS(low) STANDIN; partial stand-in helper types and functions
// GetActorValuePercent, GetIsSex, GetIsUsedItemType, GetIsObjectType: CRASHLOGGER_PDB(59818@2026.10.24); command handler names
#pragma once

#include <cstdint>

struct CommandEval_01 {};

namespace CommandEval_01_ns {

bool Parse(void* a, void* b, void* g, void* c, void* d, void* e, void* f, ...);

bool Eval0_33b980(void*, void*, void*, double*);
bool Cmd_366c50(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval0_33cfd0(void*, void*, void*, double*);
bool Cmd_368380(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval0_33d360(void*, void*, void*, double*);
bool Cmd_3684e0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval0_33d680(void*, void*, void*, double*);
bool Cmd_3685c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval0_33df60(void*, void*, void*, double*);
bool Cmd_368830(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_330980(void*, void*, void*, double*);
bool GetActorValuePercent(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_3303d0(void*, void*, void*, double*);
bool Cmd_3501a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_330510(void*, void*, void*, double*);
bool Cmd_350340(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_330460(void*, void*, void*, double*);
bool Cmd_3503c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_330690(void*, void*, void*, double*);
bool Cmd_3504d0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_337060(void*, void*, void*, double*);
bool Cmd_351a80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_3370f0(void*, void*, void*, double*);
bool Cmd_351b00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_3371d0(void*, void*, void*, double*);
bool Cmd_351b80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33b620(void*, void*, void*, double*);
bool Cmd_351d20(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_333890(void*, void*, void*, double*);
bool GetIsSex(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_3340e0(void*, void*, void*, double*);
bool GetIsUsedItemType(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_3347e0(void*, void*, void*, double*);
bool Cmd_3585c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_3361e0(void*, void*, void*, double*);
bool Cmd_359930(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_3391d0(void*, void*, void*, double*);
bool GetIsObjectType(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_3393a0(void*, void*, void*, double*);
bool Cmd_363980(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_339440(void*, void*, void*, double*);
bool Cmd_363a10(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33bca0(void*, void*, void*, double*);
bool Cmd_366ed0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33bdb0(void*, void*, void*, double*);
bool Cmd_367050(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33c980(void*, void*, void*, double*);
bool Cmd_367c40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33d070(void*, void*, void*, double*);
bool Cmd_3683e0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33d1c0(void*, void*, void*, double*);
bool Cmd_368460(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33d480(void*, void*, void*, double*);
bool Cmd_368540(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33d780(void*, void*, void*, double*);
bool Cmd_368620(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);

} // namespace CommandEval_01_ns
