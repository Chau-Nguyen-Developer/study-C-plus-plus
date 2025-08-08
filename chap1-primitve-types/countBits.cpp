/** Write a program to count the number of bits that are set to 1.
 */
#include <iostream>
short countBits(unsigned int x);
int main()
 {
    int userInput = 0;
    std::cout << "Please enter a non-negative number: ";
    std::cin >> userInput;
    std::cout << "In binary format, your number has " << countBits(userInput) << " digit(s) 1." << std::endl;
    return 0;
 }
 short countBits(unsigned int givenNumber)
 {
    short numberOfBits = 0;
    while(givenNumber)
    {
        //Starting with the least-significant bit. 
        //Use AND operator with number 1 to reveal only the last digit and masking the rest of digits to zero.
        numberOfBits = numberOfBits + (givenNumber & 1); 
        //Shift to the right one position to obtain the next digit. (side effect: x also got divided by 2)
        givenNumber = givenNumber >> 1; 
    }
    return numberOfBits;
 }