#pragma once
#include <iostream>
#include <thread>
#include <functional>
#include <chrono>
#include <atomic>
class LoopTimer {
public:
    void start(int interval_ms, std::function<void()> callback);

    void stopTimer();

private:
    std::atomic<bool> stop_flag{ false };
};
