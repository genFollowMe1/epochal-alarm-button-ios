//
//  Message.h
//  Alarm Button
//
//  Created by Igor Sokurenko on 27.09.17.
//  Copyright © 2017 Igor Sokurenko. All rights reserved.
//

#import <Foundation/Foundation.h>

@interface Message : NSObject


@property (strong, nonatomic) NSString* from;   // id
@property (strong, nonatomic) NSString* messageId;
@property (strong, nonatomic) NSString* text;
@property (strong, nonatomic) NSString* dateTime;
@property (strong, nonatomic) NSString* normalTime;
@end
