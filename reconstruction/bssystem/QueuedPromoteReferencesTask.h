// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:47 (QueuedPromoteReferencesTask::Finish)
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/BGSDynamicPersistenceManager.cpp:59 (QueuedPromoteReferencesTask::Cancel)
// QueuedPromoteReferencesTask, Finish, Cancel, BGSDynamicPersistenceManager, instance, RemoveTask, state: GUESS(low)
#pragma once
#include <cstdint>
class QueuedPromoteReferencesTask;
class BGSDynamicPersistenceManager { public: static BGSDynamicPersistenceManager* instance; void RemoveTask(QueuedPromoteReferencesTask*); };
class QueuedPromoteReferencesTask {
public:
    struct Entry {
        std::uint32_t unk00;
        std::uint32_t unk04;
        std::uint32_t unk08;
    };
    struct EntryArray {
        Entry* data;
        std::uint32_t capacity;
        std::uint32_t pad0C;
        std::uint32_t size;
        void Add(const Entry& a_entry);
    };
    void Finish();
    void Cancel(int state, void*);
    void Function2041d0(const Entry& a_entry);

    std::uint8_t pad00[0x18];
    EntryArray entries;
};
