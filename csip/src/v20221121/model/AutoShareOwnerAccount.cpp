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

#include <tencentcloud/csip/v20221121/model/AutoShareOwnerAccount.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

AutoShareOwnerAccount::AutoShareOwnerAccount() :
    m_appIDHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_cloudTypeHasBeenSet(false),
    m_manageAllMembersHasBeenSet(false)
{
}

CoreInternalOutcome AutoShareOwnerAccount::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppID") && !value["AppID"].IsNull())
    {
        if (!value["AppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AutoShareOwnerAccount.AppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_appID = value["AppID"].GetInt64();
        m_appIDHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AutoShareOwnerAccount.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("NickName") && !value["NickName"].IsNull())
    {
        if (!value["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AutoShareOwnerAccount.NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(value["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (value.HasMember("CloudType") && !value["CloudType"].IsNull())
    {
        if (!value["CloudType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `AutoShareOwnerAccount.CloudType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_cloudType = value["CloudType"].GetInt64();
        m_cloudTypeHasBeenSet = true;
    }

    if (value.HasMember("ManageAllMembers") && !value["ManageAllMembers"].IsNull())
    {
        if (!value["ManageAllMembers"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AutoShareOwnerAccount.ManageAllMembers` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_manageAllMembers = value["ManageAllMembers"].GetBool();
        m_manageAllMembersHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AutoShareOwnerAccount::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_cloudTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cloudType, allocator);
    }

    if (m_manageAllMembersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ManageAllMembers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_manageAllMembers, allocator);
    }

}


int64_t AutoShareOwnerAccount::GetAppID() const
{
    return m_appID;
}

void AutoShareOwnerAccount::SetAppID(const int64_t& _appID)
{
    m_appID = _appID;
    m_appIDHasBeenSet = true;
}

bool AutoShareOwnerAccount::AppIDHasBeenSet() const
{
    return m_appIDHasBeenSet;
}

string AutoShareOwnerAccount::GetUin() const
{
    return m_uin;
}

void AutoShareOwnerAccount::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool AutoShareOwnerAccount::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string AutoShareOwnerAccount::GetNickName() const
{
    return m_nickName;
}

void AutoShareOwnerAccount::SetNickName(const string& _nickName)
{
    m_nickName = _nickName;
    m_nickNameHasBeenSet = true;
}

bool AutoShareOwnerAccount::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

int64_t AutoShareOwnerAccount::GetCloudType() const
{
    return m_cloudType;
}

void AutoShareOwnerAccount::SetCloudType(const int64_t& _cloudType)
{
    m_cloudType = _cloudType;
    m_cloudTypeHasBeenSet = true;
}

bool AutoShareOwnerAccount::CloudTypeHasBeenSet() const
{
    return m_cloudTypeHasBeenSet;
}

bool AutoShareOwnerAccount::GetManageAllMembers() const
{
    return m_manageAllMembers;
}

void AutoShareOwnerAccount::SetManageAllMembers(const bool& _manageAllMembers)
{
    m_manageAllMembers = _manageAllMembers;
    m_manageAllMembersHasBeenSet = true;
}

bool AutoShareOwnerAccount::ManageAllMembersHasBeenSet() const
{
    return m_manageAllMembersHasBeenSet;
}

