#include <iostream>
#include "facades/PaymentServiceFacade.hpp"
using namespace std;

int main() {
    PaymentServiceFacade* paymentServiceFacade = new PaymentServiceFacade();
    paymentServiceFacade->selectType("paytm");
    paymentServiceFacade->makePayment("john", "mark", 100.00, "USD");
    paymentServiceFacade->makePayment("mark", "john", 110.40, "USD");
    paymentServiceFacade->selectType("razorpay");
    paymentServiceFacade->makePayment("john", "mark", 50.00, "INR");
    paymentServiceFacade->getPayments();
    return 0;
}