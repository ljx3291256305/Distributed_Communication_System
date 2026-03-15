#include "LoopTimer.h"

void LoopTimer::start(int interval_ms, std::function<void()> callback)
{
    stop_flag = false;
    std::thread([=]() {
        while (!stop_flag) {
            std::this_thread::sleep_for(std::chrono::milliseconds(interval_ms));
            if (stop_flag) break;
            callback();
        }
        }).detach();
}

void LoopTimer::stopTimer() {
    stop_flag = true;
}
