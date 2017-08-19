//
//  UILabel+Boldify.h
//  Alarm Button
//
//  Created by Igor Sokurenko on 15.08.17.
//  Copyright © 2017 Igor Sokurenko. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>




@interface UILabel (Boldify)
- (void) boldSubstring: (NSString*) substring;
- (void) boldRange: (NSRange) range;
@end
