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

#include <tencentcloud/csip/v20221121/model/UserSecurityLakeInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

UserSecurityLakeInfo::UserSecurityLakeInfo() :
    m_appIDHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_nodeNameHasBeenSet(false),
    m_logIngestionHasBeenSet(false),
    m_logStorageHasBeenSet(false),
    m_isSharedHasBeenSet(false),
    m_isSelfBuyHasBeenSet(false),
    m_shareFromAppIDHasBeenSet(false),
    m_isIsolatingHasBeenSet(false),
    m_isDataCleaningHasBeenSet(false),
    m_cloudTypeHasBeenSet(false)
{
}

CoreInternalOutcome UserSecurityLakeInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppID") && !value["AppID"].IsNull())
    {
        if (!value["AppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.AppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_appID = value["AppID"].GetInt64();
        m_appIDHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("NickName") && !value["NickName"].IsNull())
    {
        if (!value["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(value["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (value.HasMember("NodeName") && !value["NodeName"].IsNull())
    {
        if (!value["NodeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.NodeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeName = string(value["NodeName"].GetString());
        m_nodeNameHasBeenSet = true;
    }

    if (value.HasMember("LogIngestion") && !value["LogIngestion"].IsNull())
    {
        if (!value["LogIngestion"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.LogIngestion` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logIngestion = value["LogIngestion"].GetInt64();
        m_logIngestionHasBeenSet = true;
    }

    if (value.HasMember("LogStorage") && !value["LogStorage"].IsNull())
    {
        if (!value["LogStorage"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.LogStorage` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logStorage = value["LogStorage"].GetInt64();
        m_logStorageHasBeenSet = true;
    }

    if (value.HasMember("IsShared") && !value["IsShared"].IsNull())
    {
        if (!value["IsShared"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.IsShared` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isShared = value["IsShared"].GetInt64();
        m_isSharedHasBeenSet = true;
    }

    if (value.HasMember("IsSelfBuy") && !value["IsSelfBuy"].IsNull())
    {
        if (!value["IsSelfBuy"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.IsSelfBuy` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSelfBuy = value["IsSelfBuy"].GetInt64();
        m_isSelfBuyHasBeenSet = true;
    }

    if (value.HasMember("ShareFromAppID") && !value["ShareFromAppID"].IsNull())
    {
        if (!value["ShareFromAppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.ShareFromAppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_shareFromAppID = value["ShareFromAppID"].GetInt64();
        m_shareFromAppIDHasBeenSet = true;
    }

    if (value.HasMember("IsIsolating") && !value["IsIsolating"].IsNull())
    {
        if (!value["IsIsolating"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.IsIsolating` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isIsolating = value["IsIsolating"].GetBool();
        m_isIsolatingHasBeenSet = true;
    }

    if (value.HasMember("IsDataCleaning") && !value["IsDataCleaning"].IsNull())
    {
        if (!value["IsDataCleaning"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.IsDataCleaning` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isDataCleaning = value["IsDataCleaning"].GetBool();
        m_isDataCleaningHasBeenSet = true;
    }

    if (value.HasMember("CloudType") && !value["CloudType"].IsNull())
    {
        if (!value["CloudType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `UserSecurityLakeInfo.CloudType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cloudType = value["CloudType"].GetInt64();
        m_cloudTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void UserSecurityLakeInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_nodeNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NodeName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nodeName.c_str(), allocator).Move(), allocator);
    }

    if (m_logIngestionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogIngestion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logIngestion, allocator);
    }

    if (m_logStorageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogStorage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logStorage, allocator);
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

    if (m_isIsolatingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsIsolating";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isIsolating, allocator);
    }

    if (m_isDataCleaningHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsDataCleaning";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isDataCleaning, allocator);
    }

    if (m_cloudTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cloudType, allocator);
    }

}


int64_t UserSecurityLakeInfo::GetAppID() const
{
    return m_appID;
}

void UserSecurityLakeInfo::SetAppID(const int64_t& _appID)
{
    m_appID = _appID;
    m_appIDHasBeenSet = true;
}

bool UserSecurityLakeInfo::AppIDHasBeenSet() const
{
    return m_appIDHasBeenSet;
}

string UserSecurityLakeInfo::GetUin() const
{
    return m_uin;
}

void UserSecurityLakeInfo::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool UserSecurityLakeInfo::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string UserSecurityLakeInfo::GetNickName() const
{
    return m_nickName;
}

void UserSecurityLakeInfo::SetNickName(const string& _nickName)
{
    m_nickName = _nickName;
    m_nickNameHasBeenSet = true;
}

bool UserSecurityLakeInfo::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

string UserSecurityLakeInfo::GetNodeName() const
{
    return m_nodeName;
}

void UserSecurityLakeInfo::SetNodeName(const string& _nodeName)
{
    m_nodeName = _nodeName;
    m_nodeNameHasBeenSet = true;
}

bool UserSecurityLakeInfo::NodeNameHasBeenSet() const
{
    return m_nodeNameHasBeenSet;
}

int64_t UserSecurityLakeInfo::GetLogIngestion() const
{
    return m_logIngestion;
}

void UserSecurityLakeInfo::SetLogIngestion(const int64_t& _logIngestion)
{
    m_logIngestion = _logIngestion;
    m_logIngestionHasBeenSet = true;
}

bool UserSecurityLakeInfo::LogIngestionHasBeenSet() const
{
    return m_logIngestionHasBeenSet;
}

int64_t UserSecurityLakeInfo::GetLogStorage() const
{
    return m_logStorage;
}

void UserSecurityLakeInfo::SetLogStorage(const int64_t& _logStorage)
{
    m_logStorage = _logStorage;
    m_logStorageHasBeenSet = true;
}

bool UserSecurityLakeInfo::LogStorageHasBeenSet() const
{
    return m_logStorageHasBeenSet;
}

int64_t UserSecurityLakeInfo::GetIsShared() const
{
    return m_isShared;
}

void UserSecurityLakeInfo::SetIsShared(const int64_t& _isShared)
{
    m_isShared = _isShared;
    m_isSharedHasBeenSet = true;
}

bool UserSecurityLakeInfo::IsSharedHasBeenSet() const
{
    return m_isSharedHasBeenSet;
}

int64_t UserSecurityLakeInfo::GetIsSelfBuy() const
{
    return m_isSelfBuy;
}

void UserSecurityLakeInfo::SetIsSelfBuy(const int64_t& _isSelfBuy)
{
    m_isSelfBuy = _isSelfBuy;
    m_isSelfBuyHasBeenSet = true;
}

bool UserSecurityLakeInfo::IsSelfBuyHasBeenSet() const
{
    return m_isSelfBuyHasBeenSet;
}

int64_t UserSecurityLakeInfo::GetShareFromAppID() const
{
    return m_shareFromAppID;
}

void UserSecurityLakeInfo::SetShareFromAppID(const int64_t& _shareFromAppID)
{
    m_shareFromAppID = _shareFromAppID;
    m_shareFromAppIDHasBeenSet = true;
}

bool UserSecurityLakeInfo::ShareFromAppIDHasBeenSet() const
{
    return m_shareFromAppIDHasBeenSet;
}

bool UserSecurityLakeInfo::GetIsIsolating() const
{
    return m_isIsolating;
}

void UserSecurityLakeInfo::SetIsIsolating(const bool& _isIsolating)
{
    m_isIsolating = _isIsolating;
    m_isIsolatingHasBeenSet = true;
}

bool UserSecurityLakeInfo::IsIsolatingHasBeenSet() const
{
    return m_isIsolatingHasBeenSet;
}

bool UserSecurityLakeInfo::GetIsDataCleaning() const
{
    return m_isDataCleaning;
}

void UserSecurityLakeInfo::SetIsDataCleaning(const bool& _isDataCleaning)
{
    m_isDataCleaning = _isDataCleaning;
    m_isDataCleaningHasBeenSet = true;
}

bool UserSecurityLakeInfo::IsDataCleaningHasBeenSet() const
{
    return m_isDataCleaningHasBeenSet;
}

int64_t UserSecurityLakeInfo::GetCloudType() const
{
    return m_cloudType;
}

void UserSecurityLakeInfo::SetCloudType(const int64_t& _cloudType)
{
    m_cloudType = _cloudType;
    m_cloudTypeHasBeenSet = true;
}

bool UserSecurityLakeInfo::CloudTypeHasBeenSet() const
{
    return m_cloudTypeHasBeenSet;
}

