#include <iostream>
#include <string>

using namespace std;

// Returns the largest two-digit number you can make from one bank
int maximum_joltage(const string& battery_bank) {
    int highest_joltage = 0;
    int bank_length = battery_bank.length();

    // Tries every possible first battery (tens digit)
    for (int first_index = 0; first_index < bank_length - 1; ++first_index) {
        int first_digit = battery_bank[first_index] - '0';

        // Tries every possible second battery after it (units digit)
        for (int second_index = first_index + 1; second_index < bank_length; ++second_index) {
            int second_digit = battery_bank[second_index] - '0';
            int current_joltage = 10 * first_digit + second_digit;

            if (current_joltage > highest_joltage) {
                highest_joltage = current_joltage;
            }
        }
    }

    return highest_joltage;
}

int main() {
    string battery_bank;
    long long total_joltage = 0;

    // Reads every bank (one line at a time)
    while (getline(cin, battery_bank)) {
        total_joltage += maximum_joltage(battery_bank);
    }

    cout << "Total output joltage = " << total_joltage << endl;
    return 0;
}