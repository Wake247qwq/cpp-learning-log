// TimeSpace.h —— 只放声明和结构体定义
#pragma once
#include <ctime>

struct TimeSpacePoint {
    std::time_t timestamp;
    double x, y;
};

double calculateDistance(const TimeSpacePoint& p1, const TimeSpacePoint& p2);
bool isInTimeRange(const TimeSpacePoint& p, std::time_t start,
                     std::time_t end = std::time(nullptr));