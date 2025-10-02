#ifndef RAZORPAY_THIRD_PARTY_SYSTEM_HPP
#define RAZORPAY_THIRD_PARTY_SYSTEM_HPP

#include "../interfaces/IThirdPartySystem.hpp"
#include <cstdlib>
#include <ctime>

class RazorpayThirdPartySystem : public IThirdPartySystem {
public:
    bool makePayment(double amount) {
        srand(time(0));
        int r = rand() % 100; 
        return r < 50;
    }
};

#endif