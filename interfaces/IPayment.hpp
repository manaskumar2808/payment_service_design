#ifndef IPAYMENT_HPP
#define IPAYMENT_HPP

#include <string>
#include "../enums/PaymentStatusEnum.hpp"
#include "../enums/PaymentTypeEnum.hpp"
using namespace std;

class IPayment {
    string sender;
    string receiver;
    double amount;
    string currency;
    PaymentStatusEnum status;
    string timestamp;
    string transactionId;

public:
    IPayment(string sender, string receiver, double amount, string currency, PaymentStatusEnum status, string timestamp, string transactionId) {
        this->sender = sender;
        this->receiver = receiver;
        this->amount = amount;
        this->currency = currency;
        this->status = status;
        this->timestamp = timestamp;
        this->transactionId = transactionId;
    }

    string getSender() {
        return sender;
    }

    string getReceiver() {
        return receiver;
    }

    double getAmount() {
        return amount;
    }

    string getCurrency() {
        return currency;
    }

    PaymentStatusEnum getStatus() {
        return status;
    }

    string getTimestamp() {
        return timestamp;
    }

    string getTransactionId() {
        return transactionId;
    }

    virtual PaymentTypeEnum getPaymentType() = 0;
};

#endif