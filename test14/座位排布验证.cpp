// 测试程序：验证"排座位"(海淀真题 b4193 )考生程序的正确性
// 用法： g++ -O2 -o judge_b4193 judge_b4193.cpp && ./judge_b4193 <考生二进制程序路径>
// 原理：把每组样例输入写入临时文件，重定向给考生程序运行，捕获其标准输出并与期望结果比较（trim 后精确匹配）。
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <fstream>
#include <unistd.h>

struct Case { std::string input; std::string expected; };

static std::string trim(const std::string& s) {
    size_t a = s.find_first_not_of(" \t\r\n");
    if (a == std::string::npos) return "";
    size_t b = s.find_last_not_of(" \t\r\n");
    return s.substr(a, b - a + 1);
}

static std::string runProgram(const std::string& exePath, const std::string& input) {
    std::string inFile = "oa1_b4193_in_" + std::to_string(getpid()) + ".txt";
    std::string outFile = "oa1_b4193_out_" + std::to_string(getpid()) + ".txt";
    { std::ofstream fin(inFile); fin << input; }
    std::string cmd = "\"" + exePath + "\" < \"" + inFile + "\" > \"" + outFile + "\" ";
    int rc = system(cmd.c_str());
    (void)rc;
    std::ifstream fout(outFile);
    std::stringstream ss;
    ss << fout.rdbuf();
    std::remove(inFile.c_str());
    std::remove(outFile.c_str());
    return trim(ss.str());
}

int main(int argc, char** argv) {
    if (argc < 2) {
        std::cerr << "用法: " << argv[0] << " <考生二进制程序路径>\n";
        return 1;
    }
    std::string exePath = argv[1];

    std::vector<Case> cases = {
        {"5 1 1\n*...*\n", "2\n"},
        {"6 2 3\n*...*.\n", "4\n"},
        {"3 2 3\n***\n", "0\n"}
    };

    int total = (int)cases.size();
    int passed = 0;
    std::vector<int> failedIdx;
    std::vector<std::string> actualOutputs(total);

    for (int i = 0; i < total; i++) {
        actualOutputs[i] = runProgram(exePath, cases[i].input);
        if (actualOutputs[i] == trim(cases[i].expected)) passed++;
        else failedIdx.push_back(i);
    }

    printf("=== 排座位 测试结果：%d / %d 通过 ===\n", passed, total);

    if (!failedIdx.empty()) {
        printf("\n以下样例不符合预期：\n");
        printf("%-4s | %-24s | %-20s | %-20s\n", "#", "输入", "期望输出", "实际输出");
        printf("---------------------------------------------------------------------------\n");
        for (int idx : failedIdx) {
            std::string in = cases[idx].input;
            for (auto& c : in) if (c == '\n') c = ' ';
            printf("%-4d | %-24s | %-20s | %-20s\n",
                   idx + 1, trim(in).c_str(), trim(cases[idx].expected).c_str(), actualOutputs[idx].c_str());
        }
    } else {
        printf("全部样例通过！\n");
    }

    return failedIdx.empty() ? 0 : 1;
}
