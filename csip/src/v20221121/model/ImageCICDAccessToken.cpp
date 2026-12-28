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

#include <tencentcloud/csip/v20221121/model/ImageCICDAccessToken.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ImageCICDAccessToken::ImageCICDAccessToken() :
    m_idHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_tokenHasBeenSet(false),
    m_periodHasBeenSet(false),
    m_imageCntHasBeenSet(false),
    m_iaCFileCntHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_lastScanStatusHasBeenSet(false),
    m_lastCICDScanStatusHasBeenSet(false),
    m_lastCICDScanTimeHasBeenSet(false),
    m_cICDScanFailReasonHasBeenSet(false),
    m_cICDScanSolutionHasBeenSet(false),
    m_lastIaCScanStatusHasBeenSet(false),
    m_lastIaCScanTimeHasBeenSet(false),
    m_iaCScanFailReasonHasBeenSet(false),
    m_iaCScanSolutionHasBeenSet(false)
{
}

CoreInternalOutcome ImageCICDAccessToken::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Token") && !value["Token"].IsNull())
    {
        if (!value["Token"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.Token` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_token = string(value["Token"].GetString());
        m_tokenHasBeenSet = true;
    }

    if (value.HasMember("Period") && !value["Period"].IsNull())
    {
        if (!value["Period"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.Period` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_period = value["Period"].GetUint64();
        m_periodHasBeenSet = true;
    }

    if (value.HasMember("ImageCnt") && !value["ImageCnt"].IsNull())
    {
        if (!value["ImageCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.ImageCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_imageCnt = value["ImageCnt"].GetUint64();
        m_imageCntHasBeenSet = true;
    }

    if (value.HasMember("IaCFileCnt") && !value["IaCFileCnt"].IsNull())
    {
        if (!value["IaCFileCnt"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.IaCFileCnt` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_iaCFileCnt = value["IaCFileCnt"].GetUint64();
        m_iaCFileCntHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("LastScanStatus") && !value["LastScanStatus"].IsNull())
    {
        if (!value["LastScanStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.LastScanStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastScanStatus = string(value["LastScanStatus"].GetString());
        m_lastScanStatusHasBeenSet = true;
    }

    if (value.HasMember("LastCICDScanStatus") && !value["LastCICDScanStatus"].IsNull())
    {
        if (!value["LastCICDScanStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.LastCICDScanStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastCICDScanStatus = string(value["LastCICDScanStatus"].GetString());
        m_lastCICDScanStatusHasBeenSet = true;
    }

    if (value.HasMember("LastCICDScanTime") && !value["LastCICDScanTime"].IsNull())
    {
        if (!value["LastCICDScanTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.LastCICDScanTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastCICDScanTime = string(value["LastCICDScanTime"].GetString());
        m_lastCICDScanTimeHasBeenSet = true;
    }

    if (value.HasMember("CICDScanFailReason") && !value["CICDScanFailReason"].IsNull())
    {
        if (!value["CICDScanFailReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.CICDScanFailReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cICDScanFailReason = string(value["CICDScanFailReason"].GetString());
        m_cICDScanFailReasonHasBeenSet = true;
    }

    if (value.HasMember("CICDScanSolution") && !value["CICDScanSolution"].IsNull())
    {
        if (!value["CICDScanSolution"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.CICDScanSolution` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_cICDScanSolution = string(value["CICDScanSolution"].GetString());
        m_cICDScanSolutionHasBeenSet = true;
    }

    if (value.HasMember("LastIaCScanStatus") && !value["LastIaCScanStatus"].IsNull())
    {
        if (!value["LastIaCScanStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.LastIaCScanStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastIaCScanStatus = string(value["LastIaCScanStatus"].GetString());
        m_lastIaCScanStatusHasBeenSet = true;
    }

    if (value.HasMember("LastIaCScanTime") && !value["LastIaCScanTime"].IsNull())
    {
        if (!value["LastIaCScanTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.LastIaCScanTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastIaCScanTime = string(value["LastIaCScanTime"].GetString());
        m_lastIaCScanTimeHasBeenSet = true;
    }

    if (value.HasMember("IaCScanFailReason") && !value["IaCScanFailReason"].IsNull())
    {
        if (!value["IaCScanFailReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.IaCScanFailReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_iaCScanFailReason = string(value["IaCScanFailReason"].GetString());
        m_iaCScanFailReasonHasBeenSet = true;
    }

    if (value.HasMember("IaCScanSolution") && !value["IaCScanSolution"].IsNull())
    {
        if (!value["IaCScanSolution"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageCICDAccessToken.IaCScanSolution` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_iaCScanSolution = string(value["IaCScanSolution"].GetString());
        m_iaCScanSolutionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageCICDAccessToken::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_tokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Token";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_token.c_str(), allocator).Move(), allocator);
    }

    if (m_periodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Period";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_period, allocator);
    }

    if (m_imageCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_imageCnt, allocator);
    }

    if (m_iaCFileCntHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IaCFileCnt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_iaCFileCnt, allocator);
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

    if (m_lastScanStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastScanStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastScanStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_lastCICDScanStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastCICDScanStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastCICDScanStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_lastCICDScanTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastCICDScanTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastCICDScanTime.c_str(), allocator).Move(), allocator);
    }

    if (m_cICDScanFailReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CICDScanFailReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cICDScanFailReason.c_str(), allocator).Move(), allocator);
    }

    if (m_cICDScanSolutionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CICDScanSolution";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_cICDScanSolution.c_str(), allocator).Move(), allocator);
    }

    if (m_lastIaCScanStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastIaCScanStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastIaCScanStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_lastIaCScanTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastIaCScanTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastIaCScanTime.c_str(), allocator).Move(), allocator);
    }

    if (m_iaCScanFailReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IaCScanFailReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_iaCScanFailReason.c_str(), allocator).Move(), allocator);
    }

    if (m_iaCScanSolutionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IaCScanSolution";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_iaCScanSolution.c_str(), allocator).Move(), allocator);
    }

}


uint64_t ImageCICDAccessToken::GetId() const
{
    return m_id;
}

void ImageCICDAccessToken::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool ImageCICDAccessToken::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string ImageCICDAccessToken::GetName() const
{
    return m_name;
}

void ImageCICDAccessToken::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ImageCICDAccessToken::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string ImageCICDAccessToken::GetToken() const
{
    return m_token;
}

void ImageCICDAccessToken::SetToken(const string& _token)
{
    m_token = _token;
    m_tokenHasBeenSet = true;
}

bool ImageCICDAccessToken::TokenHasBeenSet() const
{
    return m_tokenHasBeenSet;
}

uint64_t ImageCICDAccessToken::GetPeriod() const
{
    return m_period;
}

void ImageCICDAccessToken::SetPeriod(const uint64_t& _period)
{
    m_period = _period;
    m_periodHasBeenSet = true;
}

bool ImageCICDAccessToken::PeriodHasBeenSet() const
{
    return m_periodHasBeenSet;
}

uint64_t ImageCICDAccessToken::GetImageCnt() const
{
    return m_imageCnt;
}

void ImageCICDAccessToken::SetImageCnt(const uint64_t& _imageCnt)
{
    m_imageCnt = _imageCnt;
    m_imageCntHasBeenSet = true;
}

bool ImageCICDAccessToken::ImageCntHasBeenSet() const
{
    return m_imageCntHasBeenSet;
}

uint64_t ImageCICDAccessToken::GetIaCFileCnt() const
{
    return m_iaCFileCnt;
}

void ImageCICDAccessToken::SetIaCFileCnt(const uint64_t& _iaCFileCnt)
{
    m_iaCFileCnt = _iaCFileCnt;
    m_iaCFileCntHasBeenSet = true;
}

bool ImageCICDAccessToken::IaCFileCntHasBeenSet() const
{
    return m_iaCFileCntHasBeenSet;
}

string ImageCICDAccessToken::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void ImageCICDAccessToken::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool ImageCICDAccessToken::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

string ImageCICDAccessToken::GetOwnerUin() const
{
    return m_ownerUin;
}

void ImageCICDAccessToken::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool ImageCICDAccessToken::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

uint64_t ImageCICDAccessToken::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void ImageCICDAccessToken::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool ImageCICDAccessToken::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

string ImageCICDAccessToken::GetLastScanStatus() const
{
    return m_lastScanStatus;
}

void ImageCICDAccessToken::SetLastScanStatus(const string& _lastScanStatus)
{
    m_lastScanStatus = _lastScanStatus;
    m_lastScanStatusHasBeenSet = true;
}

bool ImageCICDAccessToken::LastScanStatusHasBeenSet() const
{
    return m_lastScanStatusHasBeenSet;
}

string ImageCICDAccessToken::GetLastCICDScanStatus() const
{
    return m_lastCICDScanStatus;
}

void ImageCICDAccessToken::SetLastCICDScanStatus(const string& _lastCICDScanStatus)
{
    m_lastCICDScanStatus = _lastCICDScanStatus;
    m_lastCICDScanStatusHasBeenSet = true;
}

bool ImageCICDAccessToken::LastCICDScanStatusHasBeenSet() const
{
    return m_lastCICDScanStatusHasBeenSet;
}

string ImageCICDAccessToken::GetLastCICDScanTime() const
{
    return m_lastCICDScanTime;
}

void ImageCICDAccessToken::SetLastCICDScanTime(const string& _lastCICDScanTime)
{
    m_lastCICDScanTime = _lastCICDScanTime;
    m_lastCICDScanTimeHasBeenSet = true;
}

bool ImageCICDAccessToken::LastCICDScanTimeHasBeenSet() const
{
    return m_lastCICDScanTimeHasBeenSet;
}

string ImageCICDAccessToken::GetCICDScanFailReason() const
{
    return m_cICDScanFailReason;
}

void ImageCICDAccessToken::SetCICDScanFailReason(const string& _cICDScanFailReason)
{
    m_cICDScanFailReason = _cICDScanFailReason;
    m_cICDScanFailReasonHasBeenSet = true;
}

bool ImageCICDAccessToken::CICDScanFailReasonHasBeenSet() const
{
    return m_cICDScanFailReasonHasBeenSet;
}

string ImageCICDAccessToken::GetCICDScanSolution() const
{
    return m_cICDScanSolution;
}

void ImageCICDAccessToken::SetCICDScanSolution(const string& _cICDScanSolution)
{
    m_cICDScanSolution = _cICDScanSolution;
    m_cICDScanSolutionHasBeenSet = true;
}

bool ImageCICDAccessToken::CICDScanSolutionHasBeenSet() const
{
    return m_cICDScanSolutionHasBeenSet;
}

string ImageCICDAccessToken::GetLastIaCScanStatus() const
{
    return m_lastIaCScanStatus;
}

void ImageCICDAccessToken::SetLastIaCScanStatus(const string& _lastIaCScanStatus)
{
    m_lastIaCScanStatus = _lastIaCScanStatus;
    m_lastIaCScanStatusHasBeenSet = true;
}

bool ImageCICDAccessToken::LastIaCScanStatusHasBeenSet() const
{
    return m_lastIaCScanStatusHasBeenSet;
}

string ImageCICDAccessToken::GetLastIaCScanTime() const
{
    return m_lastIaCScanTime;
}

void ImageCICDAccessToken::SetLastIaCScanTime(const string& _lastIaCScanTime)
{
    m_lastIaCScanTime = _lastIaCScanTime;
    m_lastIaCScanTimeHasBeenSet = true;
}

bool ImageCICDAccessToken::LastIaCScanTimeHasBeenSet() const
{
    return m_lastIaCScanTimeHasBeenSet;
}

string ImageCICDAccessToken::GetIaCScanFailReason() const
{
    return m_iaCScanFailReason;
}

void ImageCICDAccessToken::SetIaCScanFailReason(const string& _iaCScanFailReason)
{
    m_iaCScanFailReason = _iaCScanFailReason;
    m_iaCScanFailReasonHasBeenSet = true;
}

bool ImageCICDAccessToken::IaCScanFailReasonHasBeenSet() const
{
    return m_iaCScanFailReasonHasBeenSet;
}

string ImageCICDAccessToken::GetIaCScanSolution() const
{
    return m_iaCScanSolution;
}

void ImageCICDAccessToken::SetIaCScanSolution(const string& _iaCScanSolution)
{
    m_iaCScanSolution = _iaCScanSolution;
    m_iaCScanSolutionHasBeenSet = true;
}

bool ImageCICDAccessToken::IaCScanSolutionHasBeenSet() const
{
    return m_iaCScanSolutionHasBeenSet;
}

