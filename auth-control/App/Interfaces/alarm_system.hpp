#pragma once

class AlarmSystem {
private:
    bool alarmed = false;

    void turn_on_lamp() const;
    void turn_off_lamp() const;
    void turn_on_alarm();

public:
    void raise_alarm(bool is_sound);
    void turn_on_sensor();
    void turn_off_sensor() const;
    void down_alarm();
    bool verify_status() const;
};