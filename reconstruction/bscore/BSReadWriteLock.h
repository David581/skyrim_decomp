// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: declarations follow CommonLibSSE-NG as labelled below; the volatile choice and BSReadLockGuard::operator= are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard follow CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT),
// with a pointer member and a null test; no other body.
// BSReadWriteLock, BSReadWriteLock::BSReadWriteLock, BSReadWriteLock::_writerThread, ::_lock, ::UnlockForRead, ::UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock::kLockWrite, ::kLockCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ::LockForRead, ::LockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadLockGuard, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _lockObject, BSReadLockGuard::operator=: GUESS(low)
#pragma once

#include <cstdint>

class BSReadWriteLock {
public:
    enum : std::uint32_t {
        kLockWrite = 0x80000000,
        kLockCountMask = 0xFFFFFFF
    };

    // Out of line: owners' constructors in the image call it.
    BSReadWriteLock();

    void LockForRead();
    void LockForWrite();
    void UnlockForRead();
    void UnlockForWrite();

private:
    // Community declares both volatile. The owner word is plain here: it is only written under
    // the lock and compared against the current thread id, so no reload semantics are needed.
    std::uint32_t _writerThread;  // 00
    volatile std::uint32_t _lock; // 04
};

// Holds the read side of a lock for the length of a scope.
class BSReadLockGuard {
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForRead();
        }
    }
    // Takes over the other guard's lock and releases the one held before.
    BSReadLockGuard& operator=(BSReadLockGuard&& a_rhs)
    {
        if (a_rhs._lockObject != _lockObject) {
            if (_lockObject) {
                _lockObject->UnlockForRead();
            }
            _lockObject = a_rhs._lockObject;
            a_rhs._lockObject = nullptr;
        }
        return *this;
    }

private:
    BSReadWriteLock* _lockObject;
};

// Holds the write side of a lock for the length of a scope.
class BSWriteLockGuard {
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lockObject;
};
