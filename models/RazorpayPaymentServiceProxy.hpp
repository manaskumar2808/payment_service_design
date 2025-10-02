#ifndef RAZORPAY_PAYMENT_SERVICE_PROXY_HPP
#define RAZORPAY_PAYMENT_SERVICE_PROXY_HPP

#include <iostream>
#include "../interfaces/IPaymentService.hpp"
#include "../interfaces/IPaymentServiceProxy.hpp"
using namespace std;

class RazorpayPaymentServiceProxy: public IPaymentServiceProxy {
public:
    RazorpayPaymentServiceProxy(IPaymentService* paymentService, int maxRetries): IPaymentServiceProxy(paymentService, maxRetries) {}

    IPayment* makePayment(string sender, string receiver, double amount, string currency) {
        IPayment* lastPayment = nullptr;
        for(int retry = 0; retry <= maxRetries; retry++) {
            IPayment* payment = paymentService->makePayment(sender, receiver, amount, currency);
            lastPayment = payment;
            if(payment->getStatus() == 0) {
                if(retry > 0)
                    cout << "TransactionId:" << payment->getTransactionId() << (retry > 0 ? (" Retry " + to_string(retry) + " Succeeded!") : " Payment Succeeded!") << endl;
                break;
            }
            cout << "TransactionId:" << payment->getTransactionId() << (retry > 0 ? (" Retry " + to_string(retry) + " Failed!") : " Payment Failed!") << endl;
        }
        return lastPayment;
    }
};

#endif