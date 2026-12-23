#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include "../includes/Array.hpp"

#define MAX_VAL 750

int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//

    // Extra tests: empty array, default init, complex type, deep copy, const access
    Array<int> empty;
    std::cout << "empty size: " << empty.size() << std::endl;
    try
    {
        std::cout << empty[0] << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << "empty[0]: " << e.what() << std::endl;
    }

    Array<int> def(3);
    std::cout << "default init ints: " << def[0] << " " << def[1] << " " << def[2] << std::endl;

    Array<std::string> words(2);
    words[0] = "hello";
    words[1] = "42";
    Array<std::string> copyWords(words);
    std::cout << "original words[0]: " << words[0] << ", copy[0]: " << copyWords[0] << std::endl;
    copyWords[0] = "modified";
    std::cout << "original words[0]: " << words[0] << ", copy[0]: " << copyWords[0] << std::endl;

    const Array<std::string> constWords(words);
    std::cout << "constWords[1]: " << constWords[1] << " (size=" << constWords.size() << ")" << std::endl;

    return 0;
}