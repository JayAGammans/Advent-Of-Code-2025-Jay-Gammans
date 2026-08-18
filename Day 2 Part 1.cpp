#include <iostream>
#include <string>
#include <sstream>
#include <cstdint>

using namespace std;

// Returns true if the product ID is invalid
// (its digits are some sequence repeated exactly twice)
bool is_invalid(int64_t product_id) {
    // Turns the number into a string of digits
    string digits = to_string(product_id);   

    // Must have even length
    if (digits.length() % 2 != 0) {
        return false;
    }

    // Splits into two equal halves
    int half_length = digits.length() / 2;
    string left_half  = digits.substr(0, half_length);
    string right_half = digits.substr(half_length);

    // Invalid only if the two halves are identical
    return left_half == right_half;
}

int main() {
    // Reads the whole line of ranges
    string input_line;
    getline(cin, input_line);

    int64_t sum_of_invalid_ids = 0;

    // Splits the line on commas
    stringstream input_stream(input_line);
    string range_text;

    while (getline(input_stream, range_text, ',')) {
        // Each piece looks like "123-456"
        size_t dash_position = range_text.find('-');

        int64_t range_start = stoll(range_text.substr(0, dash_position));
        int64_t range_end   = stoll(range_text.substr(dash_position + 1));

        // Checks every product ID in this range
        for (int64_t product_id = range_start; product_id <= range_end; ++product_id) {
            if (is_invalid(product_id)) {
                sum_of_invalid_ids += product_id;
            }
        }
    }

    cout << "Sum of Invalid IDs = " << sum_of_invalid_ids << endl;
    return 0;
}