//
//  EAPhoneOpsModel.h
//  EABluetooth
//
//  Created by Aye on 2021/3/22.
//

#import <EABluetooth/EABaseModel.h>

NS_ASSUME_NONNULL_BEGIN


@interface EAPhoneOpsModel : EABaseModel

/// Operation type【操作类型】
@property(nonatomic, assign) EAPhoneOps eOps;

/// Operation status【操作状态】
@property(nonatomic, assign) EAPhoneOpsStatus eOpsStatus;


@end

NS_ASSUME_NONNULL_END
