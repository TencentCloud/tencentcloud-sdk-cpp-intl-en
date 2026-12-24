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

#include <tencentcloud/csip/v20221121/model/OrganizationUserLogAccess.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

OrganizationUserLogAccess::OrganizationUserLogAccess() :
    m_appIdHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_nodeNameHasBeenSet(false),
    m_joinTypeHasBeenSet(false),
    m_productListHasBeenSet(false),
    m_cloudTypeHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_isSharedHasBeenSet(false),
    m_isSelfBuyHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_migrationPhaseHasBeenSet(false)
{
}

CoreInternalOutcome OrganizationUserLogAccess::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppId") && !value["AppId"].IsNull())
    {
        if (!value["AppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.AppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_appId = value["AppId"].GetUint64();
        m_appIdHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("NickName") && !value["NickName"].IsNull())
    {
        if (!value["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(value["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (value.HasMember("NodeName") && !value["NodeName"].IsNull())
    {
        if (!value["NodeName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.NodeName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nodeName = string(value["NodeName"].GetString());
        m_nodeNameHasBeenSet = true;
    }

    if (value.HasMember("JoinType") && !value["JoinType"].IsNull())
    {
        if (!value["JoinType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.JoinType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_joinType = string(value["JoinType"].GetString());
        m_joinTypeHasBeenSet = true;
    }

    if (value.HasMember("ProductList") && !value["ProductList"].IsNull())
    {
        if (!value["ProductList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.ProductList` is not array type"));

        const rapidjson::Value &tmpValue = value["ProductList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_productList.push_back((*itr).GetString());
        }
        m_productListHasBeenSet = true;
    }

    if (value.HasMember("CloudType") && !value["CloudType"].IsNull())
    {
        if (!value["CloudType"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.CloudType` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_cloudType = value["CloudType"].GetUint64();
        m_cloudTypeHasBeenSet = true;
    }

    if (value.HasMember("MemberId") && !value["MemberId"].IsNull())
    {
        if (!value["MemberId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.MemberId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_memberId = string(value["MemberId"].GetString());
        m_memberIdHasBeenSet = true;
    }

    if (value.HasMember("IsShared") && !value["IsShared"].IsNull())
    {
        if (!value["IsShared"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.IsShared` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isShared = value["IsShared"].GetInt64();
        m_isSharedHasBeenSet = true;
    }

    if (value.HasMember("IsSelfBuy") && !value["IsSelfBuy"].IsNull())
    {
        if (!value["IsSelfBuy"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.IsSelfBuy` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSelfBuy = value["IsSelfBuy"].GetInt64();
        m_isSelfBuyHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("MigrationPhase") && !value["MigrationPhase"].IsNull())
    {
        if (!value["MigrationPhase"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OrganizationUserLogAccess.MigrationPhase` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_migrationPhase = string(value["MigrationPhase"].GetString());
        m_migrationPhaseHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void OrganizationUserLogAccess::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_appIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appId, allocator);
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

    if (m_joinTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JoinType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_joinType.c_str(), allocator).Move(), allocator);
    }

    if (m_productListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProductList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_productList.begin(); itr != m_productList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_cloudTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CloudType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_cloudType, allocator);
    }

    if (m_memberIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemberId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_memberId.c_str(), allocator).Move(), allocator);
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

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_migrationPhaseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MigrationPhase";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_migrationPhase.c_str(), allocator).Move(), allocator);
    }

}


uint64_t OrganizationUserLogAccess::GetAppId() const
{
    return m_appId;
}

void OrganizationUserLogAccess::SetAppId(const uint64_t& _appId)
{
    m_appId = _appId;
    m_appIdHasBeenSet = true;
}

bool OrganizationUserLogAccess::AppIdHasBeenSet() const
{
    return m_appIdHasBeenSet;
}

string OrganizationUserLogAccess::GetUin() const
{
    return m_uin;
}

void OrganizationUserLogAccess::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool OrganizationUserLogAccess::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string OrganizationUserLogAccess::GetNickName() const
{
    return m_nickName;
}

void OrganizationUserLogAccess::SetNickName(const string& _nickName)
{
    m_nickName = _nickName;
    m_nickNameHasBeenSet = true;
}

bool OrganizationUserLogAccess::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

string OrganizationUserLogAccess::GetNodeName() const
{
    return m_nodeName;
}

void OrganizationUserLogAccess::SetNodeName(const string& _nodeName)
{
    m_nodeName = _nodeName;
    m_nodeNameHasBeenSet = true;
}

bool OrganizationUserLogAccess::NodeNameHasBeenSet() const
{
    return m_nodeNameHasBeenSet;
}

string OrganizationUserLogAccess::GetJoinType() const
{
    return m_joinType;
}

void OrganizationUserLogAccess::SetJoinType(const string& _joinType)
{
    m_joinType = _joinType;
    m_joinTypeHasBeenSet = true;
}

bool OrganizationUserLogAccess::JoinTypeHasBeenSet() const
{
    return m_joinTypeHasBeenSet;
}

vector<string> OrganizationUserLogAccess::GetProductList() const
{
    return m_productList;
}

void OrganizationUserLogAccess::SetProductList(const vector<string>& _productList)
{
    m_productList = _productList;
    m_productListHasBeenSet = true;
}

bool OrganizationUserLogAccess::ProductListHasBeenSet() const
{
    return m_productListHasBeenSet;
}

uint64_t OrganizationUserLogAccess::GetCloudType() const
{
    return m_cloudType;
}

void OrganizationUserLogAccess::SetCloudType(const uint64_t& _cloudType)
{
    m_cloudType = _cloudType;
    m_cloudTypeHasBeenSet = true;
}

bool OrganizationUserLogAccess::CloudTypeHasBeenSet() const
{
    return m_cloudTypeHasBeenSet;
}

string OrganizationUserLogAccess::GetMemberId() const
{
    return m_memberId;
}

void OrganizationUserLogAccess::SetMemberId(const string& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool OrganizationUserLogAccess::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

int64_t OrganizationUserLogAccess::GetIsShared() const
{
    return m_isShared;
}

void OrganizationUserLogAccess::SetIsShared(const int64_t& _isShared)
{
    m_isShared = _isShared;
    m_isSharedHasBeenSet = true;
}

bool OrganizationUserLogAccess::IsSharedHasBeenSet() const
{
    return m_isSharedHasBeenSet;
}

int64_t OrganizationUserLogAccess::GetIsSelfBuy() const
{
    return m_isSelfBuy;
}

void OrganizationUserLogAccess::SetIsSelfBuy(const int64_t& _isSelfBuy)
{
    m_isSelfBuy = _isSelfBuy;
    m_isSelfBuyHasBeenSet = true;
}

bool OrganizationUserLogAccess::IsSelfBuyHasBeenSet() const
{
    return m_isSelfBuyHasBeenSet;
}

string OrganizationUserLogAccess::GetVersion() const
{
    return m_version;
}

void OrganizationUserLogAccess::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool OrganizationUserLogAccess::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string OrganizationUserLogAccess::GetMigrationPhase() const
{
    return m_migrationPhase;
}

void OrganizationUserLogAccess::SetMigrationPhase(const string& _migrationPhase)
{
    m_migrationPhase = _migrationPhase;
    m_migrationPhaseHasBeenSet = true;
}

bool OrganizationUserLogAccess::MigrationPhaseHasBeenSet() const
{
    return m_migrationPhaseHasBeenSet;
}

