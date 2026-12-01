#pragma once

class BuzzerSystem {
public:
    void play_alarm(bool is_sound) const;
    void start_system() const;
    void stop() const;
};