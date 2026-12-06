// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// CommandEval_02: GUESS(low) STANDIN; stand-in command-parameter parser shard
// Parse, Eval1_ptr_33e060, Cmd_368c00, Eval1_ptr_33e100, Cmd_368c70, Eval1_ptr_33e1a0, Cmd_368ce0, Eval1_ptr_33e240, Cmd_368ed0, Eval1P_33a640, Cmd_36b290, Eval1P_33a6f0, Cmd_36b310, Eval1P_33a7b0, Cmd_36b390, Eval1P_33f8f0, Cmd_36c770, Eval2P_337270, Cmd_351c00, Eval2P_337300, Cmd_351c90, Eval2P_3323e0, Cmd_3549a0, Eval2P_338df0, Cmd_361100, Eval2P_33b8b0, Eval2P_33ba40, Cmd_366cb0, Eval2P_33bae0, Cmd_366d40, Eval2P_33be40, Cmd_367180, Eval2P_33bf00, Cmd_367210, Eval2P_33c630, Cmd_367ab0, Eval2P_33a860, Cmd_36b410, Eval2P_33a8d0, Cmd_36b4a0, Eval2P_33aa60, Cmd_36b520, Eval2P_33aad0, Cmd_36b5b0, Eval2P_33ac60, Cmd_36b630, Eval2P_33ad00, Cmd_36b6b0, Eval2P_33ae20, Cmd_36b7c0, Eval2P_33aea0, Cmd_36b8f0, Eval2P_33af40, Cmd_36ba30, Cmd_35e6d0: GUESS(low) STANDIN; partial stand-in helper types and functions
// IsSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24); command handler names
#pragma once

#include <cstdint>

struct CommandEval_02 {};

namespace CommandEval_02_ns {

bool Parse(void* a, void* b, void* g, void* c, void* d, void* e, void* f, ...);

bool Eval1_ptr_33e060(void*, void*, void*, double*);
bool Cmd_368c00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_33e100(void*, void*, void*, double*);
bool Cmd_368c70(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_33e1a0(void*, void*, void*, double*);
bool Cmd_368ce0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1_ptr_33e240(void*, void*, void*, double*);
bool Cmd_368ed0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33a640(void*, void*, void*, double*);
bool Cmd_36b290(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33a6f0(void*, void*, void*, double*);
bool Cmd_36b310(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33a7b0(void*, void*, void*, double*);
bool Cmd_36b390(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval1P_33f8f0(void*, void*, void*, double*);
bool Cmd_36c770(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_337270(void*, void*, void*, double*);
bool Cmd_351c00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_337300(void*, void*, void*, double*);
bool Cmd_351c90(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_3323e0(void*, void*, void*, double*);
bool Cmd_3549a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_338df0(void*, void*, void*, double*);
bool Cmd_361100(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33b8b0(void*, void*, void*, double*);
bool IsSceneActionComplete(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33ba40(void*, void*, void*, double*);
bool Cmd_366cb0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33bae0(void*, void*, void*, double*);
bool Cmd_366d40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33be40(void*, void*, void*, double*);
bool Cmd_367180(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33bf00(void*, void*, void*, double*);
bool Cmd_367210(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33c630(void*, void*, void*, double*);
bool Cmd_367ab0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33a860(void*, void*, void*, double*);
bool Cmd_36b410(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33a8d0(void*, void*, void*, double*);
bool Cmd_36b4a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33aa60(void*, void*, void*, double*);
bool Cmd_36b520(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33aad0(void*, void*, void*, double*);
bool Cmd_36b5b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33ac60(void*, void*, void*, double*);
bool Cmd_36b630(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33ad00(void*, void*, void*, double*);
bool Cmd_36b6b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33ae20(void*, void*, void*, double*);
bool Cmd_36b7c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33aea0(void*, void*, void*, double*);
bool Cmd_36b8f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Eval2P_33af40(void*, void*, void*, double*);
bool Cmd_36ba30(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_35e6d0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);

} // namespace CommandEval_02_ns
