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

#include <tencentcloud/csip/v20221121/model/LocalImageAssetDetail.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageAssetDetail::LocalImageAssetDetail() :
    m_imageDigestHasBeenSet(false),
    m_imageRepoAddressHasBeenSet(false),
    m_imageNameHasBeenSet(false),
    m_imageTagHasBeenSet(false),
    m_latestScanTimeHasBeenSet(false),
    m_scanStatusHasBeenSet(false),
    m_vulCntHasBeenSet(false),
    m_virusCntHasBeenSet(false),
    m_imageSizeHasBeenSet(false),
    m_imageIdHasBeenSet(false),
    m_imageCreateTimeHasBeenSet(false),
    m_idHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_lowLevelVulCntHasBeenSet(false),
    m_mediumLevelVulCntHasBeenSet(false),
    m_highLevelVulCntHasBeenSet(false),
    m_criticalLevelVulCntHasBeenSet(false),
    m_lowLevelVirusCntHasBeenSet(false),
    m_mediumLevelVirusCntHasBeenSet(false),
    m_highLevelVirusCntHasBeenSet(false),
    m_criticalLevelVirusCntHasBeenSet(false),
    m_emergencyVulCntHasBeenSet(false),
    m_secretFileCntHasBeenSet(false),
    m_buildRiskCntHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageAssetDetail::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ImageDigest") && !value["ImageDigest"].IsNull())
    {
        if (!value["ImageDigest"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageDigest` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageDigest = string(value["ImageDigest"].GetString());
        m_imageDigestHasBeenSet = true;
    }

    if (value.HasMember("ImageRepoAddress") && !value["ImageRepoAddress"].IsNull())
    {
        if (!value["ImageRepoAddress"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageRepoAddress` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageRepoAddress = string(value["ImageRepoAddress"].GetString());
        m_imageRepoAddressHasBeenSet = true;
    }

    if (value.HasMember("ImageName") && !value["ImageName"].IsNull())
    {
        if (!value["ImageName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageName = string(value["ImageName"].GetString());
        m_imageNameHasBeenSet = true;
    }

    if (value.HasMember("ImageTag") && !value["ImageTag"].IsNull())
    {
        if (!value["ImageTag"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageTag` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageTag = string(value["ImageTag"].GetString());
        m_imageTagHasBeenSet = true;
    }

    if (value.HasMember("LatestScanTime") && !value["LatestScanTime"].IsNull())
    {
        if (!value["LatestScanTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.LatestScanTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_latestScanTime = string(value["LatestScanTime"].GetString());
        m_latestScanTimeHasBeenSet = true;
    }

    if (value.HasMember("ScanStatus") && !value["ScanStatus"].IsNull())
    {
        if (!value["ScanStatus"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ScanStatus` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scanStatus = value["ScanStatus"].GetUint64();
        m_scanStatusHasBeenSet = true;
    }

    if (value.HasMember("VulCnt") && !value["VulCnt"].IsNull())
    {
        if (!value["VulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.VulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_vulCnt = value["VulCnt"].GetUint64();
        m_vulCntHasBeenSet = true;
    }

    if (value.HasMember("VirusCnt") && !value["VirusCnt"].IsNull())
    {
        if (!value["VirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.VirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_virusCnt = value["VirusCnt"].GetUint64();
        m_virusCntHasBeenSet = true;
    }

    if (value.HasMember("ImageSize") && !value["ImageSize"].IsNull())
    {
        if (!value["ImageSize"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageSize` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_imageSize = value["ImageSize"].GetUint64();
        m_imageSizeHasBeenSet = true;
    }

    if (value.HasMember("ImageId") && !value["ImageId"].IsNull())
    {
        if (!value["ImageId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageId = string(value["ImageId"].GetString());
        m_imageIdHasBeenSet = true;
    }

    if (value.HasMember("ImageCreateTime") && !value["ImageCreateTime"].IsNull())
    {
        if (!value["ImageCreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.ImageCreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_imageCreateTime = string(value["ImageCreateTime"].GetString());
        m_imageCreateTimeHasBeenSet = true;
    }

    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("LowLevelVulCnt") && !value["LowLevelVulCnt"].IsNull())
    {
        if (!value["LowLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.LowLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_lowLevelVulCnt = value["LowLevelVulCnt"].GetUint64();
        m_lowLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("MediumLevelVulCnt") && !value["MediumLevelVulCnt"].IsNull())
    {
        if (!value["MediumLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.MediumLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_mediumLevelVulCnt = value["MediumLevelVulCnt"].GetUint64();
        m_mediumLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("HighLevelVulCnt") && !value["HighLevelVulCnt"].IsNull())
    {
        if (!value["HighLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.HighLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_highLevelVulCnt = value["HighLevelVulCnt"].GetUint64();
        m_highLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("CriticalLevelVulCnt") && !value["CriticalLevelVulCnt"].IsNull())
    {
        if (!value["CriticalLevelVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.CriticalLevelVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_criticalLevelVulCnt = value["CriticalLevelVulCnt"].GetUint64();
        m_criticalLevelVulCntHasBeenSet = true;
    }

    if (value.HasMember("LowLevelVirusCnt") && !value["LowLevelVirusCnt"].IsNull())
    {
        if (!value["LowLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.LowLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_lowLevelVirusCnt = value["LowLevelVirusCnt"].GetUint64();
        m_lowLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("MediumLevelVirusCnt") && !value["MediumLevelVirusCnt"].IsNull())
    {
        if (!value["MediumLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.MediumLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_mediumLevelVirusCnt = value["MediumLevelVirusCnt"].GetUint64();
        m_mediumLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("HighLevelVirusCnt") && !value["HighLevelVirusCnt"].IsNull())
    {
        if (!value["HighLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.HighLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_highLevelVirusCnt = value["HighLevelVirusCnt"].GetUint64();
        m_highLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("CriticalLevelVirusCnt") && !value["CriticalLevelVirusCnt"].IsNull())
    {
        if (!value["CriticalLevelVirusCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.CriticalLevelVirusCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_criticalLevelVirusCnt = value["CriticalLevelVirusCnt"].GetUint64();
        m_criticalLevelVirusCntHasBeenSet = true;
    }

    if (value.HasMember("EmergencyVulCnt") && !value["EmergencyVulCnt"].IsNull())
    {
        if (!value["EmergencyVulCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.EmergencyVulCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_emergencyVulCnt = value["EmergencyVulCnt"].GetUint64();
        m_emergencyVulCntHasBeenSet = true;
    }

    if (value.HasMember("SecretFileCnt") && !value["SecretFileCnt"].IsNull())
    {
        if (!value["SecretFileCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.SecretFileCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_secretFileCnt = value["SecretFileCnt"].GetUint64();
        m_secretFileCntHasBeenSet = true;
    }

    if (value.HasMember("BuildRiskCnt") && !value["BuildRiskCnt"].IsNull())
    {
        if (!value["BuildRiskCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssetDetail.BuildRiskCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_buildRiskCnt = value["BuildRiskCnt"].GetUint64();
        m_buildRiskCntHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageAssetDetail::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_imageDigestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageDigest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageDigest.c_str(), allocator).Move(), allocator);
    }

    if (m_imageRepoAddressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageRepoAddress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageRepoAddress.c_str(), allocator).Move(), allocator);
    }

    if (m_imageNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageName.c_str(), allocator).Move(), allocator);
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
        value.AddMember(iKey, m_scanStatus, allocator);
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

    if (m_imageSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_imageSize, allocator);
    }

    if (m_imageIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageId.c_str(), allocator).Move(), allocator);
    }

    if (m_imageCreateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageCreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_imageCreateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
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

    if (m_ownerAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppId, allocator);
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

}


string LocalImageAssetDetail::GetImageDigest() const
{
    return m_imageDigest;
}

void LocalImageAssetDetail::SetImageDigest(const string& _imageDigest)
{
    m_imageDigest = _imageDigest;
    m_imageDigestHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageDigestHasBeenSet() const
{
    return m_imageDigestHasBeenSet;
}

string LocalImageAssetDetail::GetImageRepoAddress() const
{
    return m_imageRepoAddress;
}

void LocalImageAssetDetail::SetImageRepoAddress(const string& _imageRepoAddress)
{
    m_imageRepoAddress = _imageRepoAddress;
    m_imageRepoAddressHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageRepoAddressHasBeenSet() const
{
    return m_imageRepoAddressHasBeenSet;
}

string LocalImageAssetDetail::GetImageName() const
{
    return m_imageName;
}

void LocalImageAssetDetail::SetImageName(const string& _imageName)
{
    m_imageName = _imageName;
    m_imageNameHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageNameHasBeenSet() const
{
    return m_imageNameHasBeenSet;
}

string LocalImageAssetDetail::GetImageTag() const
{
    return m_imageTag;
}

void LocalImageAssetDetail::SetImageTag(const string& _imageTag)
{
    m_imageTag = _imageTag;
    m_imageTagHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageTagHasBeenSet() const
{
    return m_imageTagHasBeenSet;
}

string LocalImageAssetDetail::GetLatestScanTime() const
{
    return m_latestScanTime;
}

void LocalImageAssetDetail::SetLatestScanTime(const string& _latestScanTime)
{
    m_latestScanTime = _latestScanTime;
    m_latestScanTimeHasBeenSet = true;
}

bool LocalImageAssetDetail::LatestScanTimeHasBeenSet() const
{
    return m_latestScanTimeHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetScanStatus() const
{
    return m_scanStatus;
}

void LocalImageAssetDetail::SetScanStatus(const uint64_t& _scanStatus)
{
    m_scanStatus = _scanStatus;
    m_scanStatusHasBeenSet = true;
}

bool LocalImageAssetDetail::ScanStatusHasBeenSet() const
{
    return m_scanStatusHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetVulCnt() const
{
    return m_vulCnt;
}

void LocalImageAssetDetail::SetVulCnt(const uint64_t& _vulCnt)
{
    m_vulCnt = _vulCnt;
    m_vulCntHasBeenSet = true;
}

bool LocalImageAssetDetail::VulCntHasBeenSet() const
{
    return m_vulCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetVirusCnt() const
{
    return m_virusCnt;
}

void LocalImageAssetDetail::SetVirusCnt(const uint64_t& _virusCnt)
{
    m_virusCnt = _virusCnt;
    m_virusCntHasBeenSet = true;
}

bool LocalImageAssetDetail::VirusCntHasBeenSet() const
{
    return m_virusCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetImageSize() const
{
    return m_imageSize;
}

void LocalImageAssetDetail::SetImageSize(const uint64_t& _imageSize)
{
    m_imageSize = _imageSize;
    m_imageSizeHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageSizeHasBeenSet() const
{
    return m_imageSizeHasBeenSet;
}

string LocalImageAssetDetail::GetImageId() const
{
    return m_imageId;
}

void LocalImageAssetDetail::SetImageId(const string& _imageId)
{
    m_imageId = _imageId;
    m_imageIdHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageIdHasBeenSet() const
{
    return m_imageIdHasBeenSet;
}

string LocalImageAssetDetail::GetImageCreateTime() const
{
    return m_imageCreateTime;
}

void LocalImageAssetDetail::SetImageCreateTime(const string& _imageCreateTime)
{
    m_imageCreateTime = _imageCreateTime;
    m_imageCreateTimeHasBeenSet = true;
}

bool LocalImageAssetDetail::ImageCreateTimeHasBeenSet() const
{
    return m_imageCreateTimeHasBeenSet;
}

string LocalImageAssetDetail::GetId() const
{
    return m_id;
}

void LocalImageAssetDetail::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool LocalImageAssetDetail::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string LocalImageAssetDetail::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void LocalImageAssetDetail::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool LocalImageAssetDetail::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

string LocalImageAssetDetail::GetOwnerUin() const
{
    return m_ownerUin;
}

void LocalImageAssetDetail::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool LocalImageAssetDetail::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void LocalImageAssetDetail::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool LocalImageAssetDetail::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetLowLevelVulCnt() const
{
    return m_lowLevelVulCnt;
}

void LocalImageAssetDetail::SetLowLevelVulCnt(const uint64_t& _lowLevelVulCnt)
{
    m_lowLevelVulCnt = _lowLevelVulCnt;
    m_lowLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetDetail::LowLevelVulCntHasBeenSet() const
{
    return m_lowLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetMediumLevelVulCnt() const
{
    return m_mediumLevelVulCnt;
}

void LocalImageAssetDetail::SetMediumLevelVulCnt(const uint64_t& _mediumLevelVulCnt)
{
    m_mediumLevelVulCnt = _mediumLevelVulCnt;
    m_mediumLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetDetail::MediumLevelVulCntHasBeenSet() const
{
    return m_mediumLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetHighLevelVulCnt() const
{
    return m_highLevelVulCnt;
}

void LocalImageAssetDetail::SetHighLevelVulCnt(const uint64_t& _highLevelVulCnt)
{
    m_highLevelVulCnt = _highLevelVulCnt;
    m_highLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetDetail::HighLevelVulCntHasBeenSet() const
{
    return m_highLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetCriticalLevelVulCnt() const
{
    return m_criticalLevelVulCnt;
}

void LocalImageAssetDetail::SetCriticalLevelVulCnt(const uint64_t& _criticalLevelVulCnt)
{
    m_criticalLevelVulCnt = _criticalLevelVulCnt;
    m_criticalLevelVulCntHasBeenSet = true;
}

bool LocalImageAssetDetail::CriticalLevelVulCntHasBeenSet() const
{
    return m_criticalLevelVulCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetLowLevelVirusCnt() const
{
    return m_lowLevelVirusCnt;
}

void LocalImageAssetDetail::SetLowLevelVirusCnt(const uint64_t& _lowLevelVirusCnt)
{
    m_lowLevelVirusCnt = _lowLevelVirusCnt;
    m_lowLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetDetail::LowLevelVirusCntHasBeenSet() const
{
    return m_lowLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetMediumLevelVirusCnt() const
{
    return m_mediumLevelVirusCnt;
}

void LocalImageAssetDetail::SetMediumLevelVirusCnt(const uint64_t& _mediumLevelVirusCnt)
{
    m_mediumLevelVirusCnt = _mediumLevelVirusCnt;
    m_mediumLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetDetail::MediumLevelVirusCntHasBeenSet() const
{
    return m_mediumLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetHighLevelVirusCnt() const
{
    return m_highLevelVirusCnt;
}

void LocalImageAssetDetail::SetHighLevelVirusCnt(const uint64_t& _highLevelVirusCnt)
{
    m_highLevelVirusCnt = _highLevelVirusCnt;
    m_highLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetDetail::HighLevelVirusCntHasBeenSet() const
{
    return m_highLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetCriticalLevelVirusCnt() const
{
    return m_criticalLevelVirusCnt;
}

void LocalImageAssetDetail::SetCriticalLevelVirusCnt(const uint64_t& _criticalLevelVirusCnt)
{
    m_criticalLevelVirusCnt = _criticalLevelVirusCnt;
    m_criticalLevelVirusCntHasBeenSet = true;
}

bool LocalImageAssetDetail::CriticalLevelVirusCntHasBeenSet() const
{
    return m_criticalLevelVirusCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetEmergencyVulCnt() const
{
    return m_emergencyVulCnt;
}

void LocalImageAssetDetail::SetEmergencyVulCnt(const uint64_t& _emergencyVulCnt)
{
    m_emergencyVulCnt = _emergencyVulCnt;
    m_emergencyVulCntHasBeenSet = true;
}

bool LocalImageAssetDetail::EmergencyVulCntHasBeenSet() const
{
    return m_emergencyVulCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetSecretFileCnt() const
{
    return m_secretFileCnt;
}

void LocalImageAssetDetail::SetSecretFileCnt(const uint64_t& _secretFileCnt)
{
    m_secretFileCnt = _secretFileCnt;
    m_secretFileCntHasBeenSet = true;
}

bool LocalImageAssetDetail::SecretFileCntHasBeenSet() const
{
    return m_secretFileCntHasBeenSet;
}

uint64_t LocalImageAssetDetail::GetBuildRiskCnt() const
{
    return m_buildRiskCnt;
}

void LocalImageAssetDetail::SetBuildRiskCnt(const uint64_t& _buildRiskCnt)
{
    m_buildRiskCnt = _buildRiskCnt;
    m_buildRiskCntHasBeenSet = true;
}

bool LocalImageAssetDetail::BuildRiskCntHasBeenSet() const
{
    return m_buildRiskCntHasBeenSet;
}

