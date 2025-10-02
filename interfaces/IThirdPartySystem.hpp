#ifndef ITHIRD_PARTY_SYSTEM_HPP
#define ITHIRD_PARTY_SYSTEM_HPP

class IThirdPartySystem {
public:
    virtual bool makePayment(double amount) = 0;
};

#endif