#include <iostream>
#include <string>

using namespace std;

// Returns the largest 12-digit number (as a string) from the bank
string maximum_joltage_12(const string& battery_bank) {
    int bank_length = battery_bank.length();
    int digits_to_remove = bank_length - 12;

    string result;          // builds the answer here

    for (int index = 0; index < bank_length; ++index) {
        char current_digit = battery_bank[index];

        // Removes smaller digits while we still can
        while (digits_to_remove > 0 && !result.empty() && result.back() < current_digit) {
            result.pop_back();
            digits_to_remove--;
        }

        result.push_back(current_digit);
    }

    // Cuts off any extra digits left at the end
    result.resize(12);

    return result;
}

int main() {
    string battery_bank;
    long long total_joltage = 0;

    // Reads every bank (one line at a time)
    while (getline(cin, battery_bank)) {
        string best = maximum_joltage_12(battery_bank);
        total_joltage += stoll(best);
    }

    cout << "Total output joltage = " << total_joltage << endl;
    return 0;
}