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

#include <tencentcloud/csip/v20221121/model/UserImageScanInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

UserImageScanInfo::UserImageScanInfo() :
    m_appIDHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_imageScanNumHasBeenSet(false),
    m_usedCountHasBeenSet(false),
    m_trialStatusHasBeenSet(false),
    m_isSharedHasBeenSet(false),
    m_isSelfBuyHasBeenSet(false),
    m_shareFromAppIDHasBeenSet(false),
    m_shareFromNickNameHasBeenSet(false),
    m_roleHasBeenSet(false),
    m_departmentHasBeenSet(false),
    m_cloudTypeHasBeenSet(false)
{
}

CoreInternalOutcome UserImageScanInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppID") && !value["AppID"].IsNull())
    {
        if (!value["AppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.AppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_appID = value["AppID"].GetInt64();
        m_appIDHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("NickName") && !value["NickName"].IsNull())
    {
        if (!value["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(value["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (value.HasMember("ImageScanNum") && !value["ImageScanNum"].IsNull())
    {
        if (!value["ImageScanNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.ImageScanNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_imageScanNum = value["ImageScanNum"].GetInt64();
        m_imageScanNumHasBeenSet = true;
    }

    if (value.HasMember("UsedCount") && !value["UsedCount"].IsNull())
    {
        if (!value["UsedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.UsedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_usedCount = value["UsedCount"].GetInt64();
        m_usedCountHasBeenSet = true;
    }

    if (value.HasMember("TrialStatus") && !value["TrialStatus"].IsNull())
    {
        if (!value["TrialStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.TrialStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_trialStatus = value["TrialStatus"].GetInt64();
        m_trialStatusHasBeenSet = true;
    }

    if (value.HasMember("IsShared") && !value["IsShared"].IsNull())
    {
        if (!value["IsShared"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.IsShared` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isShared = value["IsShared"].GetInt64();
        m_isSharedHasBeenSet = true;
    }

    if (value.HasMember("IsSelfBuy") && !value["IsSelfBuy"].IsNull())
    {
        if (!value["IsSelfBuy"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.IsSelfBuy` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSelfBuy = value["IsSelfBuy"].GetInt64();
        m_isSelfBuyHasBeenSet = true;
    }

    if (value.HasMember("ShareFromAppID") && !value["ShareFromAppID"].IsNull())
    {
        if (!value["ShareFromAppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.ShareFromAppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_shareFromAppID = value["ShareFromAppID"].GetInt64();
        m_shareFromAppIDHasBeenSet = true;
    }

    if (value.HasMember("ShareFromNickName") && !value["ShareFromNickName"].IsNull())
    {
        if (!value["ShareFromNickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.ShareFromNickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_shareFromNickName = string(value["ShareFromNickName"].GetString());
        m_shareFromNickNameHasBeenSet = true;
    }

    if (value.HasMember("Role") && !value["Role"].IsNull())
    {
        if (!value["Role"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.Role` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_role = string(value["Role"].GetString());
        m_roleHasBeenSet = true;
    }

    if (value.HasMember("Department") && !value["Department"].IsNull())
    {
        if (!value["Department"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.Department` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_department = string(value["Department"].GetString());
        m_departmentHasBeenSet = true;
    }

    if (value.HasMember("CloudType") && !value["CloudType"].IsNull())
    {
        if (!value["CloudType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserImageScanInfo.CloudType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cloudType = value["CloudType"].GetInt64();
        m_cloudTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UserImageScanInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_appIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appID, allocator);
    }

    if (m_uinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uin.c_str(), allocator).Move(), allocator);
    }

    if (m_nickNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NickName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nickName.c_str(), allocator).Move(), allocator);
    }

    if (m_imageScanNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ImageScanNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_imageScanNum, allocator);
    }

    if (m_usedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usedCount, allocator);
    }

    if (m_trialStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrialStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_trialStatus, allocator);
    }

    if (m_isSharedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsShared";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isShared, allocator);
    }

    if (m_isSelfBuyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsSelfBuy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isSelfBuy, allocator);
    }

    if (m_shareFromAppIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShareFromAppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_shareFromAppID, allocator);
    }

    if (m_shareFromNickNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShareFromNickName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_shareFromNickName.c_str(), allocator).Move(), allocator);
    }

    if (m_roleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Role";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_role.c_str(), allocator).Move(), allocator);
    }

    if (m_departmentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Department";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_department.c_str(), allocator).Move(), allocator);
    }

    if (m_cloudTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cloudType, allocator);
    }

}


int64_t UserImageScanInfo::GetAppID() const
{
    return m_appID;
}

void UserImageScanInfo::SetAppID(const int64_t& _appID)
{
    m_appID = _appID;
    m_appIDHasBeenSet = true;
}

bool UserImageScanInfo::AppIDHasBeenSet() const
{
    return m_appIDHasBeenSet;
}

string UserImageScanInfo::GetUin() const
{
    return m_uin;
}

void UserImageScanInfo::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool UserImageScanInfo::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string UserImageScanInfo::GetNickName() const
{
    return m_nickName;
}

void UserImageScanInfo::SetNickName(const string& _nickName)
{
    m_nickName = _nickName;
    m_nickNameHasBeenSet = true;
}

bool UserImageScanInfo::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

int64_t UserImageScanInfo::GetImageScanNum() const
{
    return m_imageScanNum;
}

void UserImageScanInfo::SetImageScanNum(const int64_t& _imageScanNum)
{
    m_imageScanNum = _imageScanNum;
    m_imageScanNumHasBeenSet = true;
}

bool UserImageScanInfo::ImageScanNumHasBeenSet() const
{
    return m_imageScanNumHasBeenSet;
}

int64_t UserImageScanInfo::GetUsedCount() const
{
    return m_usedCount;
}

void UserImageScanInfo::SetUsedCount(const int64_t& _usedCount)
{
    m_usedCount = _usedCount;
    m_usedCountHasBeenSet = true;
}

bool UserImageScanInfo::UsedCountHasBeenSet() const
{
    return m_usedCountHasBeenSet;
}

int64_t UserImageScanInfo::GetTrialStatus() const
{
    return m_trialStatus;
}

void UserImageScanInfo::SetTrialStatus(const int64_t& _trialStatus)
{
    m_trialStatus = _trialStatus;
    m_trialStatusHasBeenSet = true;
}

bool UserImageScanInfo::TrialStatusHasBeenSet() const
{
    return m_trialStatusHasBeenSet;
}

int64_t UserImageScanInfo::GetIsShared() const
{
    return m_isShared;
}

void UserImageScanInfo::SetIsShared(const int64_t& _isShared)
{
    m_isShared = _isShared;
    m_isSharedHasBeenSet = true;
}

bool UserImageScanInfo::IsSharedHasBeenSet() const
{
    return m_isSharedHasBeenSet;
}

int64_t UserImageScanInfo::GetIsSelfBuy() const
{
    return m_isSelfBuy;
}

void UserImageScanInfo::SetIsSelfBuy(const int64_t& _isSelfBuy)
{
    m_isSelfBuy = _isSelfBuy;
    m_isSelfBuyHasBeenSet = true;
}

bool UserImageScanInfo::IsSelfBuyHasBeenSet() const
{
    return m_isSelfBuyHasBeenSet;
}

int64_t UserImageScanInfo::GetShareFromAppID() const
{
    return m_shareFromAppID;
}

void UserImageScanInfo::SetShareFromAppID(const int64_t& _shareFromAppID)
{
    m_shareFromAppID = _shareFromAppID;
    m_shareFromAppIDHasBeenSet = true;
}

bool UserImageScanInfo::ShareFromAppIDHasBeenSet() const
{
    return m_shareFromAppIDHasBeenSet;
}

string UserImageScanInfo::GetShareFromNickName() const
{
    return m_shareFromNickName;
}

void UserImageScanInfo::SetShareFromNickName(const string& _shareFromNickName)
{
    m_shareFromNickName = _shareFromNickName;
    m_shareFromNickNameHasBeenSet = true;
}

bool UserImageScanInfo::ShareFromNickNameHasBeenSet() const
{
    return m_shareFromNickNameHasBeenSet;
}

string UserImageScanInfo::GetRole() const
{
    return m_role;
}

void UserImageScanInfo::SetRole(const string& _role)
{
    m_role = _role;
    m_roleHasBeenSet = true;
}

bool UserImageScanInfo::RoleHasBeenSet() const
{
    return m_roleHasBeenSet;
}

string UserImageScanInfo::GetDepartment() const
{
    return m_department;
}

void UserImageScanInfo::SetDepartment(const string& _department)
{
    m_department = _department;
    m_departmentHasBeenSet = true;
}

bool UserImageScanInfo::DepartmentHasBeenSet() const
{
    return m_departmentHasBeenSet;
}

int64_t UserImageScanInfo::GetCloudType() const
{
    return m_cloudType;
}

void UserImageScanInfo::SetCloudType(const int64_t& _cloudType)
{
    m_cloudType = _cloudType;
    m_cloudTypeHasBeenSet = true;
}

bool UserImageScanInfo::CloudTypeHasBeenSet() const
{
    return m_cloudTypeHasBeenSet;
}

