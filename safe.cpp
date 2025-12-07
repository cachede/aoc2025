//
// Created by reald on 07.12.2025.
//
#include "safe.hpp"

Safe::Safe() : current_pointer(50), zero_counter(0) {}

Safe::~Safe() {}

void Safe::rotate_right(uint32_t times) {
    current_pointer = (current_pointer + SAFE_MAX_VALUE + times) % SAFE_MAX_VALUE;
    if(current_pointer == 0) {
        zero_counter++;
    }
}

void Safe::rotate_left(uint32_t times) {
    current_pointer = (current_pointer + SAFE_MAX_VALUE - times) % SAFE_MAX_VALUE;
    if(current_pointer == 0) {
        zero_counter++;
    }

}

int32_t Safe::get_current_pointer() {
    return current_pointer;
}

uint32_t Safe::get_zero_counter() {
    return zero_counter;
}