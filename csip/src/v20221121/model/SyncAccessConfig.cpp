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

#include <tencentcloud/csip/v20221121/model/SyncAccessConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

SyncAccessConfig::SyncAccessConfig() :
    m_appIdHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_isConfigHasBeenSet(false),
    m_existCreatingHasBeenSet(false),
    m_productAccessStatusHasBeenSet(false),
    m_isSameRegionHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_migrationPhaseHasBeenSet(false)
{
}

CoreInternalOutcome SyncAccessConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppId") && !value["AppId"].IsNull())
    {
        if (!value["AppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.AppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_appId = value["AppId"].GetUint64();
        m_appIdHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("NickName") && !value["NickName"].IsNull())
    {
        if (!value["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(value["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (value.HasMember("MemberId") && !value["MemberId"].IsNull())
    {
        if (!value["MemberId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.MemberId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_memberId = string(value["MemberId"].GetString());
        m_memberIdHasBeenSet = true;
    }

    if (value.HasMember("IsConfig") && !value["IsConfig"].IsNull())
    {
        if (!value["IsConfig"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.IsConfig` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isConfig = value["IsConfig"].GetInt64();
        m_isConfigHasBeenSet = true;
    }

    if (value.HasMember("ExistCreating") && !value["ExistCreating"].IsNull())
    {
        if (!value["ExistCreating"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.ExistCreating` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_existCreating = value["ExistCreating"].GetInt64();
        m_existCreatingHasBeenSet = true;
    }

    if (value.HasMember("ProductAccessStatus") && !value["ProductAccessStatus"].IsNull())
    {
        if (!value["ProductAccessStatus"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.ProductAccessStatus` is not array type"));

        const rapidjson::Value &tmpValue = value["ProductAccessStatus"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ProductAccessStatus item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_productAccessStatus.push_back(item);
        }
        m_productAccessStatusHasBeenSet = true;
    }

    if (value.HasMember("IsSameRegion") && !value["IsSameRegion"].IsNull())
    {
        if (!value["IsSameRegion"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.IsSameRegion` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isSameRegion = value["IsSameRegion"].GetBool();
        m_isSameRegionHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("MigrationPhase") && !value["MigrationPhase"].IsNull())
    {
        if (!value["MigrationPhase"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SyncAccessConfig.MigrationPhase` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_migrationPhase = string(value["MigrationPhase"].GetString());
        m_migrationPhaseHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SyncAccessConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_memberIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemberId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_memberId.c_str(), allocator).Move(), allocator);
    }

    if (m_isConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isConfig, allocator);
    }

    if (m_existCreatingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExistCreating";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_existCreating, allocator);
    }

    if (m_productAccessStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProductAccessStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_productAccessStatus.begin(); itr != m_productAccessStatus.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_isSameRegionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsSameRegion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isSameRegion, allocator);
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


uint64_t SyncAccessConfig::GetAppId() const
{
    return m_appId;
}

void SyncAccessConfig::SetAppId(const uint64_t& _appId)
{
    m_appId = _appId;
    m_appIdHasBeenSet = true;
}

bool SyncAccessConfig::AppIdHasBeenSet() const
{
    return m_appIdHasBeenSet;
}

string SyncAccessConfig::GetUin() const
{
    return m_uin;
}

void SyncAccessConfig::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool SyncAccessConfig::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string SyncAccessConfig::GetNickName() const
{
    return m_nickName;
}

void SyncAccessConfig::SetNickName(const string& _nickName)
{
    m_nickName = _nickName;
    m_nickNameHasBeenSet = true;
}

bool SyncAccessConfig::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

string SyncAccessConfig::GetMemberId() const
{
    return m_memberId;
}

void SyncAccessConfig::SetMemberId(const string& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool SyncAccessConfig::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

int64_t SyncAccessConfig::GetIsConfig() const
{
    return m_isConfig;
}

void SyncAccessConfig::SetIsConfig(const int64_t& _isConfig)
{
    m_isConfig = _isConfig;
    m_isConfigHasBeenSet = true;
}

bool SyncAccessConfig::IsConfigHasBeenSet() const
{
    return m_isConfigHasBeenSet;
}

int64_t SyncAccessConfig::GetExistCreating() const
{
    return m_existCreating;
}

void SyncAccessConfig::SetExistCreating(const int64_t& _existCreating)
{
    m_existCreating = _existCreating;
    m_existCreatingHasBeenSet = true;
}

bool SyncAccessConfig::ExistCreatingHasBeenSet() const
{
    return m_existCreatingHasBeenSet;
}

vector<ProductAccessStatus> SyncAccessConfig::GetProductAccessStatus() const
{
    return m_productAccessStatus;
}

void SyncAccessConfig::SetProductAccessStatus(const vector<ProductAccessStatus>& _productAccessStatus)
{
    m_productAccessStatus = _productAccessStatus;
    m_productAccessStatusHasBeenSet = true;
}

bool SyncAccessConfig::ProductAccessStatusHasBeenSet() const
{
    return m_productAccessStatusHasBeenSet;
}

bool SyncAccessConfig::GetIsSameRegion() const
{
    return m_isSameRegion;
}

void SyncAccessConfig::SetIsSameRegion(const bool& _isSameRegion)
{
    m_isSameRegion = _isSameRegion;
    m_isSameRegionHasBeenSet = true;
}

bool SyncAccessConfig::IsSameRegionHasBeenSet() const
{
    return m_isSameRegionHasBeenSet;
}

string SyncAccessConfig::GetVersion() const
{
    return m_version;
}

void SyncAccessConfig::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool SyncAccessConfig::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string SyncAccessConfig::GetMigrationPhase() const
{
    return m_migrationPhase;
}

void SyncAccessConfig::SetMigrationPhase(const string& _migrationPhase)
{
    m_migrationPhase = _migrationPhase;
    m_migrationPhaseHasBeenSet = true;
}

bool SyncAccessConfig::MigrationPhaseHasBeenSet() const
{
    return m_migrationPhaseHasBeenSet;
}

