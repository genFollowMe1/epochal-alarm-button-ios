//
//  AlarmSentViewController.h
//  Alarm Button
//
//  Created by Igor Sokurenko on 12.09.17.
//  Copyright © 2017 Igor Sokurenko. All rights reserved.
//

#import <UIKit/UIKit.h>
#import <AVFoundation/AVFoundation.h>
#import <AudioToolbox/AudioToolbox.h>
#import "Savior.h"


#import <CoreLocation/CoreLocation.h>
#import <CoreLocation/CLAvailability.h>
#import <CoreLocation/CLLocation.h>
#import <CoreLocation/CLRegion.h>
#import <CoreMotion/CMMotionActivity.h>
#import <CoreMotion/CMMotionActivityManager.h>
#import "CommonRequestsModel.h"
#import "AppDelegate.h"
#import <CoreMotion/CoreMotion.h>
#import <CoreMotion/CMAltitude.h>
#import <CoreMotion/CMAltimeter.h>
#import "SOMotionDetector.h"
#import "SOStepDetector.h"
#import <CoreBluetooth/CoreBluetooth.h>


@interface AlarmSentViewController : UIViewController <CLLocationManagerDelegate, AVAudioRecorderDelegate, SOMotionDetectorDelegate, CBCentralManagerDelegate> {

    BOOL isAllGoodWithGPS;
    BOOL isGeocodedAddress;
    BOOL isAllGoodWithMicro;
}

@property (nonatomic, strong) AVAudioSession *audioSession;

@property (strong, nonatomic) NSMutableArray* saviors;
@property (strong, nonatomic) NSManagedObject* userData;

@property (strong, nonatomic) NSString *longitude;
@property (strong, nonatomic) NSString *latitude;
@property (strong, nonatomic) CLLocation *currentLocation;
@property (strong, nonatomic) NSString* city;
@property (strong, nonatomic) NSString* street;
@property (assign, nonatomic) BOOL geoWasSentInDelayLogic;

@property (strong, nonatomic) NSTimer* audioRecordTimer;

@property (strong, nonatomic) AVAudioPlayer *audioPlayer;
@property (strong, nonatomic) AVAudioRecorder *audioRecorder;
@property (strong, nonatomic) CLLocationManager* myLocationManager;

@property (strong, nonatomic) NSOperationQueue *microQueue;
@property (strong, nonatomic) NSOperationQueue *uploadQ;
@property (strong, nonatomic) NSOperationQueue *myMotionQ;
@property (strong, nonatomic) NSOperationQueue *pedometrQ;
@property (strong, nonatomic) CMMotionActivityManager* activityManager;
@property (strong, nonatomic) CMMotionManager *motionManager;
@property (strong, nonatomic) CMPedometer* stepMeter;


@property (strong, nonatomic) NSString* wasSoundsInCycle;
@property (strong, nonatomic) NSString* wasScreamInCycle;

@property (strong, nonatomic) NSString* eventId;
@property (strong, nonatomic) NSString* serverTel;

@property (strong, nonatomic) NSNumber* runMetersCount;
@property (weak, nonatomic) IBOutlet UILabel *debugLabel;
@property (weak, nonatomic) IBOutlet UILabel *debugLabel2;
@property (weak, nonatomic) IBOutlet UILabel *stepsDebug;
@property (assign, nonatomic) int stepCount;
@property (strong, nonatomic) NSString* actualSpeed;
@property (assign, nonatomic) int isInCar;
@property (strong, nonatomic) CLLocation* lastLocationInCar;
@property (assign, nonatomic) BOOL firstCountInCar;

@property (assign, nonatomic) BOOL wasAlarmSent;    // user return
@property (strong, nonatomic) NSString* previousMovementStatus;

@property (assign, nonatomic) BOOL iAmHere;
@property (assign, nonatomic) int secondStanding;
@property (assign, nonatomic) int firstStanding;
@property (assign, nonatomic) int timeDifference;

// bluetooth & iBeacons
@property (nonatomic, strong) CBCentralManager *centralManager;
@property (strong, nonatomic) NSOperationQueue *blueToothQ;
@property (strong, nonatomic) CommonRequestsModel *devicesModel;

@property (strong, nonatomic) NSOperationQueue *fallQueue;  // fall sencor
@property (strong, nonatomic) CMAltimeter* fallMeter;
@property (assign, nonatomic) int fallTrigger;  // more than 3> fire
@property (assign, nonatomic) double initialComparsionValue;
@property (assign, nonatomic) BOOL firstAltitudeDataArrived;
- (IBAction)cancelEvent:(id)sender;

@end
