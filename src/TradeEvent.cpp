//
// Created by murug on 17-Dec-26.
//

#include <iostream>
#include "TradeEvent.h"

TradeEvent::TradeEvent(const std::string& tradeId, const std::string& instrument, double quantity, double price)
    :   tradeId{tradeId},
        instrument{instrument},
        quantity{quantity},
        price{price} {}

std::string TradeEvent::getTradeId() const{
    return tradeId;
}

std::string TradeEvent::getInstrument() const{
    return instrument;
}

double TradeEvent::getQuantity() const{
    return quantity;
}

double TradeEvent::getPrice() const {
    return price;
}

void TradeEvent::printTradeEvent() const{
    std::cout<<"Trade Event"<<std::endl;
    std::cout<<"Trade Id: "<< getTradeId()<<std::endl;
    std::cout<<"Instrument: "<< getInstrument()<<std::endl;
    std::cout<<"Quantity: "<< getQuantity()<<std::endl;
    std::cout<<"Price: "<< getPrice()<<std::endl;
}

