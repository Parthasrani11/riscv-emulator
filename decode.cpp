#include <cstdint>
#include <iostream>

int main() {
    uint32_t inst = 0x00a00293;  // addi x5, x0, 10

    uint32_t opcode = inst & 0x7f;
    std::cout << "opcode = 0x" << std::hex << opcode << "\n";

    uint32_t rd = (inst >> 7) & 0x1f;
    std::cout << "rd = " << std::dec << rd << "\n";
}
