//
// Created by reald on 07.12.2025.
//

#ifndef SAFE_HPP
#define SAFE_HPP

#include <stdint.h>

enum class ROTATION:char {
    LEFT = 'L',
    RIGHT = 'R'
};

class Safe {

public:
    Safe();
    ~Safe();
    void rotate_right(uint32_t times);
    void rotate_left(uint32_t times);
    int32_t get_current_pointer();
    uint32_t get_zero_counter();

private:

    static constexpr int32_t SAFE_MAX_VALUE = 100;

    int32_t current_pointer;
    uint32_t zero_counter;

};

#endif //SAFE_HPP
