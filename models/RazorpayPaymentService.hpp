#ifndef RAZORPAY_PAYMENT_SERVICE_HPP
#define RAZORPAY_PAYMENT_SERVICE_HPP

#include <string>
#include "../interfaces/IPaymentService.hpp"
#include "../interfaces/IThirdPartySystem.hpp"
#include "../models/RazorpayPayment.hpp"
#include "../models/PaytmThirdPartySystem.hpp"
using namespace std;

class RazorpayPaymentService : public IPaymentService {
    IThirdPartySystem* thirdPartySytem;
public:
    RazorpayPaymentService(IThirdPartySystem* thirdPartySystem) {
        this->thirdPartySytem = thirdPartySystem;
    }

    IPayment* makePayment(string sender, string receiver, double amount, string currency) {
        bool success = thirdPartySytem->makePayment(amount);
        PaymentStatusEnum status = success ? PaymentStatusEnum::SUCCESS : PaymentStatusEnum::FAILURE;
        string timestamp = getCurrentTimestamp();
        string transactionId = "TXN_" + timestamp;
        return new RazorpayPayment(sender, receiver, amount, currency, status, timestamp, transactionId);
    }
};

#endif