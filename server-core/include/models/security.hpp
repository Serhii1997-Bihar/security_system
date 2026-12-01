#pragma once

#include <mutex>
#include <atomic>

enum class SecurityState {
    Disarmed,
    Armed
};

enum class LockState {
    Closed,
    Opened
};

extern SecurityState g_state;
extern std::atomic<LockState> lock_state;
extern std::mutex g_state_mutex;