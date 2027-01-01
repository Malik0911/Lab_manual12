// Task 4: grade_points() function with ten assertions
#include <cassert>
#include <iostream>
int grade_points(double marks) {
    if (marks < 0 || marks > 100) return -1;
    if (marks >= 85) return 4;
    if (marks >= 70) return 3;
    if (marks >= 60) return 2;
    if (marks >= 50) return 1;
    return 0;
}
int main() {
    assert(grade_points(0)==0);
    assert(grade_points(49)==0);
    assert(grade_points(50)==1);
    assert(grade_points(59)==1);
    assert(grade_points(60)==2);
    assert(grade_points(69)==2);
    assert(grade_points(70)==3);
    assert(grade_points(84)==3);
    assert(grade_points(85)==4);
    assert(grade_points(100)==4);
    std::cout << "All grade_points tests passed.\n";
}
