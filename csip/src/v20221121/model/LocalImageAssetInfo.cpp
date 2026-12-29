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

#include <tencentcloud/csip/v20221121/model/LocalImageAssetInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageAssetInfo::LocalImageAssetInfo() :
    m_idHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_imageIdHasBeenSet(false),
    m_imageNameHasBeenSet(false),
    m_imageSizeHasBeenSet(false),
    m_isLatestImageHasBeenSet(false),
    m_vulCntHasBeenSet(false),
    m_virusCntHasBeenSet(false),
    m_imageRepoAddressHasBeenSet(false),
    m_imageDigestHasBeenSet(false),
    m_imageTagHasBeenSet(false),
    m_latestScanTimeHasBeenSet(false),
    m_scanStatusHasBeenSet(false),
    m_imageCreateTimeHasBeenSet(false),
    m_lowLevelVulCntHasBeenSet(false),
    m_mediumLevelVulCntHasBeenSet(false),
    m_highLevelVulCntHasBeenSet(false),
    m_criticalLevelVulCntHasBeenSet(false),
    m_lowLevelVirusCntHasBeenSet(false),
    m_mediumLevelVirusCntHasBeenSet(false),
    m_highLevelVirusCntHasBeenSet(false),
    m_criticalLevelVirusCntHasBeenSet(false),
    m_emergencyVulCntHasBeenSet(false),
    m_riskCntHasBeenSet(false),
    m_scanFailReasonHasBeenSet(false),
    m_scanSolutionHasBeenSet(false),
    m_scanTaskIdHasBeenSet(false),
    m_secretFileCntHasBeenSet(false),
    m_buildRiskCntHasBeenSet(false),
    m_highLevelSecretFileCntHasBeenSet(false),
    m_criticalLevelSecretFileCntHasBeenSet(false),
    m_highLevelBuildRiskCntHasBeenSet(false),
    m_criticalLevelBuildRiskCntHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageAssetInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = string(value["ImageId"].GetString());
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("ImageName") && !value["ImageName"].IsNull())
    {
        if (!value["ImageName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageName = string(value["ImageName"].GetString());
        m_imageNameHasBeenSet = true;
    }

    if (value.HasMember("ImageSize") && !value["ImageSize"].IsNull())
    {
        if (!value["ImageSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_imageSize = value["ImageSize"].GetUint64();
        m_imageSizeHasBeenSet = true;
    }

    if (value.HasMember("IsLatestImage") && !value["IsLatestImage"].IsNull())
    {
        if (!value["IsLatestImage"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.IsLatestImage` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatestImage = value["IsLatestImage"].GetBool();
        m_isLatestImageHasBeenSet = true;
    }

    if (value.HasMember("VulCnt") && !value["VulCnt"].IsNull())
    {
        if (!value["VulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.VulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_vulCnt = value["VulCnt"].GetUint64();
        m_vulCntHasBeenSet = true;
    }

    if (value.HasMember("VirusCnt") && !value["VirusCnt"].IsNull())
    {
        if (!value["VirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.VirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_virusCnt = value["VirusCnt"].GetUint64();
        m_virusCntHasBeenSet = true;
    }

    if (value.HasMember("ImageRepoAddress") && !value["ImageRepoAddress"].IsNull())
    {
        if (!value["ImageRepoAddress"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageRepoAddress` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageRepoAddress = string(value["ImageRepoAddress"].GetString());
        m_imageRepoAddressHasBeenSet = true;
    }

    if (value.HasMember("ImageDigest") && !value["ImageDigest"].IsNull())
    {
        if (!value["ImageDigest"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageDigest` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageDigest = string(value["ImageDigest"].GetString());
        m_imageDigestHasBeenSet = true;
    }

    if (value.HasMember("ImageTag") && !value["ImageTag"].IsNull())
    {
        if (!value["ImageTag"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageTag` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageTag = string(value["ImageTag"].GetString());
        m_imageTagHasBeenSet = true;
    }

    if (value.HasMember("LatestScanTime") && !value["LatestScanTime"].IsNull())
    {
        if (!value["LatestScanTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.LatestScanTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestScanTime = string(value["LatestScanTime"].GetString());
        m_latestScanTimeHasBeenSet = true;
    }

    if (value.HasMember("ScanStatus") && !value["ScanStatus"].IsNull())
    {
        if (!value["ScanStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ScanStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanStatus = string(value["ScanStatus"].GetString());
        m_scanStatusHasBeenSet = true;
    }

    if (value.HasMember("ImageCreateTime") && !value["ImageCreateTime"].IsNull())
    {
        if (!value["ImageCreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ImageCreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageCreateTime = string(value["ImageCreateTime"].GetString());
        m_imageCreateTimeHasBeenSet = true;
    }

    if (value.HasMember("LowLevelVulCnt") && !value["LowLevelVulCnt"].IsNull())
    {
        if (!value["LowLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.LowLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_lowLevelVulCnt = value["LowLevelVulCnt"].GetUint64();
        m_lowLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("MediumLevelVulCnt") && !value["MediumLevelVulCnt"].IsNull())
    {
        if (!value["MediumLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.MediumLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_mediumLevelVulCnt = value["MediumLevelVulCnt"].GetUint64();
        m_mediumLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("HighLevelVulCnt") && !value["HighLevelVulCnt"].IsNull())
    {
        if (!value["HighLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.HighLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_highLevelVulCnt = value["HighLevelVulCnt"].GetUint64();
        m_highLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("CriticalLevelVulCnt") && !value["CriticalLevelVulCnt"].IsNull())
    {
        if (!value["CriticalLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.CriticalLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_criticalLevelVulCnt = value["CriticalLevelVulCnt"].GetUint64();
        m_criticalLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("LowLevelVirusCnt") && !value["LowLevelVirusCnt"].IsNull())
    {
        if (!value["LowLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.LowLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_lowLevelVirusCnt = value["LowLevelVirusCnt"].GetUint64();
        m_lowLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("MediumLevelVirusCnt") && !value["MediumLevelVirusCnt"].IsNull())
    {
        if (!value["MediumLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.MediumLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_mediumLevelVirusCnt = value["MediumLevelVirusCnt"].GetUint64();
        m_mediumLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("HighLevelVirusCnt") && !value["HighLevelVirusCnt"].IsNull())
    {
        if (!value["HighLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.HighLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_highLevelVirusCnt = value["HighLevelVirusCnt"].GetUint64();
        m_highLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("CriticalLevelVirusCnt") && !value["CriticalLevelVirusCnt"].IsNull())
    {
        if (!value["CriticalLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.CriticalLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_criticalLevelVirusCnt = value["CriticalLevelVirusCnt"].GetUint64();
        m_criticalLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("EmergencyVulCnt") && !value["EmergencyVulCnt"].IsNull())
    {
        if (!value["EmergencyVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.EmergencyVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_emergencyVulCnt = value["EmergencyVulCnt"].GetUint64();
        m_emergencyVulCntHasBeenSet = true;
    }

    if (value.HasMember("RiskCnt") && !value["RiskCnt"].IsNull())
    {
        if (!value["RiskCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.RiskCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_riskCnt = value["RiskCnt"].GetUint64();
        m_riskCntHasBeenSet = true;
    }

    if (value.HasMember("ScanFailReason") && !value["ScanFailReason"].IsNull())
    {
        if (!value["ScanFailReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ScanFailReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanFailReason = string(value["ScanFailReason"].GetString());
        m_scanFailReasonHasBeenSet = true;
    }

    if (value.HasMember("ScanSolution") && !value["ScanSolution"].IsNull())
    {
        if (!value["ScanSolution"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ScanSolution` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanSolution = string(value["ScanSolution"].GetString());
        m_scanSolutionHasBeenSet = true;
    }

    if (value.HasMember("ScanTaskId") && !value["ScanTaskId"].IsNull())
    {
        if (!value["ScanTaskId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.ScanTaskId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scanTaskId = value["ScanTaskId"].GetUint64();
        m_scanTaskIdHasBeenSet = true;
    }

    if (value.HasMember("SecretFileCnt") && !value["SecretFileCnt"].IsNull())
    {
        if (!value["SecretFileCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.SecretFileCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_secretFileCnt = value["SecretFileCnt"].GetUint64();
        m_secretFileCntHasBeenSet = true;
    }

    if (value.HasMember("BuildRiskCnt") && !value["BuildRiskCnt"].IsNull())
    {
        if (!value["BuildRiskCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.BuildRiskCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_buildRiskCnt = value["BuildRiskCnt"].GetUint64();
        m_buildRiskCntHasBeenSet = true;
    }

    if (value.HasMember("HighLevelSecretFileCnt") && !value["HighLevelSecretFileCnt"].IsNull())
    {
        if (!value["HighLevelSecretFileCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.HighLevelSecretFileCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_highLevelSecretFileCnt = value["HighLevelSecretFileCnt"].GetUint64();
        m_highLevelSecretFileCntHasBeenSet = true;
    }

    if (value.HasMember("CriticalLevelSecretFileCnt") && !value["CriticalLevelSecretFileCnt"].IsNull())
    {
        if (!value["CriticalLevelSecretFileCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.CriticalLevelSecretFileCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_criticalLevelSecretFileCnt = value["CriticalLevelSecretFileCnt"].GetUint64();
        m_criticalLevelSecretFileCntHasBeenSet = true;
    }

    if (value.HasMember("HighLevelBuildRiskCnt") && !value["HighLevelBuildRiskCnt"].IsNull())
    {
        if (!value["HighLevelBuildRiskCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.HighLevelBuildRiskCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_highLevelBuildRiskCnt = value["HighLevelBuildRiskCnt"].GetUint64();
        m_highLevelBuildRiskCntHasBeenSet = true;
    }

    if (value.HasMember("CriticalLevelBuildRiskCnt") && !value["CriticalLevelBuildRiskCnt"].IsNull())
    {
        if (!value["CriticalLevelBuildRiskCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetInfo.CriticalLevelBuildRiskCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_criticalLevelBuildRiskCnt = value["CriticalLevelBuildRiskCnt"].GetUint64();
        m_criticalLevelBuildRiskCntHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageAssetInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppId, allocator);
    }

    if (m_ownerAccountNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAccountName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerAccountName.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerUin.c_str(), allocator).Move(), allocator);
    }

    if (m_imageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageId.c_str(), allocator).Move(), allocator);
    }

    if (m_imageNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageName.c_str(), allocator).Move(), allocator);
    }

    if (m_imageSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_imageSize, allocator);
    }

    if (m_isLatestImageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsLatestImage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isLatestImage, allocator);
    }

    if (m_vulCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VulCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_vulCnt, allocator);
    }

    if (m_virusCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VirusCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_virusCnt, allocator);
    }

    if (m_imageRepoAddressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageRepoAddress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageRepoAddress.c_str(), allocator).Move(), allocator);
    }

    if (m_imageDigestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageDigest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageDigest.c_str(), allocator).Move(), allocator);
    }

    if (m_imageTagHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageTag";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageTag.c_str(), allocator).Move(), allocator);
    }

    if (m_latestScanTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatestScanTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_latestScanTime.c_str(), allocator).Move(), allocator);
    }

    if (m_scanStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_imageCreateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageCreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageCreateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_lowLevelVulCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LowLevelVulCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_lowLevelVulCnt, allocator);
    }

    if (m_mediumLevelVulCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MediumLevelVulCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mediumLevelVulCnt, allocator);
    }

    if (m_highLevelVulCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HighLevelVulCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_highLevelVulCnt, allocator);
    }

    if (m_criticalLevelVulCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CriticalLevelVulCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_criticalLevelVulCnt, allocator);
    }

    if (m_lowLevelVirusCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LowLevelVirusCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_lowLevelVirusCnt, allocator);
    }

    if (m_mediumLevelVirusCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MediumLevelVirusCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mediumLevelVirusCnt, allocator);
    }

    if (m_highLevelVirusCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HighLevelVirusCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_highLevelVirusCnt, allocator);
    }

    if (m_criticalLevelVirusCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CriticalLevelVirusCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_criticalLevelVirusCnt, allocator);
    }

    if (m_emergencyVulCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmergencyVulCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_emergencyVulCnt, allocator);
    }

    if (m_riskCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RiskCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_riskCnt, allocator);
    }

    if (m_scanFailReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanFailReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanFailReason.c_str(), allocator).Move(), allocator);
    }

    if (m_scanSolutionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanSolution";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanSolution.c_str(), allocator).Move(), allocator);
    }

    if (m_scanTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanTaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_scanTaskId, allocator);
    }

    if (m_secretFileCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretFileCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_secretFileCnt, allocator);
    }

    if (m_buildRiskCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BuildRiskCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_buildRiskCnt, allocator);
    }

    if (m_highLevelSecretFileCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HighLevelSecretFileCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_highLevelSecretFileCnt, allocator);
    }

    if (m_criticalLevelSecretFileCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CriticalLevelSecretFileCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_criticalLevelSecretFileCnt, allocator);
    }

    if (m_highLevelBuildRiskCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HighLevelBuildRiskCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_highLevelBuildRiskCnt, allocator);
    }

    if (m_criticalLevelBuildRiskCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CriticalLevelBuildRiskCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_criticalLevelBuildRiskCnt, allocator);
    }

}


string LocalImageAssetInfo::GetId() const
{
    return m_id;
}

void LocalImageAssetInfo::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool LocalImageAssetInfo::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void LocalImageAssetInfo::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool LocalImageAssetInfo::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

string LocalImageAssetInfo::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void LocalImageAssetInfo::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool LocalImageAssetInfo::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

string LocalImageAssetInfo::GetOwnerUin() const
{
    return m_ownerUin;
}

void LocalImageAssetInfo::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool LocalImageAssetInfo::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

string LocalImageAssetInfo::GetImageId() const
{
    return m_imageId;
}

void LocalImageAssetInfo::SetImageId(const string& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

string LocalImageAssetInfo::GetImageName() const
{
    return m_imageName;
}

void LocalImageAssetInfo::SetImageName(const string& _imageName)
{
    m_imageName = _imageName;
    m_imageNameHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageNameHasBeenSet() const
{
    return m_imageNameHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetImageSize() const
{
    return m_imageSize;
}

void LocalImageAssetInfo::SetImageSize(const uint64_t& _imageSize)
{
    m_imageSize = _imageSize;
    m_imageSizeHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageSizeHasBeenSet() const
{
    return m_imageSizeHasBeenSet;
}

bool LocalImageAssetInfo::GetIsLatestImage() const
{
    return m_isLatestImage;
}

void LocalImageAssetInfo::SetIsLatestImage(const bool& _isLatestImage)
{
    m_isLatestImage = _isLatestImage;
    m_isLatestImageHasBeenSet = true;
}

bool LocalImageAssetInfo::IsLatestImageHasBeenSet() const
{
    return m_isLatestImageHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetVulCnt() const
{
    return m_vulCnt;
}

void LocalImageAssetInfo::SetVulCnt(const uint64_t& _vulCnt)
{
    m_vulCnt = _vulCnt;
    m_vulCntHasBeenSet = true;
}

bool LocalImageAssetInfo::VulCntHasBeenSet() const
{
    return m_vulCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetVirusCnt() const
{
    return m_virusCnt;
}

void LocalImageAssetInfo::SetVirusCnt(const uint64_t& _virusCnt)
{
    m_virusCnt = _virusCnt;
    m_virusCntHasBeenSet = true;
}

bool LocalImageAssetInfo::VirusCntHasBeenSet() const
{
    return m_virusCntHasBeenSet;
}

string LocalImageAssetInfo::GetImageRepoAddress() const
{
    return m_imageRepoAddress;
}

void LocalImageAssetInfo::SetImageRepoAddress(const string& _imageRepoAddress)
{
    m_imageRepoAddress = _imageRepoAddress;
    m_imageRepoAddressHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageRepoAddressHasBeenSet() const
{
    return m_imageRepoAddressHasBeenSet;
}

string LocalImageAssetInfo::GetImageDigest() const
{
    return m_imageDigest;
}

void LocalImageAssetInfo::SetImageDigest(const string& _imageDigest)
{
    m_imageDigest = _imageDigest;
    m_imageDigestHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageDigestHasBeenSet() const
{
    return m_imageDigestHasBeenSet;
}

string LocalImageAssetInfo::GetImageTag() const
{
    return m_imageTag;
}

void LocalImageAssetInfo::SetImageTag(const string& _imageTag)
{
    m_imageTag = _imageTag;
    m_imageTagHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageTagHasBeenSet() const
{
    return m_imageTagHasBeenSet;
}

string LocalImageAssetInfo::GetLatestScanTime() const
{
    return m_latestScanTime;
}

void LocalImageAssetInfo::SetLatestScanTime(const string& _latestScanTime)
{
    m_latestScanTime = _latestScanTime;
    m_latestScanTimeHasBeenSet = true;
}

bool LocalImageAssetInfo::LatestScanTimeHasBeenSet() const
{
    return m_latestScanTimeHasBeenSet;
}

string LocalImageAssetInfo::GetScanStatus() const
{
    return m_scanStatus;
}

void LocalImageAssetInfo::SetScanStatus(const string& _scanStatus)
{
    m_scanStatus = _scanStatus;
    m_scanStatusHasBeenSet = true;
}

bool LocalImageAssetInfo::ScanStatusHasBeenSet() const
{
    return m_scanStatusHasBeenSet;
}

string LocalImageAssetInfo::GetImageCreateTime() const
{
    return m_imageCreateTime;
}

void LocalImageAssetInfo::SetImageCreateTime(const string& _imageCreateTime)
{
    m_imageCreateTime = _imageCreateTime;
    m_imageCreateTimeHasBeenSet = true;
}

bool LocalImageAssetInfo::ImageCreateTimeHasBeenSet() const
{
    return m_imageCreateTimeHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetLowLevelVulCnt() const
{
    return m_lowLevelVulCnt;
}

void LocalImageAssetInfo::SetLowLevelVulCnt(const uint64_t& _lowLevelVulCnt)
{
    m_lowLevelVulCnt = _lowLevelVulCnt;
    m_lowLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetInfo::LowLevelVulCntHasBeenSet() const
{
    return m_lowLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetMediumLevelVulCnt() const
{
    return m_mediumLevelVulCnt;
}

void LocalImageAssetInfo::SetMediumLevelVulCnt(const uint64_t& _mediumLevelVulCnt)
{
    m_mediumLevelVulCnt = _mediumLevelVulCnt;
    m_mediumLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetInfo::MediumLevelVulCntHasBeenSet() const
{
    return m_mediumLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetHighLevelVulCnt() const
{
    return m_highLevelVulCnt;
}

void LocalImageAssetInfo::SetHighLevelVulCnt(const uint64_t& _highLevelVulCnt)
{
    m_highLevelVulCnt = _highLevelVulCnt;
    m_highLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetInfo::HighLevelVulCntHasBeenSet() const
{
    return m_highLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetCriticalLevelVulCnt() const
{
    return m_criticalLevelVulCnt;
}

void LocalImageAssetInfo::SetCriticalLevelVulCnt(const uint64_t& _criticalLevelVulCnt)
{
    m_criticalLevelVulCnt = _criticalLevelVulCnt;
    m_criticalLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetInfo::CriticalLevelVulCntHasBeenSet() const
{
    return m_criticalLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetLowLevelVirusCnt() const
{
    return m_lowLevelVirusCnt;
}

void LocalImageAssetInfo::SetLowLevelVirusCnt(const uint64_t& _lowLevelVirusCnt)
{
    m_lowLevelVirusCnt = _lowLevelVirusCnt;
    m_lowLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetInfo::LowLevelVirusCntHasBeenSet() const
{
    return m_lowLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetMediumLevelVirusCnt() const
{
    return m_mediumLevelVirusCnt;
}

void LocalImageAssetInfo::SetMediumLevelVirusCnt(const uint64_t& _mediumLevelVirusCnt)
{
    m_mediumLevelVirusCnt = _mediumLevelVirusCnt;
    m_mediumLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetInfo::MediumLevelVirusCntHasBeenSet() const
{
    return m_mediumLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetHighLevelVirusCnt() const
{
    return m_highLevelVirusCnt;
}

void LocalImageAssetInfo::SetHighLevelVirusCnt(const uint64_t& _highLevelVirusCnt)
{
    m_highLevelVirusCnt = _highLevelVirusCnt;
    m_highLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetInfo::HighLevelVirusCntHasBeenSet() const
{
    return m_highLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetCriticalLevelVirusCnt() const
{
    return m_criticalLevelVirusCnt;
}

void LocalImageAssetInfo::SetCriticalLevelVirusCnt(const uint64_t& _criticalLevelVirusCnt)
{
    m_criticalLevelVirusCnt = _criticalLevelVirusCnt;
    m_criticalLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetInfo::CriticalLevelVirusCntHasBeenSet() const
{
    return m_criticalLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetEmergencyVulCnt() const
{
    return m_emergencyVulCnt;
}

void LocalImageAssetInfo::SetEmergencyVulCnt(const uint64_t& _emergencyVulCnt)
{
    m_emergencyVulCnt = _emergencyVulCnt;
    m_emergencyVulCntHasBeenSet = true;
}

bool LocalImageAssetInfo::EmergencyVulCntHasBeenSet() const
{
    return m_emergencyVulCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetRiskCnt() const
{
    return m_riskCnt;
}

void LocalImageAssetInfo::SetRiskCnt(const uint64_t& _riskCnt)
{
    m_riskCnt = _riskCnt;
    m_riskCntHasBeenSet = true;
}

bool LocalImageAssetInfo::RiskCntHasBeenSet() const
{
    return m_riskCntHasBeenSet;
}

string LocalImageAssetInfo::GetScanFailReason() const
{
    return m_scanFailReason;
}

void LocalImageAssetInfo::SetScanFailReason(const string& _scanFailReason)
{
    m_scanFailReason = _scanFailReason;
    m_scanFailReasonHasBeenSet = true;
}

bool LocalImageAssetInfo::ScanFailReasonHasBeenSet() const
{
    return m_scanFailReasonHasBeenSet;
}

string LocalImageAssetInfo::GetScanSolution() const
{
    return m_scanSolution;
}

void LocalImageAssetInfo::SetScanSolution(const string& _scanSolution)
{
    m_scanSolution = _scanSolution;
    m_scanSolutionHasBeenSet = true;
}

bool LocalImageAssetInfo::ScanSolutionHasBeenSet() const
{
    return m_scanSolutionHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetScanTaskId() const
{
    return m_scanTaskId;
}

void LocalImageAssetInfo::SetScanTaskId(const uint64_t& _scanTaskId)
{
    m_scanTaskId = _scanTaskId;
    m_scanTaskIdHasBeenSet = true;
}

bool LocalImageAssetInfo::ScanTaskIdHasBeenSet() const
{
    return m_scanTaskIdHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetSecretFileCnt() const
{
    return m_secretFileCnt;
}

void LocalImageAssetInfo::SetSecretFileCnt(const uint64_t& _secretFileCnt)
{
    m_secretFileCnt = _secretFileCnt;
    m_secretFileCntHasBeenSet = true;
}

bool LocalImageAssetInfo::SecretFileCntHasBeenSet() const
{
    return m_secretFileCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetBuildRiskCnt() const
{
    return m_buildRiskCnt;
}

void LocalImageAssetInfo::SetBuildRiskCnt(const uint64_t& _buildRiskCnt)
{
    m_buildRiskCnt = _buildRiskCnt;
    m_buildRiskCntHasBeenSet = true;
}

bool LocalImageAssetInfo::BuildRiskCntHasBeenSet() const
{
    return m_buildRiskCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetHighLevelSecretFileCnt() const
{
    return m_highLevelSecretFileCnt;
}

void LocalImageAssetInfo::SetHighLevelSecretFileCnt(const uint64_t& _highLevelSecretFileCnt)
{
    m_highLevelSecretFileCnt = _highLevelSecretFileCnt;
    m_highLevelSecretFileCntHasBeenSet = true;
}

bool LocalImageAssetInfo::HighLevelSecretFileCntHasBeenSet() const
{
    return m_highLevelSecretFileCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetCriticalLevelSecretFileCnt() const
{
    return m_criticalLevelSecretFileCnt;
}

void LocalImageAssetInfo::SetCriticalLevelSecretFileCnt(const uint64_t& _criticalLevelSecretFileCnt)
{
    m_criticalLevelSecretFileCnt = _criticalLevelSecretFileCnt;
    m_criticalLevelSecretFileCntHasBeenSet = true;
}

bool LocalImageAssetInfo::CriticalLevelSecretFileCntHasBeenSet() const
{
    return m_criticalLevelSecretFileCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetHighLevelBuildRiskCnt() const
{
    return m_highLevelBuildRiskCnt;
}

void LocalImageAssetInfo::SetHighLevelBuildRiskCnt(const uint64_t& _highLevelBuildRiskCnt)
{
    m_highLevelBuildRiskCnt = _highLevelBuildRiskCnt;
    m_highLevelBuildRiskCntHasBeenSet = true;
}

bool LocalImageAssetInfo::HighLevelBuildRiskCntHasBeenSet() const
{
    return m_highLevelBuildRiskCntHasBeenSet;
}

uint64_t LocalImageAssetInfo::GetCriticalLevelBuildRiskCnt() const
{
    return m_criticalLevelBuildRiskCnt;
}

void LocalImageAssetInfo::SetCriticalLevelBuildRiskCnt(const uint64_t& _criticalLevelBuildRiskCnt)
{
    m_criticalLevelBuildRiskCnt = _criticalLevelBuildRiskCnt;
    m_criticalLevelBuildRiskCntHasBeenSet = true;
}

bool LocalImageAssetInfo::CriticalLevelBuildRiskCntHasBeenSet() const
{
    return m_criticalLevelBuildRiskCntHasBeenSet;
}

