// 环境自检程序：编译、运行、调试三条链路都要通
#include <iostream>
#include <string>
#include <vector>

int add(int a, int b) {
    int sum = a + b;
    return sum;
}

int main() {
    std::vector<std::string> tools = {"g++", "gdb", "cmake", "ninja", "git"};
    for (const auto& t : tools) {
        std::cout << "tool: " << t << '\n';
    }
    std::cout << "2 + 3 = " << add(2, 3) << std::endl;
    return 0;
}
