// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:47 (QueuedPromoteReferencesTask::Finish)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:59 (QueuedPromoteReferencesTask::Cancel)
// QueuedPromoteReferencesTask, Finish, Cancel, BGSDynamicPersistenceManager, instance, RemoveTask, state: GUESS(low)
// 0x204320 QueuedPromoteReferencesTask::Finish
// 0x204340 QueuedPromoteReferencesTask::Cancel
// 0x2041d0 QueuedPromoteReferencesTask::Function2041d0
#include "QueuedPromoteReferencesTask.h"
void QueuedPromoteReferencesTask::Finish() { BGSDynamicPersistenceManager::instance->RemoveTask(this); }
void QueuedPromoteReferencesTask::Cancel(int state, void*) { if (state != 5) BGSDynamicPersistenceManager::instance->RemoveTask(this); }

namespace {
class IAllocatorFunctor {
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount,
                            std::uint32_t shiftCount, std::uint32_t backCount,
                            std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

class AllocatorFunctor2041d0 : public IAllocatorFunctor {
public:
    bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
    bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
    void Deallocate() override {}
    ~AllocatorFunctor2041d0() override {}
    void* allocator;
};

struct ArrayAppendBase {
    std::uint32_t size;
    std::uint32_t AppendIndex(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);
};
}

inline void QueuedPromoteReferencesTask::EntryArray::Add(const Entry& a_entry)
{
    std::uint32_t idx;
    {
        AllocatorFunctor2041d0 functor;
        functor.allocator = this;
        auto* base = reinterpret_cast<ArrayAppendBase*>(&size);
        idx = base->AppendIndex(functor, capacity, sizeof(Entry));
    }
    if (idx != static_cast<std::uint32_t>(-1)) {
        data[idx] = a_entry;
    }
}

void QueuedPromoteReferencesTask::Function2041d0(const Entry& a_entry)
{
    entries.Add(a_entry);
}
