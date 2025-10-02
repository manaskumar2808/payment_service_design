#ifndef PAYMENT_SERVICE_FACADE_HPP
#define PAYMENT_SERVICE_FACADE_HPP

#include <iostream>
#include <string>
#include "../interfaces/IPayment.hpp"
#include "../singletons/PaymentServiceManager.hpp"
#include "../enums/PaymentTypeEnum.hpp"
using namespace std;

class PaymentServiceFacade {
public:
    void selectType(string paymentType) {
        if(paymentType == "paytm")
            PaymentServiceManager::getInstance()->selectType(PaymentTypeEnum::PAYTM);
        else if(paymentType == "razorpay")
            PaymentServiceManager::getInstance()->selectType(PaymentTypeEnum::RAZORPAY);
        else
            cout << "Invalid paymentType!" << endl;
    }

    void makePayment(string sender, string receiver, double amount, string currency) {
        PaymentServiceManager::getInstance()->makePayment(sender, receiver, amount, currency);
    }

    void getPayments() {
        vector<IPayment*> payments = PaymentServiceManager::getInstance()->getPayments();
        for(IPayment* payment : payments) {
            string status = payment->getStatus() ? "FAILURE" : "SUCCESS";
            string paymentType = payment->getPaymentType() ? "RAZORPAY" : "PAYTM";
            cout << "TransactionId:" << payment->getTransactionId() << " on:" << paymentType << " from:" << payment->getSender() << " to:" << payment->getReceiver() << " amount:" << to_string(payment->getAmount()) + payment->getCurrency() << " at:" << payment->getTimestamp() << " status:" << status << endl;
        }
    }
};

#endif