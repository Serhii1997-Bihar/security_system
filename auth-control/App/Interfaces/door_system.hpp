#pragma once
#include <main.hpp>

class DoorSystem {
private:
    const int opened = 500;
    const int closed = 2500;

public:
    void open_door(const TIM_HandleTypeDef* had, uint32_t channel) const;
    void close_door(const TIM_HandleTypeDef* had, uint32_t channel) const;
};