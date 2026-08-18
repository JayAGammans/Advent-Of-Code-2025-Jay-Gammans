#include <iostream>

int main() {
    int current_position = 50;
    int zero_count = 0;
    char direction;
    int distance;

    // Reads every line until input ends
    while (std::cin >> direction >> distance) {
        if (direction == 'R') {
            // How many times we pass or land on a multiple of 100
            zero_count += (current_position + distance) / 100;
            current_position = (current_position + distance) % 100;
        } else {  // direction == 'L'
            // Moving left: count how many times we hit 0
            if (current_position == 0) {
                // Already on 0, so only count full extra circles
                zero_count += distance / 100;
            } else if (distance >= current_position) {
                // We will hit 0 at least once, plus any full extra circles
                zero_count += 1 + (distance - current_position) / 100;
            }

            current_position = (current_position - distance % 100 + 100) % 100;
        }
    }

    std::cout << "Password (Zero Count): " << zero_count << "\n";
    return 0;
}