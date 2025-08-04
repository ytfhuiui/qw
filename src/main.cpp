#define PROFILER_FORCE_ACTIVE

#include <iostream>
#include <chrono>
#include <thread>
#include <easy/profiler.h>

// 使用 C++14 时间字面量
using namespace std::chrono_literals;

void simulateWork() {
   EASY_FUNCTION() ; // 自动使用函数名作为 block 名称
    std::this_thread::sleep_for(50ms);
}

void heavyComputation() {
    EASY_FUNCTION(profiler::colors::Red);
    std::this_thread::sleep_for(100ms);
}

int main() {
    EASY_PROFILER_ENABLE;

    std::cout << " Starting EasyProfiler Demo...\\n";

    for (int i = 0; i < 3; ++i) {
        {
            EASY_BLOCK("Main Loop", profiler::colors::Blue);
            std::cout << "Iteration " << i + 1 << "\\n";
            simulateWork();
            heavyComputation();
        }
        std::this_thread::sleep_for(20ms);
    }

    // 正确保存性能数据
    profiler::dumpBlocksToFile("easyprofiler_demo.prof");
    std::cout << " Profiling data saved: easyprofiler_demo.prof\\n";

    return 0;
}