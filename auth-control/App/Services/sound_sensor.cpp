#include <Interfaces/sound_sensor.hpp>
#include <main.hpp>
#include <variant>

extern ADC_HandleTypeDef hadc1;

bool SoundSensor::verify_sound(const uint32_t loud_detect) {
    HAL_ADC_Start(&hadc1);

    if (HAL_ADC_PollForConversion(&hadc1, 10) == HAL_OK) {
        uint32_t value = HAL_ADC_GetValue(&hadc1);
        HAL_ADC_Stop(&hadc1);

        return value > loud_detect;
    }

    HAL_ADC_Stop(&hadc1);
    return false;
}

std::variant<uint32_t, bool> SoundSensor::setup_sensitivity(volatile uint32_t& value) {
    if (value < 200) {
        return false;
    }

    value -= 100;
    return value;
}