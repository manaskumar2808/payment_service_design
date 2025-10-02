#ifndef PAYTM_PAYMENT_HPP
#define PAYTM_PAYMENT_HPP

#include "../interfaces/IPayment.hpp"
#include "../enums/PaymentTypeEnum.hpp"

class PaytmPayment: public IPayment {
public:
    PaytmPayment(string sender, string receiver, double amount, string currency, PaymentStatusEnum status, string timestamp, string transactionId)
        : IPayment(sender, receiver, amount, currency, status, timestamp, transactionId) {}

    PaymentTypeEnum getPaymentType() override {
        return PaymentTypeEnum::PAYTM;
    }
};

#endif