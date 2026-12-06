// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// CommandEval_03: GUESS(low) STANDIN; stand-in command-parameter parser shard
// Parse, Cmd_363780, Cmd_37a9a0, Cmd_381fb0, Check_341cb0, Cmd_3571b0, Cmd_357270, Cmd_357330, Cmd_3573f0, Cmd_357660, Cmd_357720, Cmd_357830, Cmd_3578f0, Cmd_3579b0, Cmd_357ac0, Cmd_357b80, Cmd_357c40, Cmd_357d00, Cmd_357dc0, Cmd_357e80, Cmd_357f40, Cmd_358000: GUESS(low) STANDIN; partial stand-in helper types and functions
#pragma once

#include <cstdint>

struct CommandEval_03 {};

namespace CommandEval_03_ns {

bool Parse(void* a, void* b, void* g, void* c, void* d, void* e, void* f, ...);

bool Cmd_363780(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_37a9a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_381fb0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Check_341cb0(void*, void*, std::uint32_t);
bool Cmd_3571b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357270(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357330(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_3573f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357660(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357720(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357830(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_3578f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_3579b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357ac0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357b80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357c40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357d00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357dc0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357e80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_357f40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);
bool Cmd_358000(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g);

} // namespace CommandEval_03_ns
