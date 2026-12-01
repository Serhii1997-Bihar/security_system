#include <Interfaces/door_system.hpp>
#include <main.hpp>

void DoorSystem::open_door(const TIM_HandleTypeDef* had, uint32_t channel) const {
    __HAL_TIM_SET_COMPARE(had, channel, opened);
}

void DoorSystem::close_door(const TIM_HandleTypeDef* had, uint32_t channel) const {
    __HAL_TIM_SET_COMPARE(had, channel, closed);
}