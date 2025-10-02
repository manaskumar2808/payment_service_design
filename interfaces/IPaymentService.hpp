#ifndef IPAYMENT_SERVICE_HPP
#define IPAYMENT_SERVICE_HPP

#include "./IPayment.hpp"
#include <sstream>
#include <string>
#include <chrono>
#include <iomanip>
using namespace std;

class IPaymentService {
public:
    virtual IPayment* makePayment(string sender, string receiver, double amount, string currency) = 0;

    string getCurrentTimestamp() {
        auto now = chrono::system_clock::now();
        time_t now_c = chrono::system_clock::to_time_t(now);
        ostringstream oss;
        oss << put_time(std::localtime(&now_c), "%Y-%m-%d %H:%M:%S");
        return oss.str();
    }
};

#endif