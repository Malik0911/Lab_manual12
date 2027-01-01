// Task 3: Demonstrate safe file checking and correct average calculation
#include <fstream>
#include <iostream>
int main() {
    std::ifstream file("marks.txt");
    if (!file) {
        std::cout << "Runtime issue prevented: marks.txt could not be opened.\n";
        return 1;
    }
    double mark, total=0;
    int count=0;
    while (file >> mark) {
        if (mark < 0 || mark > 100) continue;
        total += mark; ++count;
    }
    if (count == 0) std::cout << "No valid marks found.\n";
    else std::cout << "Average: " << total / count << '\n';
}
