#ifndef PAYMENT_SERVICE_MANAGER_HPP
#define PAYMENT_SERVICE_MANAGER_HPP

#include <iostream>
#include <string>
#include "../interfaces/IPayment.hpp"
#include "../interfaces/IPaymentServiceProxy.hpp"
#include "../models/PaytmPaymentService.hpp"
#include "../models/RazorpayPaymentService.hpp"
#include "../models/PaytmPaymentServiceProxy.hpp"
#include "../models/RazorpayPaymentServiceProxy.hpp"
#include "../models/PaytmThirdPartySystem.hpp"
#include "../models/RazorpayThirdPartySystem.hpp"
using namespace std;

class PaymentServiceManager {
    vector<IPayment*> payments;
    IPaymentServiceProxy* paymentServiceProxy;
    static PaymentServiceManager* instance;

    PaymentServiceManager() {}
public:
    static PaymentServiceManager* getInstance() {
        if(instance == nullptr)
            instance = new PaymentServiceManager();
        return instance;
    }

    void selectType(PaymentTypeEnum paymentType) {
        if(paymentType == PaymentTypeEnum::PAYTM)
            paymentServiceProxy = new PaytmPaymentServiceProxy(new PaytmPaymentService(new PaytmThirdPartySystem()), 3);
        else if(paymentType == PaymentTypeEnum::RAZORPAY)
            paymentServiceProxy = new RazorpayPaymentServiceProxy(new RazorpayPaymentService(new RazorpayThirdPartySystem()), 2);
        else
            cout << "Invalid paymentType!" << endl;
    }

    void makePayment(string sender, string receiver, double amount, string currency) {
        if(!paymentServiceProxy) {
            cout << "No payment service found!" << endl;
            return;
        }

        IPayment* payment = paymentServiceProxy->makePayment(sender, receiver, amount, currency);
        payments.push_back(payment);
    }

    vector<IPayment*> getPayments() {
        return payments;
    }
};

PaymentServiceManager* PaymentServiceManager::instance = nullptr;

#endif