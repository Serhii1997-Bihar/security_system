#include <Interfaces/alarm_system.hpp>
#include <main.hpp>

void AlarmSystem::turn_on_lamp() const {
    HAL_GPIO_WritePin(ALARM_LAMP_GPIO_Port, ALARM_LAMP_Pin, GPIO_PIN_SET);
}

void AlarmSystem::turn_on_alarm() {
    alarmed = true;
}

void AlarmSystem::turn_off_lamp() const {
    HAL_GPIO_WritePin(ALARM_LAMP_GPIO_Port, ALARM_LAMP_Pin, GPIO_PIN_RESET);
}

void AlarmSystem::raise_alarm(const bool is_sound) {
    if (is_sound && alarmed) {
        turn_on_lamp();
    }
}

void AlarmSystem::turn_on_sensor() {
    HAL_GPIO_WritePin(DETECT_LAMP_GPIO_Port, DETECT_LAMP_Pin, GPIO_PIN_SET);
    turn_on_alarm();
}

void AlarmSystem::turn_off_sensor() const {
    HAL_GPIO_WritePin(DETECT_LAMP_GPIO_Port, DETECT_LAMP_Pin, GPIO_PIN_RESET);
}

bool AlarmSystem::verify_status() const {
    return alarmed;
}