//
//  EventDashboardViewController.h
//  Alarm Button
//
//  Created by Igor Sokurenko on 17.09.17.
//  Copyright © 2017 Igor Sokurenko. All rights reserved.
//

#import <UIKit/UIKit.h>
#import <CoreLocation/CoreLocation.h>
#import <CoreLocation/CLAvailability.h>
#import <CoreLocation/CLLocation.h>

#import <CoreLocation/CLRegion.h>
#import <CoreMotion/CoreMotion.h>
#import "SOMotionDetector.h"
#import "SOStepDetector.h"
#import <AVFoundation/AVFoundation.h>
#import <AudioToolbox/AudioToolbox.h>
#import <GoogleMaps/GoogleMaps.h>
#import "CommonRequestsModel.h"
#import "MyHelper.h"
#import "Message.h"



@interface EventDashboardViewController : UIViewController <CLLocationManagerDelegate, UITextFieldDelegate, AVAudioPlayerDelegate, UICollectionViewDelegate, UICollectionViewDataSource> {
    
    CLLocationManager* myLocationManager;
    BOOL isGeocodedAddress;
    NSDate* lastDate;
}

@property (strong, nonatomic) NSString *longitude;
@property (strong, nonatomic) NSString *latitude;
@property (strong, nonatomic) CLLocation *currentLocation;
@property (weak, nonatomic) IBOutlet UIActivityIndicatorView *activityIndicator;
@property (nonatomic, strong) AVAudioPlayer *ourPlayer;

@property (nonatomic, strong) CLGeocoder *geocoder;

@property (weak, nonatomic) IBOutlet UICollectionView *colView;

@property (strong, nonatomic) IBOutlet GMSMapView *zmapView;
@property (weak, nonatomic) IBOutlet UIView *counterView;
@property (weak, nonatomic) IBOutlet UIPageControl *pageControl;
@property (weak, nonatomic) IBOutlet UIView *pageControlView;

@property (weak, nonatomic) IBOutlet UILabel *audioRecordNameLabel;
@property (strong, nonatomic) NSMutableArray *soundsDict;  // Arr with dict = date:path
@property (strong, nonatomic) NSMutableArray *listenersGeoData;  // Arr with dict = id:lat;long
@property (assign, nonatomic) BOOL wasSwipedAlready;


@property (strong, nonatomic) Message* messageObj;
@property (weak, nonatomic) IBOutlet UITextField *chatTextField;
@property (weak, nonatomic) IBOutlet UITableView *tableView;
@property (strong, nonatomic) NSMutableArray *messagesArr;
@property (strong, nonatomic) NSMutableArray *datesArr;
@property (strong, nonatomic) NSMutableDictionary *activeListeners;

@property (strong, nonatomic) GMSMarker *victimMarker;


@property (assign, nonatomic) CGRect keyboardFrameBeginRect;

@property (weak, nonatomic) IBOutlet UIButton *sendButton;
- (IBAction)sendAction:(id)sender;

@property (weak, nonatomic) IBOutlet NSLayoutConstraint *mapViewHeight;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *playerHeight;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *microTopSizeConstr;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *playerTopSizeConstr;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *playerWidth;
@property (weak, nonatomic) IBOutlet UILabel *actualSpeed;

@property (weak, nonatomic) IBOutlet UILabel *runnedMetersLabel;
@property (weak, nonatomic) IBOutlet UILabel *walkedMeters;
@property (weak, nonatomic) IBOutlet UILabel *hasStoodMinutes;
@property (weak, nonatomic) IBOutlet UIView *redirectView;
@property (weak, nonatomic) IBOutlet UIButton *forceRedirectButton;

@property (strong, nonatomic) NSString* receivedEventId;
@property (strong, nonatomic) NSOperationQueue *sounds;
@property (strong, nonatomic) NSOperationQueue *soundsPlaying;
@property (strong, nonatomic) NSTimer* downloadSoundsTimer;
@property (weak, nonatomic) IBOutlet UILabel *threeRecords;

@property (strong, nonatomic) NSOperationQueue *fastUpdateEvent;
@property (strong, nonatomic) NSTimer* fastUpdateTimer;

@property (strong, nonatomic) NSString* lastEtag;

@property (strong, nonatomic) NSOperationQueue *chatQ;
@property (strong, nonatomic) NSTimer* chatT;
@property (strong, nonatomic) CommonRequestsModel* chatModel;
@property (strong, nonatomic) NSString* userId;
@property (strong, nonatomic) NSMutableArray* arrayWithMessages;

@property (strong, nonatomic) NSTimer* soundAnimTimer;
@property (weak, nonatomic) IBOutlet UIImageView *thinLine;
@property (weak, nonatomic) IBOutlet UIImageView *thickLine;
@property (weak, nonatomic) IBOutlet NSLayoutConstraint *thickLineWidth;
@property (weak, nonatomic) IBOutlet UIImageView *flashImg;
@property (assign, nonatomic) NSInteger animationCounter;


@property (assign, nonatomic) NSInteger soundsCount;



- (void)playSound:(NSInteger)number withButton:(UIButton*)playButton;

- (IBAction)goCarRecord:(id)sender;
- (IBAction)closeView:(id)sender;


@end
