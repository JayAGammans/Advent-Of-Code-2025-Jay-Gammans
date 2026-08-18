#include <iostream>

int main() {
    int current_position = 50;
    int zero_count = 0;
    char direction;
    int distance;

    // Reads every line until input ends
    while (std::cin >> direction >> distance) {
        if (direction == 'R') {
            current_position = (current_position + distance) % 100;
        } else {  // direction == 'L'
            current_position = (current_position - distance % 100 + 100) % 100;
        }

        // Checks if the dial stopped at 0 after this rotation
        if (current_position == 0) {
            zero_count++;
        }
    }

    std::cout << "Password (Zero Count): " << zero_count << "\n";
    return 0;
}