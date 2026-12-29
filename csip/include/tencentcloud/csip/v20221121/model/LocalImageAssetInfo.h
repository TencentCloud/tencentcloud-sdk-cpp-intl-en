/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGEASSETINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGEASSETINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Local image asset information
                */
                class LocalImageAssetInfo : public AbstractModel
                {
                public:
                    LocalImageAssetInfo();
                    ~LocalImageAssetInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>id</p>
                     * @return Id <p>id</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>id</p>
                     * @param _id <p>id</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>appid of the account to which the image belongs.</p>
                     * @return OwnerAppId <p>appid of the account to which the image belongs.</p>
                     * 
                     */
                    uint64_t GetOwnerAppId() const;

                    /**
                     * 设置<p>appid of the account to which the image belongs.</p>
                     * @param _ownerAppId <p>appid of the account to which the image belongs.</p>
                     * 
                     */
                    void SetOwnerAppId(const uint64_t& _ownerAppId);

                    /**
                     * 判断参数 OwnerAppId 是否已赋值
                     * @return OwnerAppId 是否已赋值
                     * 
                     */
                    bool OwnerAppIdHasBeenSet() const;

                    /**
                     * 获取<p>Name of the account to which the image belongs.</p>
                     * @return OwnerAccountName <p>Name of the account to which the image belongs.</p>
                     * 
                     */
                    std::string GetOwnerAccountName() const;

                    /**
                     * 设置<p>Name of the account to which the image belongs.</p>
                     * @param _ownerAccountName <p>Name of the account to which the image belongs.</p>
                     * 
                     */
                    void SetOwnerAccountName(const std::string& _ownerAccountName);

                    /**
                     * 判断参数 OwnerAccountName 是否已赋值
                     * @return OwnerAccountName 是否已赋值
                     * 
                     */
                    bool OwnerAccountNameHasBeenSet() const;

                    /**
                     * 获取<p>uin of the account to which the image belongs.</p>
                     * @return OwnerUin <p>uin of the account to which the image belongs.</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>uin of the account to which the image belongs.</p>
                     * @param _ownerUin <p>uin of the account to which the image belongs.</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取<p>Image ID.</p>
                     * @return ImageId <p>Image ID.</p>
                     * 
                     */
                    std::string GetImageId() const;

                    /**
                     * 设置<p>Image ID.</p>
                     * @param _imageId <p>Image ID.</p>
                     * 
                     */
                    void SetImageId(const std::string& _imageId);

                    /**
                     * 判断参数 ImageId 是否已赋值
                     * @return ImageId 是否已赋值
                     * 
                     */
                    bool ImageIdHasBeenSet() const;

                    /**
                     * 获取<p>Image name.</p>
                     * @return ImageName <p>Image name.</p>
                     * 
                     */
                    std::string GetImageName() const;

                    /**
                     * 设置<p>Image name.</p>
                     * @param _imageName <p>Image name.</p>
                     * 
                     */
                    void SetImageName(const std::string& _imageName);

                    /**
                     * 判断参数 ImageName 是否已赋值
                     * @return ImageName 是否已赋值
                     * 
                     */
                    bool ImageNameHasBeenSet() const;

                    /**
                     * 获取<p>Image size.</p>
                     * @return ImageSize <p>Image size.</p>
                     * 
                     */
                    uint64_t GetImageSize() const;

                    /**
                     * 设置<p>Image size.</p>
                     * @param _imageSize <p>Image size.</p>
                     * 
                     */
                    void SetImageSize(const uint64_t& _imageSize);

                    /**
                     * 判断参数 ImageSize 是否已赋值
                     * @return ImageSize 是否已赋值
                     * 
                     */
                    bool ImageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether it is the latest image.</p>
                     * @return IsLatestImage <p>Indicates whether it is the latest image.</p>
                     * 
                     */
                    bool GetIsLatestImage() const;

                    /**
                     * 设置<p>Indicates whether it is the latest image.</p>
                     * @param _isLatestImage <p>Indicates whether it is the latest image.</p>
                     * 
                     */
                    void SetIsLatestImage(const bool& _isLatestImage);

                    /**
                     * 判断参数 IsLatestImage 是否已赋值
                     * @return IsLatestImage 是否已赋值
                     * 
                     */
                    bool IsLatestImageHasBeenSet() const;

                    /**
                     * 获取<p>Number of vulnerabilities.</p>
                     * @return VulCnt <p>Number of vulnerabilities.</p>
                     * 
                     */
                    uint64_t GetVulCnt() const;

                    /**
                     * 设置<p>Number of vulnerabilities.</p>
                     * @param _vulCnt <p>Number of vulnerabilities.</p>
                     * 
                     */
                    void SetVulCnt(const uint64_t& _vulCnt);

                    /**
                     * 判断参数 VulCnt 是否已赋值
                     * @return VulCnt 是否已赋值
                     * 
                     */
                    bool VulCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of trojans.</p>
                     * @return VirusCnt <p>Number of trojans.</p>
                     * 
                     */
                    uint64_t GetVirusCnt() const;

                    /**
                     * 设置<p>Number of trojans.</p>
                     * @param _virusCnt <p>Number of trojans.</p>
                     * 
                     */
                    void SetVirusCnt(const uint64_t& _virusCnt);

                    /**
                     * 判断参数 VirusCnt 是否已赋值
                     * @return VirusCnt 是否已赋值
                     * 
                     */
                    bool VirusCntHasBeenSet() const;

                    /**
                     * 获取<p>Image repository address.</p>
                     * @return ImageRepoAddress <p>Image repository address.</p>
                     * 
                     */
                    std::string GetImageRepoAddress() const;

                    /**
                     * 设置<p>Image repository address.</p>
                     * @param _imageRepoAddress <p>Image repository address.</p>
                     * 
                     */
                    void SetImageRepoAddress(const std::string& _imageRepoAddress);

                    /**
                     * 判断参数 ImageRepoAddress 是否已赋值
                     * @return ImageRepoAddress 是否已赋值
                     * 
                     */
                    bool ImageRepoAddressHasBeenSet() const;

                    /**
                     * 获取<p>Image digests.</p>
                     * @return ImageDigest <p>Image digests.</p>
                     * 
                     */
                    std::string GetImageDigest() const;

                    /**
                     * 设置<p>Image digests.</p>
                     * @param _imageDigest <p>Image digests.</p>
                     * 
                     */
                    void SetImageDigest(const std::string& _imageDigest);

                    /**
                     * 判断参数 ImageDigest 是否已赋值
                     * @return ImageDigest 是否已赋值
                     * 
                     */
                    bool ImageDigestHasBeenSet() const;

                    /**
                     * 获取<p>Image tag.</p>
                     * @return ImageTag <p>Image tag.</p>
                     * 
                     */
                    std::string GetImageTag() const;

                    /**
                     * 设置<p>Image tag.</p>
                     * @param _imageTag <p>Image tag.</p>
                     * 
                     */
                    void SetImageTag(const std::string& _imageTag);

                    /**
                     * 判断参数 ImageTag 是否已赋值
                     * @return ImageTag 是否已赋值
                     * 
                     */
                    bool ImageTagHasBeenSet() const;

                    /**
                     * 获取<p>Last scan time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return LatestScanTime <p>Last scan time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetLatestScanTime() const;

                    /**
                     * 设置<p>Last scan time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _latestScanTime <p>Last scan time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetLatestScanTime(const std::string& _latestScanTime);

                    /**
                     * 判断参数 LatestScanTime 是否已赋值
                     * @return LatestScanTime 是否已赋值
                     * 
                     */
                    bool LatestScanTimeHasBeenSet() const;

                    /**
                     * 获取<p>Scan status.</p><p>Valid values:</p><ul><li>INIT: Unscanned</li><li>SCANNING: Scanning</li><li>FINISH: Scan succeeded</li><li>TIMEOUT: Scan timed out</li><li>FAILED: Scan failed</li><li>STOPPING: Stopping</li><li>CANCELLED: Scan canceled</li><li>CREATING: Creating scan task</li><li>LICENSE_NOT_ENOUGH: Insufficient license</li></ul>
                     * @return ScanStatus <p>Scan status.</p><p>Valid values:</p><ul><li>INIT: Unscanned</li><li>SCANNING: Scanning</li><li>FINISH: Scan succeeded</li><li>TIMEOUT: Scan timed out</li><li>FAILED: Scan failed</li><li>STOPPING: Stopping</li><li>CANCELLED: Scan canceled</li><li>CREATING: Creating scan task</li><li>LICENSE_NOT_ENOUGH: Insufficient license</li></ul>
                     * 
                     */
                    std::string GetScanStatus() const;

                    /**
                     * 设置<p>Scan status.</p><p>Valid values:</p><ul><li>INIT: Unscanned</li><li>SCANNING: Scanning</li><li>FINISH: Scan succeeded</li><li>TIMEOUT: Scan timed out</li><li>FAILED: Scan failed</li><li>STOPPING: Stopping</li><li>CANCELLED: Scan canceled</li><li>CREATING: Creating scan task</li><li>LICENSE_NOT_ENOUGH: Insufficient license</li></ul>
                     * @param _scanStatus <p>Scan status.</p><p>Valid values:</p><ul><li>INIT: Unscanned</li><li>SCANNING: Scanning</li><li>FINISH: Scan succeeded</li><li>TIMEOUT: Scan timed out</li><li>FAILED: Scan failed</li><li>STOPPING: Stopping</li><li>CANCELLED: Scan canceled</li><li>CREATING: Creating scan task</li><li>LICENSE_NOT_ENOUGH: Insufficient license</li></ul>
                     * 
                     */
                    void SetScanStatus(const std::string& _scanStatus);

                    /**
                     * 判断参数 ScanStatus 是否已赋值
                     * @return ScanStatus 是否已赋值
                     * 
                     */
                    bool ScanStatusHasBeenSet() const;

                    /**
                     * 获取<p>Image creation time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return ImageCreateTime <p>Image creation time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetImageCreateTime() const;

                    /**
                     * 设置<p>Image creation time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _imageCreateTime <p>Image creation time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetImageCreateTime(const std::string& _imageCreateTime);

                    /**
                     * 判断参数 ImageCreateTime 是否已赋值
                     * @return ImageCreateTime 是否已赋值
                     * 
                     */
                    bool ImageCreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Number of low-risk vulnerabilities.</p>
                     * @return LowLevelVulCnt <p>Number of low-risk vulnerabilities.</p>
                     * 
                     */
                    uint64_t GetLowLevelVulCnt() const;

                    /**
                     * 设置<p>Number of low-risk vulnerabilities.</p>
                     * @param _lowLevelVulCnt <p>Number of low-risk vulnerabilities.</p>
                     * 
                     */
                    void SetLowLevelVulCnt(const uint64_t& _lowLevelVulCnt);

                    /**
                     * 判断参数 LowLevelVulCnt 是否已赋值
                     * @return LowLevelVulCnt 是否已赋值
                     * 
                     */
                    bool LowLevelVulCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of medium-risk vulnerabilities.</p>
                     * @return MediumLevelVulCnt <p>Number of medium-risk vulnerabilities.</p>
                     * 
                     */
                    uint64_t GetMediumLevelVulCnt() const;

                    /**
                     * 设置<p>Number of medium-risk vulnerabilities.</p>
                     * @param _mediumLevelVulCnt <p>Number of medium-risk vulnerabilities.</p>
                     * 
                     */
                    void SetMediumLevelVulCnt(const uint64_t& _mediumLevelVulCnt);

                    /**
                     * 判断参数 MediumLevelVulCnt 是否已赋值
                     * @return MediumLevelVulCnt 是否已赋值
                     * 
                     */
                    bool MediumLevelVulCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of high-risk vulnerabilities.</p>
                     * @return HighLevelVulCnt <p>Number of high-risk vulnerabilities.</p>
                     * 
                     */
                    uint64_t GetHighLevelVulCnt() const;

                    /**
                     * 设置<p>Number of high-risk vulnerabilities.</p>
                     * @param _highLevelVulCnt <p>Number of high-risk vulnerabilities.</p>
                     * 
                     */
                    void SetHighLevelVulCnt(const uint64_t& _highLevelVulCnt);

                    /**
                     * 判断参数 HighLevelVulCnt 是否已赋值
                     * @return HighLevelVulCnt 是否已赋值
                     * 
                     */
                    bool HighLevelVulCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of critical-risk vulnerabilities.</p>
                     * @return CriticalLevelVulCnt <p>Number of critical-risk vulnerabilities.</p>
                     * 
                     */
                    uint64_t GetCriticalLevelVulCnt() const;

                    /**
                     * 设置<p>Number of critical-risk vulnerabilities.</p>
                     * @param _criticalLevelVulCnt <p>Number of critical-risk vulnerabilities.</p>
                     * 
                     */
                    void SetCriticalLevelVulCnt(const uint64_t& _criticalLevelVulCnt);

                    /**
                     * 判断参数 CriticalLevelVulCnt 是否已赋值
                     * @return CriticalLevelVulCnt 是否已赋值
                     * 
                     */
                    bool CriticalLevelVulCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of low-risk trojans.</p>
                     * @return LowLevelVirusCnt <p>Number of low-risk trojans.</p>
                     * 
                     */
                    uint64_t GetLowLevelVirusCnt() const;

                    /**
                     * 设置<p>Number of low-risk trojans.</p>
                     * @param _lowLevelVirusCnt <p>Number of low-risk trojans.</p>
                     * 
                     */
                    void SetLowLevelVirusCnt(const uint64_t& _lowLevelVirusCnt);

                    /**
                     * 判断参数 LowLevelVirusCnt 是否已赋值
                     * @return LowLevelVirusCnt 是否已赋值
                     * 
                     */
                    bool LowLevelVirusCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of medium-risk trojans.</p>
                     * @return MediumLevelVirusCnt <p>Number of medium-risk trojans.</p>
                     * 
                     */
                    uint64_t GetMediumLevelVirusCnt() const;

                    /**
                     * 设置<p>Number of medium-risk trojans.</p>
                     * @param _mediumLevelVirusCnt <p>Number of medium-risk trojans.</p>
                     * 
                     */
                    void SetMediumLevelVirusCnt(const uint64_t& _mediumLevelVirusCnt);

                    /**
                     * 判断参数 MediumLevelVirusCnt 是否已赋值
                     * @return MediumLevelVirusCnt 是否已赋值
                     * 
                     */
                    bool MediumLevelVirusCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of high-risk trojans.</p>
                     * @return HighLevelVirusCnt <p>Number of high-risk trojans.</p>
                     * 
                     */
                    uint64_t GetHighLevelVirusCnt() const;

                    /**
                     * 设置<p>Number of high-risk trojans.</p>
                     * @param _highLevelVirusCnt <p>Number of high-risk trojans.</p>
                     * 
                     */
                    void SetHighLevelVirusCnt(const uint64_t& _highLevelVirusCnt);

                    /**
                     * 判断参数 HighLevelVirusCnt 是否已赋值
                     * @return HighLevelVirusCnt 是否已赋值
                     * 
                     */
                    bool HighLevelVirusCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of critical trojans.</p>
                     * @return CriticalLevelVirusCnt <p>Number of critical trojans.</p>
                     * 
                     */
                    uint64_t GetCriticalLevelVirusCnt() const;

                    /**
                     * 设置<p>Number of critical trojans.</p>
                     * @param _criticalLevelVirusCnt <p>Number of critical trojans.</p>
                     * 
                     */
                    void SetCriticalLevelVirusCnt(const uint64_t& _criticalLevelVirusCnt);

                    /**
                     * 判断参数 CriticalLevelVirusCnt 是否已赋值
                     * @return CriticalLevelVirusCnt 是否已赋值
                     * 
                     */
                    bool CriticalLevelVirusCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of emergency vulnerabilities.</p>
                     * @return EmergencyVulCnt <p>Number of emergency vulnerabilities.</p>
                     * 
                     */
                    uint64_t GetEmergencyVulCnt() const;

                    /**
                     * 设置<p>Number of emergency vulnerabilities.</p>
                     * @param _emergencyVulCnt <p>Number of emergency vulnerabilities.</p>
                     * 
                     */
                    void SetEmergencyVulCnt(const uint64_t& _emergencyVulCnt);

                    /**
                     * 判断参数 EmergencyVulCnt 是否已赋值
                     * @return EmergencyVulCnt 是否已赋值
                     * 
                     */
                    bool EmergencyVulCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of risks.</p>
                     * @return RiskCnt <p>Number of risks.</p>
                     * 
                     */
                    uint64_t GetRiskCnt() const;

                    /**
                     * 设置<p>Number of risks.</p>
                     * @param _riskCnt <p>Number of risks.</p>
                     * 
                     */
                    void SetRiskCnt(const uint64_t& _riskCnt);

                    /**
                     * 判断参数 RiskCnt 是否已赋值
                     * @return RiskCnt 是否已赋值
                     * 
                     */
                    bool RiskCntHasBeenSet() const;

                    /**
                     * 获取<p>Reason for scan failure.</p>
                     * @return ScanFailReason <p>Reason for scan failure.</p>
                     * 
                     */
                    std::string GetScanFailReason() const;

                    /**
                     * 设置<p>Reason for scan failure.</p>
                     * @param _scanFailReason <p>Reason for scan failure.</p>
                     * 
                     */
                    void SetScanFailReason(const std::string& _scanFailReason);

                    /**
                     * 判断参数 ScanFailReason 是否已赋值
                     * @return ScanFailReason 是否已赋值
                     * 
                     */
                    bool ScanFailReasonHasBeenSet() const;

                    /**
                     * 获取<p>Solution to scan failure.</p>
                     * @return ScanSolution <p>Solution to scan failure.</p>
                     * 
                     */
                    std::string GetScanSolution() const;

                    /**
                     * 设置<p>Solution to scan failure.</p>
                     * @param _scanSolution <p>Solution to scan failure.</p>
                     * 
                     */
                    void SetScanSolution(const std::string& _scanSolution);

                    /**
                     * 判断参数 ScanSolution 是否已赋值
                     * @return ScanSolution 是否已赋值
                     * 
                     */
                    bool ScanSolutionHasBeenSet() const;

                    /**
                     * 获取<p>Latest scan task Id.</p>
                     * @return ScanTaskId <p>Latest scan task Id.</p>
                     * 
                     */
                    uint64_t GetScanTaskId() const;

                    /**
                     * 设置<p>Latest scan task Id.</p>
                     * @param _scanTaskId <p>Latest scan task Id.</p>
                     * 
                     */
                    void SetScanTaskId(const uint64_t& _scanTaskId);

                    /**
                     * 判断参数 ScanTaskId 是否已赋值
                     * @return ScanTaskId 是否已赋值
                     * 
                     */
                    bool ScanTaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Number of sensitive files.</p>
                     * @return SecretFileCnt <p>Number of sensitive files.</p>
                     * 
                     */
                    uint64_t GetSecretFileCnt() const;

                    /**
                     * 设置<p>Number of sensitive files.</p>
                     * @param _secretFileCnt <p>Number of sensitive files.</p>
                     * 
                     */
                    void SetSecretFileCnt(const uint64_t& _secretFileCnt);

                    /**
                     * 判断参数 SecretFileCnt 是否已赋值
                     * @return SecretFileCnt 是否已赋值
                     * 
                     */
                    bool SecretFileCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of build risks.</p>
                     * @return BuildRiskCnt <p>Number of build risks.</p>
                     * 
                     */
                    uint64_t GetBuildRiskCnt() const;

                    /**
                     * 设置<p>Number of build risks.</p>
                     * @param _buildRiskCnt <p>Number of build risks.</p>
                     * 
                     */
                    void SetBuildRiskCnt(const uint64_t& _buildRiskCnt);

                    /**
                     * 判断参数 BuildRiskCnt 是否已赋值
                     * @return BuildRiskCnt 是否已赋值
                     * 
                     */
                    bool BuildRiskCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of high-risk sensitive files.</p>
                     * @return HighLevelSecretFileCnt <p>Number of high-risk sensitive files.</p>
                     * 
                     */
                    uint64_t GetHighLevelSecretFileCnt() const;

                    /**
                     * 设置<p>Number of high-risk sensitive files.</p>
                     * @param _highLevelSecretFileCnt <p>Number of high-risk sensitive files.</p>
                     * 
                     */
                    void SetHighLevelSecretFileCnt(const uint64_t& _highLevelSecretFileCnt);

                    /**
                     * 判断参数 HighLevelSecretFileCnt 是否已赋值
                     * @return HighLevelSecretFileCnt 是否已赋值
                     * 
                     */
                    bool HighLevelSecretFileCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of critical sensitive files.</p>
                     * @return CriticalLevelSecretFileCnt <p>Number of critical sensitive files.</p>
                     * 
                     */
                    uint64_t GetCriticalLevelSecretFileCnt() const;

                    /**
                     * 设置<p>Number of critical sensitive files.</p>
                     * @param _criticalLevelSecretFileCnt <p>Number of critical sensitive files.</p>
                     * 
                     */
                    void SetCriticalLevelSecretFileCnt(const uint64_t& _criticalLevelSecretFileCnt);

                    /**
                     * 判断参数 CriticalLevelSecretFileCnt 是否已赋值
                     * @return CriticalLevelSecretFileCnt 是否已赋值
                     * 
                     */
                    bool CriticalLevelSecretFileCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of high-risk build risks.</p>
                     * @return HighLevelBuildRiskCnt <p>Number of high-risk build risks.</p>
                     * 
                     */
                    uint64_t GetHighLevelBuildRiskCnt() const;

                    /**
                     * 设置<p>Number of high-risk build risks.</p>
                     * @param _highLevelBuildRiskCnt <p>Number of high-risk build risks.</p>
                     * 
                     */
                    void SetHighLevelBuildRiskCnt(const uint64_t& _highLevelBuildRiskCnt);

                    /**
                     * 判断参数 HighLevelBuildRiskCnt 是否已赋值
                     * @return HighLevelBuildRiskCnt 是否已赋值
                     * 
                     */
                    bool HighLevelBuildRiskCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of critical build risks.</p>
                     * @return CriticalLevelBuildRiskCnt <p>Number of critical build risks.</p>
                     * 
                     */
                    uint64_t GetCriticalLevelBuildRiskCnt() const;

                    /**
                     * 设置<p>Number of critical build risks.</p>
                     * @param _criticalLevelBuildRiskCnt <p>Number of critical build risks.</p>
                     * 
                     */
                    void SetCriticalLevelBuildRiskCnt(const uint64_t& _criticalLevelBuildRiskCnt);

                    /**
                     * 判断参数 CriticalLevelBuildRiskCnt 是否已赋值
                     * @return CriticalLevelBuildRiskCnt 是否已赋值
                     * 
                     */
                    bool CriticalLevelBuildRiskCntHasBeenSet() const;

                private:

                    /**
                     * <p>id</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>appid of the account to which the image belongs.</p>
                     */
                    uint64_t m_ownerAppId;
                    bool m_ownerAppIdHasBeenSet;

                    /**
                     * <p>Name of the account to which the image belongs.</p>
                     */
                    std::string m_ownerAccountName;
                    bool m_ownerAccountNameHasBeenSet;

                    /**
                     * <p>uin of the account to which the image belongs.</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>Image ID.</p>
                     */
                    std::string m_imageId;
                    bool m_imageIdHasBeenSet;

                    /**
                     * <p>Image name.</p>
                     */
                    std::string m_imageName;
                    bool m_imageNameHasBeenSet;

                    /**
                     * <p>Image size.</p>
                     */
                    uint64_t m_imageSize;
                    bool m_imageSizeHasBeenSet;

                    /**
                     * <p>Indicates whether it is the latest image.</p>
                     */
                    bool m_isLatestImage;
                    bool m_isLatestImageHasBeenSet;

                    /**
                     * <p>Number of vulnerabilities.</p>
                     */
                    uint64_t m_vulCnt;
                    bool m_vulCntHasBeenSet;

                    /**
                     * <p>Number of trojans.</p>
                     */
                    uint64_t m_virusCnt;
                    bool m_virusCntHasBeenSet;

                    /**
                     * <p>Image repository address.</p>
                     */
                    std::string m_imageRepoAddress;
                    bool m_imageRepoAddressHasBeenSet;

                    /**
                     * <p>Image digests.</p>
                     */
                    std::string m_imageDigest;
                    bool m_imageDigestHasBeenSet;

                    /**
                     * <p>Image tag.</p>
                     */
                    std::string m_imageTag;
                    bool m_imageTagHasBeenSet;

                    /**
                     * <p>Last scan time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_latestScanTime;
                    bool m_latestScanTimeHasBeenSet;

                    /**
                     * <p>Scan status.</p><p>Valid values:</p><ul><li>INIT: Unscanned</li><li>SCANNING: Scanning</li><li>FINISH: Scan succeeded</li><li>TIMEOUT: Scan timed out</li><li>FAILED: Scan failed</li><li>STOPPING: Stopping</li><li>CANCELLED: Scan canceled</li><li>CREATING: Creating scan task</li><li>LICENSE_NOT_ENOUGH: Insufficient license</li></ul>
                     */
                    std::string m_scanStatus;
                    bool m_scanStatusHasBeenSet;

                    /**
                     * <p>Image creation time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_imageCreateTime;
                    bool m_imageCreateTimeHasBeenSet;

                    /**
                     * <p>Number of low-risk vulnerabilities.</p>
                     */
                    uint64_t m_lowLevelVulCnt;
                    bool m_lowLevelVulCntHasBeenSet;

                    /**
                     * <p>Number of medium-risk vulnerabilities.</p>
                     */
                    uint64_t m_mediumLevelVulCnt;
                    bool m_mediumLevelVulCntHasBeenSet;

                    /**
                     * <p>Number of high-risk vulnerabilities.</p>
                     */
                    uint64_t m_highLevelVulCnt;
                    bool m_highLevelVulCntHasBeenSet;

                    /**
                     * <p>Number of critical-risk vulnerabilities.</p>
                     */
                    uint64_t m_criticalLevelVulCnt;
                    bool m_criticalLevelVulCntHasBeenSet;

                    /**
                     * <p>Number of low-risk trojans.</p>
                     */
                    uint64_t m_lowLevelVirusCnt;
                    bool m_lowLevelVirusCntHasBeenSet;

                    /**
                     * <p>Number of medium-risk trojans.</p>
                     */
                    uint64_t m_mediumLevelVirusCnt;
                    bool m_mediumLevelVirusCntHasBeenSet;

                    /**
                     * <p>Number of high-risk trojans.</p>
                     */
                    uint64_t m_highLevelVirusCnt;
                    bool m_highLevelVirusCntHasBeenSet;

                    /**
                     * <p>Number of critical trojans.</p>
                     */
                    uint64_t m_criticalLevelVirusCnt;
                    bool m_criticalLevelVirusCntHasBeenSet;

                    /**
                     * <p>Number of emergency vulnerabilities.</p>
                     */
                    uint64_t m_emergencyVulCnt;
                    bool m_emergencyVulCntHasBeenSet;

                    /**
                     * <p>Number of risks.</p>
                     */
                    uint64_t m_riskCnt;
                    bool m_riskCntHasBeenSet;

                    /**
                     * <p>Reason for scan failure.</p>
                     */
                    std::string m_scanFailReason;
                    bool m_scanFailReasonHasBeenSet;

                    /**
                     * <p>Solution to scan failure.</p>
                     */
                    std::string m_scanSolution;
                    bool m_scanSolutionHasBeenSet;

                    /**
                     * <p>Latest scan task Id.</p>
                     */
                    uint64_t m_scanTaskId;
                    bool m_scanTaskIdHasBeenSet;

                    /**
                     * <p>Number of sensitive files.</p>
                     */
                    uint64_t m_secretFileCnt;
                    bool m_secretFileCntHasBeenSet;

                    /**
                     * <p>Number of build risks.</p>
                     */
                    uint64_t m_buildRiskCnt;
                    bool m_buildRiskCntHasBeenSet;

                    /**
                     * <p>Number of high-risk sensitive files.</p>
                     */
                    uint64_t m_highLevelSecretFileCnt;
                    bool m_highLevelSecretFileCntHasBeenSet;

                    /**
                     * <p>Number of critical sensitive files.</p>
                     */
                    uint64_t m_criticalLevelSecretFileCnt;
                    bool m_criticalLevelSecretFileCntHasBeenSet;

                    /**
                     * <p>Number of high-risk build risks.</p>
                     */
                    uint64_t m_highLevelBuildRiskCnt;
                    bool m_highLevelBuildRiskCntHasBeenSet;

                    /**
                     * <p>Number of critical build risks.</p>
                     */
                    uint64_t m_criticalLevelBuildRiskCnt;
                    bool m_criticalLevelBuildRiskCntHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGEASSETINFO_H_
