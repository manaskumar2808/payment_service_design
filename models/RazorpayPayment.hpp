#ifndef RAZORPAY_PAYMENT_HPP
#define RAZORPAY_PAYMENT_HPP

#include "../interfaces/IPayment.hpp"
#include "../enums/PaymentTypeEnum.hpp"

class RazorpayPayment: public IPayment {
public:
    RazorpayPayment(string sender, string receiver, double amount, string currency, PaymentStatusEnum status, string timestamp, string transactionId)
        : IPayment(sender, receiver, amount, currency, status, timestamp, transactionId) {}

    PaymentTypeEnum getPaymentType() override {
        return PaymentTypeEnum::RAZORPAY;
    }
};

#endif