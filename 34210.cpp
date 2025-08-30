#include "aplusb.h"

std::vector<int> first;
std::vector<int> second;

void initialize(std::vector<int> A, std::vector<int> B) {
    first = A;
    second = B;
    return;
}

int answer_question(int i, int j) {
    return first[i] + second[j];
}