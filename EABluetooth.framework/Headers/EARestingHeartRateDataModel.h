//
//  EARestingHeartRateDataModel.h
//  EABluetooth
//
//  Created by Aye on 2021/7/21.
//

#import <EABluetooth/EABaseBigDataModel.h>

NS_ASSUME_NONNULL_BEGIN


@interface EARestingHeartRateModel : EABigDataModel

/// heart rate【心率值】
@property(nonatomic, assign) NSInteger  hrValue;

@end


@interface EARestingHeartRateDataModel : EABaseBigDataModel

@property(nonatomic, strong) NSMutableArray<EARestingHeartRateModel*> *sIndexArray;

/// NOT_ANALYSIS_FUNCTION
+ (EARestingHeartRateDataModel *)getRestingHeartRateData:(NSData *)data;

@end

NS_ASSUME_NONNULL_END
