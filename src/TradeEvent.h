//
// Created by murug on 17-Dec-26.
//

#pragma once

#include <string>

class TradeEvent {

private:
    std::string tradeId;
    std::string instrument;
    double quantity;
    double price;

public:
    TradeEvent(
        const std::string& tradeId,
        const std::string& instrument,
        double quantity,
        double price
        );

    void printTradeEvent() const;

    std::string getTradeId() const;
    std::string getInstrument() const;
    double getQuantity() const;
    double getPrice() const;

};
