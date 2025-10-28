//
//  EAOTAModel.h
//  EABluetooth
//
//  Created by Aye on 2021/6/30.
//


#import <EABluetooth/EABaseModel.h>

NS_ASSUME_NONNULL_BEGIN


 /**
 
  * 手表固件版本显示形式：AP0.1B1.2R0.1T0.1H0.1
  * OTA文件名称规则：
 
  * 手表固件名称：001001_AP0.1B1.2.bin
  * AP是大版本，B后面是小版本
  * 大版本指的是测试确认版本，假如某个版本确认了，那就这个版本+1
  * B是在这个版本下的小版本，用于修改各种bug，增加需求
 
  * 字库名称：001001_R0.1.bin
  * 屏幕名称：001001_T0.1.bin
  * 心率名称：001001_H0.1.bin
 
  * 001001 是手表的特定标识
  *
  */

 /**
  * 假设 当前手表 firmwareVersion => AP0.1B0.9R0.3T0.1G0.1
  * AP0.1B0.9 => 固件版本号是0.1 build 0.9
  * R0.3=>字库版本号是0.3
  * T0.1=>屏幕版本号0.1
  * H0.1=>心率版本号0.1
  *
  * 有新的 固件版本号 是 AP0.1B1.0 和 AP0.1B1.1
  * 有新的 字库版本号是 R0.4 和 R0.5
  *
  * 固件版本升级 升级 最大版本号就可以了，即升级 AP0.1B1.1，不需要升级 AP0.1B1.0
  * 字库版本升级 需要升级所有比当前字库版本大的版本，即 R0.4 和 R0.5都要升级
  * 屏幕和心率同固件一样逻辑，升级最大版本的就行
  */






@interface EAFileModel : EABaseModel

/// Ota type【ota类型】
@property(nonatomic,assign) EAOtaRequestType otaType;

/// Bin Indicates the path where the package is stored(binPath or binData just pass one of these values.)【bin包所在路径（binPath 或者 binData 2传一即可）】
@property(nonatomic,strong) NSString *binPath;

/// The version number 【版本号】
@property(nonatomic,copy) NSString *version;

/// Data flow of the bin file(binPath or binData just pass one of these values.)【bin文件的数据流（binPath 或者 binData 2传一即可）】
@property(nonatomic,strong) NSData *binData;


/// set watch face id,max 32【设置表盘id，最长32】
@property(nonatomic,strong) NSString *watchFaceId;

/// His resource id【海思ResId】
@property(nonatomic,assign,readonly) NSInteger hisResId;


/// Music Name
@property(nonatomic,strong) NSString *musicName;


/// jieli watch face name
@property(nonatomic,readonly) NSString *jlWatchFaceName;



/// init with his resource id
/// - Parameter hisResId: his resource id
- (instancetype )initWithHisResId:(NSInteger)hisResId ;



/// init with path
/// - Parameters:
///   - binPath: bin path
///   - otaType: ota type
///   - version: version
+ (EAFileModel *)eaInitWithPath:(NSString *)binPath otaType:(EAOtaRequestType )otaType version:(NSString *)version;

/// init with data
/// - Parameters:
///   - binData: bin data
///   - otaType: ota type
///   - version: version
+ (EAFileModel *)eaInitWithData:(NSData *)binData otaType:(EAOtaRequestType )otaType version:(NSString *)version;

/// init watch face file
/// - Parameters:
///   - binPath: bin path
///   - version: version
///   - watchFaceId: watch face id,can nil
+ (EAFileModel *)eaInitWatchFaceFileWithPath:(NSString *)binPath version:(NSString *)version watchFaceId:(NSString *)watchFaceId;

/// init watch face data
/// - Parameters:
///   - binData: data
///   - version: version
///   - watchFaceId: watch face id,can nil
+ (EAFileModel *)eaInitWatchFaceFileWithData:(NSData *)binData version:(NSString *)version watchFaceId:(NSString *)watchFaceId;


/// init His watch face file
/// - Parameter binPath: path
+ (EAFileModel *)eaInitHisWatchFaceFileWithPath:(NSString *)binPath;

/// init His watch face file
/// - Parameter binData: data
+ (EAFileModel *)eaInitHisWatchFaceFileWithData:(NSData *)binData;


/// init His Cus watch face file
/// - Parameter binData: data
+ (EAFileModel *)eaInitHisCusWatchFaceFileWithData:(NSData *)binData;

/// init His Cus watch face file
/// - Parameter binPath: path
+ (EAFileModel *)eaInitHisCusWatchFaceFileWithPath:(NSString *)binPath;



/// init His Res
/// - Parameter zipPath: zip path
+ (EAFileModel *)eaInitHisResWithPath:(NSString *)zipPath;


/// init music
/// - Parameters:
///   - musicPath: music path
///   - musicName: music name
+ (EAFileModel *)eaInitMusicWithPath:(NSString *)musicPath musicName:(NSString *)musicName;


/// init jieli firmware file
/// - Parameter binPath: path
+ (EAFileModel *)eaInitJlFirmwareFileWithPath:(NSString *)binPath;

/// init jieli watch face file
/// - Parameter binPath: path
+ (EAFileModel *)eaInitJlWatchFaceFileWithPath:(NSString *)binPath;



/// Initialize the file infos【初始化文件类型】
+ (EAFileModel *)allocInitWithPath:(NSString *)binPath otaType:(EAOtaRequestType )otaType version:(NSString *)version DEPRECATED_MSG_ATTRIBUTE("Please use \"eaInitWithPath: otaType: version:\"");

/// NOT_ANALYSIS_FUNCTION
/// 检查是否可以OTA表盘
- (BOOL)checkCanOTAWatchFace;

@end



//  NOT_ANALYSIS_CLASS
@interface EAOTAModel : EABaseModel


/// OTA type
@property(nonatomic,assign) EAOtaRequestType otaType;

/// file path
@property(nonatomic,strong) NSString *binPath;

/// version
@property(nonatomic,copy) NSString *version;

/// file data
@property(nonatomic,strong) NSData *binData;

/// watch face id
@property(nonatomic,strong) NSString *watchFaceId;

 /// data size
@property(nonatomic,assign) NSInteger currentSize;

 /// crc
@property(nonatomic,assign) uint16_t crc;

 /// AGPS Data
@property(nonatomic,assign) NSData *agpsData;

 /// number
@property(nonatomic,assign) NSInteger number;

/// His Res Id
@property(nonatomic,assign) NSInteger hisResId;


- (NSData *)getOtaData;

- (uint16_t)getCrcValue:(BOOL)isRes;

- (uint16_t)getCrcValue:(BOOL)isRes andBinPath:(NSString *)binPath;

- (uint16_t)crc16WithJL707Data:(NSData *)data;


- (uint16_t )getHisWfCrcValueWithBinPath:(NSString *)binPath;

/// 初始化OTA更新
/// @param binPath binPath
/// @param otaType EAOtaRequestType
- (EAOTAModel *)initWithPath:(NSString *)binPath otaType:(EAOtaRequestType )otaType version:(NSString *)version;




@end

//  NOT_ANALYSIS_CLASS
@interface EAOTA : EABaseModel

 ///ota的所有数据包
@property(nonatomic,strong) NSMutableArray <EAOTAModel *> *otaModels;

 ///当前ota Bin 包大小 （单位 bytes）
@property(nonatomic,assign) float totalSize;

 ///是否弹出升级界面 1打开升级页面，0不打开
@property(nonatomic, assign) NSInteger popUpInterface;

 ///测试专用：强制升级
@property(nonatomic, assign) NSInteger isTestMode;

@end

NS_ASSUME_NONNULL_END
