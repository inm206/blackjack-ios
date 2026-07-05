//
//  Deck.h
//  Blackjack
//
//  Created by Isaac Mbira on 3/3/14.
//  Copyright (c) 2014 Isaac Mbira. All rights reserved.
//

#import <Foundation/Foundation.h>

@class Card;

@interface Deck : NSObject {
    NSMutableArray *cards;
}

-(Card *) drawCard;
-(void) shuffle;



@end
