//
//  Hand.h
//  Blackjack
//
//  Created by Isaac Mbira on 3/3/14.
//  Copyright (c) 2014 Isaac Mbira. All rights reserved.
//

#import <Foundation/Foundation.h>

@class Card;

@interface Hand : NSObject{
    
}

@property NSMutableArray *cardsInHand;
@property BOOL handClosed;

-(void) addCard:(Card *)card;

-(NSInteger) getCardValue;

-(NSInteger) countCards;

-(Card *) getCardAtIndex:(NSInteger) index;


@end
