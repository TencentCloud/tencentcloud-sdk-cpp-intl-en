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

#include <tencentcloud/csip/v20221121/model/UserNetScanInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

UserNetScanInfo::UserNetScanInfo() :
    m_appIDHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_netScanNumHasBeenSet(false),
    m_usedCountHasBeenSet(false),
    m_isSharedHasBeenSet(false),
    m_isSelfBuyHasBeenSet(false),
    m_shareFromAppIDHasBeenSet(false),
    m_roleHasBeenSet(false),
    m_departmentHasBeenSet(false),
    m_cloudTypeHasBeenSet(false)
{
}

CoreInternalOutcome UserNetScanInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppID") && !value["AppID"].IsNull())
    {
        if (!value["AppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.AppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_appID = value["AppID"].GetInt64();
        m_appIDHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("NickName") && !value["NickName"].IsNull())
    {
        if (!value["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(value["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (value.HasMember("NetScanNum") && !value["NetScanNum"].IsNull())
    {
        if (!value["NetScanNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.NetScanNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_netScanNum = value["NetScanNum"].GetInt64();
        m_netScanNumHasBeenSet = true;
    }

    if (value.HasMember("UsedCount") && !value["UsedCount"].IsNull())
    {
        if (!value["UsedCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.UsedCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_usedCount = value["UsedCount"].GetInt64();
        m_usedCountHasBeenSet = true;
    }

    if (value.HasMember("IsShared") && !value["IsShared"].IsNull())
    {
        if (!value["IsShared"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.IsShared` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isShared = value["IsShared"].GetInt64();
        m_isSharedHasBeenSet = true;
    }

    if (value.HasMember("IsSelfBuy") && !value["IsSelfBuy"].IsNull())
    {
        if (!value["IsSelfBuy"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.IsSelfBuy` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSelfBuy = value["IsSelfBuy"].GetInt64();
        m_isSelfBuyHasBeenSet = true;
    }

    if (value.HasMember("ShareFromAppID") && !value["ShareFromAppID"].IsNull())
    {
        if (!value["ShareFromAppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.ShareFromAppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_shareFromAppID = value["ShareFromAppID"].GetInt64();
        m_shareFromAppIDHasBeenSet = true;
    }

    if (value.HasMember("Role") && !value["Role"].IsNull())
    {
        if (!value["Role"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.Role` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_role = string(value["Role"].GetString());
        m_roleHasBeenSet = true;
    }

    if (value.HasMember("Department") && !value["Department"].IsNull())
    {
        if (!value["Department"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.Department` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_department = string(value["Department"].GetString());
        m_departmentHasBeenSet = true;
    }

    if (value.HasMember("CloudType") && !value["CloudType"].IsNull())
    {
        if (!value["CloudType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserNetScanInfo.CloudType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cloudType = value["CloudType"].GetInt64();
        m_cloudTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UserNetScanInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_netScanNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NetScanNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_netScanNum, allocator);
    }

    if (m_usedCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsedCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usedCount, allocator);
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


int64_t UserNetScanInfo::GetAppID() const
{
    return m_appID;
}

void UserNetScanInfo::SetAppID(const int64_t& _appID)
{
    m_appID = _appID;
    m_appIDHasBeenSet = true;
}

bool UserNetScanInfo::AppIDHasBeenSet() const
{
    return m_appIDHasBeenSet;
}

string UserNetScanInfo::GetUin() const
{
    return m_uin;
}

void UserNetScanInfo::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool UserNetScanInfo::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string UserNetScanInfo::GetNickName() const
{
    return m_nickName;
}

void UserNetScanInfo::SetNickName(const string& _nickName)
{
    m_nickName = _nickName;
    m_nickNameHasBeenSet = true;
}

bool UserNetScanInfo::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

int64_t UserNetScanInfo::GetNetScanNum() const
{
    return m_netScanNum;
}

void UserNetScanInfo::SetNetScanNum(const int64_t& _netScanNum)
{
    m_netScanNum = _netScanNum;
    m_netScanNumHasBeenSet = true;
}

bool UserNetScanInfo::NetScanNumHasBeenSet() const
{
    return m_netScanNumHasBeenSet;
}

int64_t UserNetScanInfo::GetUsedCount() const
{
    return m_usedCount;
}

void UserNetScanInfo::SetUsedCount(const int64_t& _usedCount)
{
    m_usedCount = _usedCount;
    m_usedCountHasBeenSet = true;
}

bool UserNetScanInfo::UsedCountHasBeenSet() const
{
    return m_usedCountHasBeenSet;
}

int64_t UserNetScanInfo::GetIsShared() const
{
    return m_isShared;
}

void UserNetScanInfo::SetIsShared(const int64_t& _isShared)
{
    m_isShared = _isShared;
    m_isSharedHasBeenSet = true;
}

bool UserNetScanInfo::IsSharedHasBeenSet() const
{
    return m_isSharedHasBeenSet;
}

int64_t UserNetScanInfo::GetIsSelfBuy() const
{
    return m_isSelfBuy;
}

void UserNetScanInfo::SetIsSelfBuy(const int64_t& _isSelfBuy)
{
    m_isSelfBuy = _isSelfBuy;
    m_isSelfBuyHasBeenSet = true;
}

bool UserNetScanInfo::IsSelfBuyHasBeenSet() const
{
    return m_isSelfBuyHasBeenSet;
}

int64_t UserNetScanInfo::GetShareFromAppID() const
{
    return m_shareFromAppID;
}

void UserNetScanInfo::SetShareFromAppID(const int64_t& _shareFromAppID)
{
    m_shareFromAppID = _shareFromAppID;
    m_shareFromAppIDHasBeenSet = true;
}

bool UserNetScanInfo::ShareFromAppIDHasBeenSet() const
{
    return m_shareFromAppIDHasBeenSet;
}

string UserNetScanInfo::GetRole() const
{
    return m_role;
}

void UserNetScanInfo::SetRole(const string& _role)
{
    m_role = _role;
    m_roleHasBeenSet = true;
}

bool UserNetScanInfo::RoleHasBeenSet() const
{
    return m_roleHasBeenSet;
}

string UserNetScanInfo::GetDepartment() const
{
    return m_department;
}

void UserNetScanInfo::SetDepartment(const string& _department)
{
    m_department = _department;
    m_departmentHasBeenSet = true;
}

bool UserNetScanInfo::DepartmentHasBeenSet() const
{
    return m_departmentHasBeenSet;
}

int64_t UserNetScanInfo::GetCloudType() const
{
    return m_cloudType;
}

void UserNetScanInfo::SetCloudType(const int64_t& _cloudType)
{
    m_cloudType = _cloudType;
    m_cloudTypeHasBeenSet = true;
}

bool UserNetScanInfo::CloudTypeHasBeenSet() const
{
    return m_cloudTypeHasBeenSet;
}

