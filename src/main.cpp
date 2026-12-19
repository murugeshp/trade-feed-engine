#include <iostream>
#include <string>

#include "TradeEvent.h"

int main(){

    TradeEvent trade(
    "TRD-10001",
    "EUR/USD",
    1000000,
    1.0845
    );

    trade.printTradeEvent();

    return 0;
}
