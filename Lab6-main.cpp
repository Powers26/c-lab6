//Lium Powers, Computer science, 12/01/2026
#include <iostream>
#include <fstream>
#include <string>
#include <math.h>
#include <iomanip>

//pre condition, input must be binary
//post condition, if not binary: print message of invalid input, else returns decimal value of binary
//takes the binary input and finds the decimal output
void toDecimal(std::string binary);
//pre condition, input has white space on ends
//post condition, subject input has no white space on either end
//removes spaces from the ends of the sequences
void spaceRemover(std::string& subject);

int main()
{
    std::ifstream infile;
    infile.open("Binaryin.dat");
    std::string temp;
    getline(infile, temp);
    std::cout << std::setw(20) << "Binary Naumber" << std::setw(20) << "Decimal Number" << std::endl;
    while (infile)
    {
        std::cout << std::setw(15) << temp;
        spaceRemover(temp);
        toDecimal(temp); 

        getline(infile, temp);
    }
    infile.close();
    return 0;
}

void toDecimal(std::string binary)
{
    char tempvalue;
    int deci = 0;
    bool broke = false;
    for(int i = 1; i <= binary.size(); i++)
    {
        tempvalue = binary[binary.size() - i - 1, binary.size() - i];
        if (tempvalue != '0' && tempvalue != '1')
        {
            std::cout << std::setw(32) << "Bad digit on input" << std::endl;
            broke = true;
            break;
        }
        else
        {
            if (tempvalue == '1')
            {
                deci = deci + pow(2, i - 1);
            }
        }
    }
    if (broke == false)
    {
        std::cout << std::setw(20) << deci << std::endl;
    }
}

void spaceRemover(std::string& subject)
{
    while (subject[0] == ' ')
    {
        subject = subject.substr(1, subject.size());
    }
} 