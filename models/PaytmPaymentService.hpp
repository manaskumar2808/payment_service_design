#ifndef PAYTM_PAYMENT_SERVICE_HPP
#define PAYTM_PAYMENT_SERVICE_HPP

#include <string>
#include "../interfaces/IPaymentService.hpp"
#include "../interfaces/IThirdPartySystem.hpp"
#include "../models/PaytmPayment.hpp"
#include "../models/PaytmThirdPartySystem.hpp"
using namespace std;

class PaytmPaymentService : public IPaymentService {
    IThirdPartySystem* thirdPartySytem;
public:
    PaytmPaymentService(IThirdPartySystem* thirdPartySystem) {
        this->thirdPartySytem = thirdPartySystem;
    }

    IPayment* makePayment(string sender, string receiver, double amount, string currency) override {
        bool success = thirdPartySytem->makePayment(amount);
        PaymentStatusEnum status = success ? PaymentStatusEnum::SUCCESS : PaymentStatusEnum::FAILURE;
        string timestamp = getCurrentTimestamp();
        string transactionId = "TXN_" + timestamp;
        return new PaytmPayment(sender, receiver, amount, currency, status, timestamp, transactionId);
    }
};

#endif