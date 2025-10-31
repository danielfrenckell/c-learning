#include <iostream>


int main()
{
    int really_cool{0};
    std::cout << "Welcome to Daniels, PREMIUM cleaning service how can i help you";
    std::cout << "\nHow many small rooms would you like to have cleaned";
    std::cin >> really_cool;

    int variable {0};
    std::cout << "\nHow many Large rooms would you like to have cleaned";
    std::cin >> variable;

    constexpr double taxes{0.06};
    constexpr int superman{30};

    double flash{35.50};
    int batman{67};

    std::cout <<"\nEstimate, how much it will cost ";

    std::cout <<"\nNumber of small rooms " << really_cool;
    std::cout <<"\nNumber of large rooms " << variable;


    std::cout <<"\nPrice per small room " << flash;
    std::cout <<"\nPrice per large room " << batman;


    std::cout << "\nCost : " << (flash * really_cool) + (batman * variable);

    std::cout << "\nTaxes : " << ((flash * really_cool) + (batman * variable)) * taxes << std::endl;



    std::cout <<"===============================================" << std::endl;
    std::cout <<"total Estimate" << std::endl;
    std::cout << (flash * really_cool + batman * variable)
         + (flash * really_cool + batman * variable) * taxes;

    std::cout << "\nThis estimate is valid for " << superman << " days";

    return 0;
}


