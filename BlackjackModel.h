//
//  BlackjackModel.h
//  Blackjack
//
//  Created by Isaac Mbira on 3/3/14.
//  Copyright (c) 2014 Isaac Mbira. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "Deck.h"
#import "Hand.h"

typedef enum {
    Player,
    Dealer,
    Draw
} Winner;

@interface BlackjackModel : NSObject{
    Hand *dealerHand;
    
    Hand *playerHand;
    
    Deck *deck;
    
    int totalPlays;
}

@property Hand *dealerHand;

@property Hand *playerHand;

@property Deck *deck;

@property NSNumber *totalPlays;

-(void) setup;

-(void) playerHandDraws;

-(void) playerStands;

-(void) resetGame;

+(BlackjackModel *)getBlackjackModel;

@end
