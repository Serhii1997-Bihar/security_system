#include <Interfaces/buzzer_system.hpp>
#include <main.hpp>

void BuzzerSystem::play_alarm(bool is_sound) const {
    if (is_sound) {
        HAL_GPIO_WritePin(SOUND_GPIO_Port, SOUND_Pin, GPIO_PIN_SET);
    }
}

void BuzzerSystem::start_system() const {
    for (int x = 0; x < 6; x++) {
        HAL_GPIO_TogglePin(SOUND_GPIO_Port, SOUND_Pin);
        HAL_Delay(50);
    }
}

void BuzzerSystem::stop() const {
    HAL_GPIO_WritePin(SOUND_GPIO_Port, SOUND_Pin, GPIO_PIN_RESET);
}