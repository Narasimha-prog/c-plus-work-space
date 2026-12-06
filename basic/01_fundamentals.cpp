#include <print>
#include <limits>
#include <cstdint>
int main() {
    short temperature{-15};              // 2 bytes, signed (-32,768 to 32,767)
    unsigned short port{8080};           // 2 bytes, unsigned (0 to 65,535)
    int16_t exactShort{32'000};          // Guaranteed exact 16-bit signed

    std::println("short size: {} bytes", sizeof(short));
    std::println("signed short range: {} to {}",
                 std::numeric_limits<short>::min(),
                 std::numeric_limits<short>::max());
    std::println("unsigned short max: {}",
                 std::numeric_limits<unsigned short>::max());
    std::println("Values -> temp: {}, port: {}, exact: {}",
                 temperature, port, exactShort);

    return 0;
}
