#ifndef IPAYMENT_SERVICE_PROXY_HPP
#define IPAYMENT_SERVICE_PROXY_HPP

#include <string>
#include "./IPaymentService.hpp"
#include "./IPayment.hpp"
using namespace std;

class IPaymentServiceProxy {
protected:
    IPaymentService* paymentService;
    int maxRetries;
public:
    IPaymentServiceProxy(IPaymentService* paymentService, int maxRetries) {
        this->paymentService = paymentService;
        this->maxRetries = maxRetries;
    }

    virtual IPayment* makePayment(string sender, string receiver, double amount, string currency) = 0;
};

#endif