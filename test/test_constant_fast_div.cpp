#include "constant_fast_div.hpp"

int main() {
    // Use a wider counter so the loop can advance past INT16_MAX.
    for (int32_t n = INT16_MIN; n <= INT16_MAX; ++n) {
        const int16_t input = static_cast<int16_t>(n);
        if (libdivide::fast_divide<int16_t, INT16_MIN>(input) != input / INT16_MIN)
            return 1;
    }
    return 0;
}
