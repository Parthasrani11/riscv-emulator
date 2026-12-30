#include <cstdint>
#include <iostream>

int main() {
   uint32_t inst = 0x80030293;  // addi x5, x6, 3

    uint32_t opcode = inst & 0x7f;
    std::cout << "opcode = 0x" << std::hex << opcode << "\n";

    uint32_t rd = (inst >> 7) & 0x1f;
    std::cout << "rd = " << std::dec << rd << "\n";
    uint32_t funct3 = (inst >> 12) & 0x7;
    uint32_t rs1 = (inst >> 15) & 0x1f;
    std::cout << "rs1 = " << std::dec << rs1 << "\n";
    std::cout << "funct3 = " << std::dec << funct3 << "\n";
    int32_t imm = (inst >> 20);
    if(imm>=2048){
        imm = imm-4096;
         std::cout <<"imm = " << std::dec << imm << "\n";
    }
    else{
         std::cout <<"imm = " << std::dec << imm << "\n";
    }
}
