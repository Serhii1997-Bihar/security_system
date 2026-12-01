#pragma once
#include <variant>
#include <cstdint>

class SoundSensor {
public:
    [[nodiscard]] static bool verify_sound(uint32_t);
    [[nodiscard]] std::variant<uint32_t, bool> setup_sensitivity(volatile uint32_t& value);
};
