//
//  Card.m
//  Blackjack
//
//  Created by Isaac Mbira on 3/3/14.
//  Copyright (c) 2014 Isaac Mbira. All rights reserved.
//

#import "Card.h"

@implementation Card
@synthesize suit = _suit, cardNumber=_cardNumber, cardClosed=_cardClosed;

-(id) initWithCardNumber:(NSInteger)aCardNumber suit:(Suit)aSuit{
    if (self = [super init]){
        _suit = aSuit;
        _cardNumber = aCardNumber;
        _cardClosed = NO;
    }
    return self;
}

//Returns the value of a card

-(NSInteger) cardValue {
    if (_cardClosed==YES){
        return (0);
    }
    else if (_cardNumber >=10)
        return (10);
    else if (_cardNumber==1)
        return (11);
    else
        return (_cardNumber);
}

-(NSString *) suitAsString {
    switch (_suit){
        case Hearts:
            return @"Heart";
            break;
        case Spades:
            return @"Spade";
            break;
        case Diamonds:
            return @"Diamond";
            break;
        case Clubs:
            return @"Club";
            break;
        default:
            return nil;
            break;
    }
}

-(NSString *) cardNumberAsString {
    switch (_cardNumber) {
        case 1:
            return @"Ace";
            break;
        case 11:
            return @"Jack";
            break;
        case 12:
            return @"Queen";
            break;
        case 13:
            return @"King";
            break;
        default:
            return [NSString stringWithFormat:@"%ld", (long)_cardNumber];
            break;
    }
}

-(NSString *) filename{
    if (_cardClosed==YES)
        return @"closed.gif";
    else
        return [NSString stringWithFormat:@"%@%02ld.gif", [self suitAsString], (long)[self cardNumber]];
}

-(NSString *) description {
    return [NSString stringWithFormat:@"%@%@ (cardValue = %ld)", [self suitAsString], [self cardNumberAsString], (long)[self cardValue]];
}


@end
