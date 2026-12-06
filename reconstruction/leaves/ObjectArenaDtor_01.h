// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ObjectArenaDtor_01: GUESS(low) STANDIN; stand-in page-arena destructor shard
// ArenaBase, Page, Arena_20ab60, Arena_20aca0, Arena_244d60, Arena_3de580, Arena_42a1f0, Arena_42a330, Arena_506c00, Arena_50d080, Arena_512670, Arena_51dfb0, Arena_bc6010, Arena_be2eb0, Arena_be3160, Arena_fd42f0, Arena_107a3a0, Arena_1174ce0: GUESS(low) STANDIN; partial stand-in helper types and functions
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectArenaDtor_01 {};

namespace ObjectArenaDtor_01_ns {

struct ArenaBase {
    std::uint64_t base0;
    void FreePage(void* page);
    ~ArenaBase();
};

template <std::size_t PageBytes>
struct Page {
    std::uint8_t items[PageBytes];
    Page* next;
};

struct Arena_20ab60 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_20ab60() noexcept;
};

struct Arena_20aca0 : ArenaBase {
    using PageT = Page<0x200>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x10;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_20aca0() noexcept;
};

struct Arena_244d60 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_244d60() noexcept;
};

struct Arena_3de580 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_3de580() noexcept;
};

struct Arena_42a1f0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_42a1f0() noexcept;
};

struct Arena_42a330 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_42a330() noexcept;
};

struct Arena_506c00 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_506c00() noexcept;
};

struct Arena_50d080 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_50d080() noexcept;
};

struct Arena_512670 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_512670() noexcept;
};

struct Arena_51dfb0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_51dfb0() noexcept;
};

struct Arena_bc6010 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_bc6010() noexcept;
};

struct Arena_be2eb0 : ArenaBase {
    using PageT = Page<0x100>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_be2eb0() noexcept;
};

struct Arena_be3160 : ArenaBase {
    using PageT = Page<0x300>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x18;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_be3160() noexcept;
};

struct Arena_fd42f0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_fd42f0() noexcept;
};

struct Arena_107a3a0 : ArenaBase {
    using PageT = Page<0x100>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_107a3a0() noexcept;
};

struct Arena_1174ce0 : ArenaBase {
    using PageT = Page<0x400>;
    PageT* head;
    PageT** tailPtr;
    PageT* curPage;
    PageT* freeList;
    std::uint8_t* writePtr;
    std::uint8_t* readPtr;
    std::uint32_t count;
    void PopFront() {
        readPtr += 0x8;
        PageT* p = head;
        PageT** nextSlot = &p->next;
        if (readPtr >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* nxt = *nextSlot;
            if (p == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(nxt);
            }
            FreePage(p);
            head = nxt;
        }
    }
    ~Arena_1174ce0() noexcept;
};

} // namespace ObjectArenaDtor_01_ns
