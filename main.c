#include "pico/stdlib.h"

#define BUTTON_PIN 15

void xbox_press() {
    gpio_put(BUTTON_PIN, 1);
    sleep_ms(200);
    gpio_put(BUTTON_PIN, 0);
}

int main() {
    gpio_init(BUTTON_PIN);
    gpio_set_dir(BUTTON_PIN, GPIO_OUT);

    while (true) {
        xbox_press();
        sleep_ms(5000);
    }
}