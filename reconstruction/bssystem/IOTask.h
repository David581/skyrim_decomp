// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original declarations; virtual order and member offsets follow powerof3/CommonLibSSE@654e55f.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// BSTask, IOTask, BSTask::~BSTask, BSTask::Run, BSTask::Finish, BSTask::Cancel, BSTask::GetDescription, IOTask::~IOTask, IOTask::Process, IOTask::PostProcess, IOTask::GenerateKey, IOTask::Requeue: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTask, IOTask: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>

class BSTask
{
public:
    virtual ~BSTask();                                                       // 00
    virtual void Run() = 0;                                                  // 01
    virtual void Finish() = 0;                                               // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);         // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);     // 04
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    virtual ~IOTask();                                 // 00
    virtual bool Process();                            // 05
    virtual void PostProcess();                        // 06
    virtual void GenerateKey();                        // 07
    virtual void Requeue(std::uint32_t a_newPriority); // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");
