//
//  Card.h
//  Blackjack
//
//  Created by Isaac Mbira on 3/3/14.
//  Copyright (c) 2014 Isaac Mbira. All rights reserved.
//

#import <Foundation/Foundation.h>

typedef enum{
    Hearts,
    Spades,
    Diamonds,
    Clubs
} Suit;

@interface Card : NSObject{}

@property NSInteger cardNumber;
@property Suit suit;
@property BOOL cardClosed;

-(id) initWithCardNumber:(NSInteger) aCardNumber suit:(Suit) aSuit;

-(NSInteger) cardValue;

-(NSString *) filename;

@end
