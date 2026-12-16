//
//  MainViewController.h
//  Alarm Button
//
//  Created by Igor Sokurenko on 19.08.17.
//  Copyright © 2017 Igor Sokurenko. All rights reserved.
//

#import <UIKit/UIKit.h>
#import <Speech/Speech.h>
#import <Speech/SFSpeechRecognizer.h>
#import <Contacts/Contacts.h>

#import <ContactsUI/ContactsUI.h>
#import <OneSignal/OneSignal.h>


@interface MainViewController : UIViewController<SFSpeechRecognizerDelegate, CNContactPickerDelegate>


@property (nonatomic, strong) AVAudioPlayer *ourPlayer;
@property (weak, nonatomic) IBOutlet UIButton *enableDangermodeButton;
- (IBAction)enableDangerMode:(id)sender;

@property (nonatomic, strong) AVAudioSession *audioSession;

@property (nonatomic, strong) SFSpeechRecognizer *speechRecognizer;
@property (nonatomic, strong) SFSpeechAudioBufferRecognitionRequest *recognitionRequest;
@property (nonatomic, strong) SFSpeechRecognitionTask *recognitionTask;
@property (nonatomic, strong) AVAudioEngine *audioEngine;
@property (nonatomic, strong) AVAudioInputNode *inputNode;


@property (weak, nonatomic) IBOutlet NSLayoutConstraint *saviorMenuPadding;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *chooseRolePosition;
@property (weak, nonatomic) IBOutlet UIButton *alarmButton;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *bottomPaddingAlarmButton;
@property (weak, nonatomic) IBOutlet UILabel *basicButtonLabel;
@property (weak, nonatomic) IBOutlet UILabel *viewSaviorsCountLabel;

@property (strong, nonatomic) NSString* receivedEventId;

@property (strong, nonatomic) NSTimer* autocheckEvents;
@property (strong, nonatomic) NSOperationQueue* autocheckEventsQ;

#pragma mark Left Menu
@property (weak, nonatomic) IBOutlet UIButton *openMenuButton;
- (IBAction)openMenu:(id)sender;
@property (weak, nonatomic) IBOutlet UIView *menuContainerView;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *menuLeading;

@property (assign, nonatomic) BOOL showContactPicker;

- (IBAction)sendMainAlarm:(id)sender;

-(void)checkAndUpdateUsersInContactList;

#pragma mark Alarm Counts Label

@property (weak, nonatomic) IBOutlet UILabel *youHaveLabel;
@property (weak, nonatomic) IBOutlet UILabel *alarmCountLabel;
@property (weak, nonatomic) IBOutlet UILabel *alarmsWithSmsLabel;

@end
