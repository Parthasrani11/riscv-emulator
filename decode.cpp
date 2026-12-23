#include <cstdint>
#include <iostream>

int main() {
    uint32_t inst = 0x00500093;
    uint32_t opcode = inst & 0x7f;
    std::cout << "opcode = 0x" << std::hex << opcode << "\n";
    // Your turn: find rd (bits 7 to 11) and print it
}
