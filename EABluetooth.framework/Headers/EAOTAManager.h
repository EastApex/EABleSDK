//  NEED_CLASS_ANALYSIS
//  EAOTAManager.h
//  EABluetooth
//
//  Created by Aye on 2024/8/2.
//

#import <Foundation/Foundation.h>
#import "EABleConfig.h"
#import "EAOTAModel.h"
NS_ASSUME_NONNULL_BEGIN





@interface EAOTAManager : NSObject

+ (instancetype)defaultManager;
- (BOOL)getOTAState;


/// OTA
/// - Parameter
///   - list: Files that need to be upgraded (multiple)【需要升级的文件(可多个)】
///   - progress: progress
///   - complete: complete
- (BOOL)eaUpgradeFiles:(NSArray<EAFileModel *> *)list progress:(void (^)(CGFloat progress))progress complete:(OTACompleteBlock)complete;


/// OTA Watch Face【OTA表盘】
/// - Parameter
///   - watchFaceFile: Watch Face File【表盘文件】
///   - progress: progress
///   - complete: complete
- (BOOL)eaUpgradeWatchFaceFile:(EAFileModel *)watchFaceFile progress:(void (^)(CGFloat progress))progress complete:(OTACompleteBlock)complete;



/// Check the HisRes.zip file【解压并获取需要OTA的文件】
/// - Parameters:
///   - hisResZipFile: HisRes.zip
///   - progress: progress【解压进度】
///   - complete: HisRes.bin file that needs to be upgraded【需要升级的HisRes.bin文件】
///   - uncompressProgressBlock: uncompress Progress
///   - checkJsonProgressBlock: checkJson Progress
///   - fail: fail
- (void)eaCheckHisRes:(EAFileModel *)hisResZipFile uncompressProgress:(UncompressProgressBlock)uncompressProgressBlock checkProgress:(CheckJsonProgressBlock)checkJsonProgressBlock complete:(CheckHisResCompleteBlock)complete fail:(CheckHisResErrorBlock)fail;



/// Decompress the Hisilicon Res file【解压海思Res文件】
/// - Parameters:
///   - hisResFilePath: Path of the hisilicon Res file【海思Res文件路径】
///   - progress: progress【进度】
///   - complete: complete
///   - uncompressProgress: uncompress progress
///   - uncompressRrror: uncompress error
- (void)eaUncompressHisResFilePath:(NSString *)hisResFilePath uncompressProgress:(void (^)(CGFloat progress))uncompressProgress complete:(void (^)(NSString *jsonPath,NSString *uncompressPath))complete uncompressRrror:(CheckHisResErrorBlock)uncompressRrror;


/// Analyze the json file to get the Hisilicon file that needs OTA【分析json文件获取需要OTA的海思文件】
/// - Parameters:
///   - jsonPath: jsonPath
///   - checkProgress: check progress
///   - complete: complete
///   - fail: fail
- (void)eaCheckHisJsonPath:(NSString *)jsonPath checkProgress:(void (^)(CGFloat progress))checkProgress complete:(CheckHisResCompleteBlock)complete fail:(CheckHisResErrorBlock)fail;


/// Upgrade AGPS
/// - Parameters:
///   - agpsFile: agps File
///   - progress: progress
///   - complete: complete
- (BOOL)eaUpgradeAGPSFile:(EAFileModel *)agpsFile progress:(void (^)(CGFloat progress))progress complete:(OTACompleteBlock)complete;


/// Upgrade AGPS
/// - Parameters:
///   - progress: progress
///   - complete: complete
- (BOOL)eaUpgradeAGPSProgress:(void (^)(CGFloat progress))progress complete:(OTACompleteBlock)complete;

/// Upgrade AGPS
/// - Parameters:
///   - checkAgpsUpdateTime: check Agps Update Time
///   - progress: progress
///   - complete: complete
- (BOOL)eaUpgradeAGPSCheckTime:(BOOL)checkAgpsUpdateTime progress :(OTAProgressBlock)progress complete:(OTACompleteBlock)complete;


/// OTA Music File
/// - Parameters:
///   - musicFile: music file
///   - progress: progress
///   - complete: complete
- (BOOL)eaOTAMusicFile:(EAFileModel *)musicFile progress:(void (^)(CGFloat progress))progress complete:(OTACompleteBlock)complete;

/// MARK: - 杰里 OTA
/// - Parameters:
///   - jlFile: jl File
///   - otaProgress:  progress
///   - otaCompleteBlock: complete
- (BOOL)eaUpgradeJLFile:(EAFileModel *)jlFile progress:(OTAProgressBlock)otaProgress complete:(OTACompleteBlock)otaCompleteBlock;

@end

NS_ASSUME_NONNULL_END
