#include <iostream>
#include <string>
#include <sstream>
#include <cstdint>

using namespace std;

// Returns true if the number is made of a sequence repeated at least twice
bool is_invalid(int64_t product_id) {
    //Turns the number into a string of digits
    string digits = to_string(product_id);
    int length = digits.length();

    // Tries every possible length of the repeating unit
    for (int unit_length = 1; unit_length <= length / 2; ++unit_length) {
        // The total length must be a multiple of the unit length
        if (length % unit_length != 0) continue;

        int repeats = length / unit_length;
        if (repeats < 2) continue;   // must repeat at least twice

        // Checks if every chunk matches the first chunk
        string unit = digits.substr(0, unit_length);
        bool matches = true;

        for (int chunk = 1; chunk < repeats; ++chunk) {
            if (digits.substr(chunk * unit_length, unit_length) != unit) {
                matches = false;
                break;
            }
        }
        if (matches) return true;
    }
    return false;
}

int main() {
    // Read the whole line of ranges
    string input_line;
    getline(cin, input_line);

    int64_t sum_of_invalid_ids = 0;

    // Split the line on commas
    stringstream input_stream(input_line);
    string range_text;

    while (getline(input_stream, range_text, ',')) {
        // Each piece looks like "123-456"
        size_t dash_position = range_text.find('-');

        int64_t range_start = stoll(range_text.substr(0, dash_position));
        int64_t range_end   = stoll(range_text.substr(dash_position + 1));

        // Check every product ID in this range
        for (int64_t product_id = range_start; product_id <= range_end; ++product_id) {
            if (is_invalid(product_id)) {
                sum_of_invalid_ids += product_id;
            }
        }
    }

    cout << "Sum Of Invalid IDs = " << sum_of_invalid_ids << endl;
    return 0;
}