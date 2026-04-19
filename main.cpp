#include <iostream>
#include <array>
#include <vector>
#include <deque>
#include "Element.h"
#include "Handler.h"

int main() {
    //Об'єднання двох масивів
    std::array<int, 3> arr1 = {1, 3, 5};
    std::array<int, 4> arr2 = {2, 4, 6, 8};
    auto merged = mergeArrays(arr1, arr2);
    
    printContainer(arr1, "Arr1");
    printContainer(arr2, "Arr2");
    printContainer(merged, "Merged");
    std::cout << "\n";

    //Розбиття вектора на парні/непарні
    std::vector<Element> vec = {
        Element("A", 11), Element("B", 22), 
        Element("C", 33), Element("D", 44)
    };
    printContainer(vec, "Vec");
    partitionVector(vec);
    printContainer(vec, "Part");
    std::cout << "\n";

    //Перевірка на паліндром
    std::deque<Element> deq = {
        Element("X", 10), Element("Y", 20), Element("Z", 10)
    };
    printContainer(deq, "Deq");
    std::cout << "Palindrome? " << (isPalindrome(deq) ? "Yes" : "No") << "\n";

    return 0;
}
