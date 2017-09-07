//
//  Savior.h
//  Alarm Button
//
//  Created by Igor Sokurenko on 09.09.17.
//  Copyright © 2017 Igor Sokurenko. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <CoreData/CoreData.h>

@interface Savior : NSObject


@property (strong, nonatomic) NSString* name;
@property (strong, nonatomic) NSString* role;
@property (strong, nonatomic) NSManagedObject* dbObject;
@property (strong, nonatomic) NSString* appInstalled;   // yes or no


@end
