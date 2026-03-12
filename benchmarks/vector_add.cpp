#include <iostream>
#include <vector>
#include <chrono>

int main() {

    const size_t N = 100000000;

    std::vector<double> A(N, 1.0);
    std::vector<double> B(N, 2.0);
    std::vector<double> C(N);

    auto start = std::chrono::high_resolution_clock::now();

    for(size_t i = 0; i < N; i++)
        C[i] = A[i] + B[i];

    auto end = std::chrono::high_resolution_clock::now();

    double seconds =
        std::chrono::duration<double>(end-start).count();

    std::cout << "Time: " << seconds << std::endl;
}
