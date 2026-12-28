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

#include <tencentcloud/csip/v20221121/model/LocalImageAssociatedAssetCount.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LocalImageAssociatedAssetCount::LocalImageAssociatedAssetCount() :
    m_idHasBeenSet(false),
    m_hostCountHasBeenSet(false),
    m_containerCountHasBeenSet(false),
    m_ownerAccountNameHasBeenSet(false),
    m_ownerAppIdHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_superNodeHostCountHasBeenSet(false),
    m_clusterCountHasBeenSet(false)
{
}

CoreInternalOutcome LocalImageAssociatedAssetCount::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.Id` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetUint64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("HostCount") && !value["HostCount"].IsNull())
    {
        if (!value["HostCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.HostCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_hostCount = value["HostCount"].GetUint64();
        m_hostCountHasBeenSet = true;
    }

    if (value.HasMember("ContainerCount") && !value["ContainerCount"].IsNull())
    {
        if (!value["ContainerCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.ContainerCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_containerCount = value["ContainerCount"].GetUint64();
        m_containerCountHasBeenSet = true;
    }

    if (value.HasMember("OwnerAccountName") && !value["OwnerAccountName"].IsNull())
    {
        if (!value["OwnerAccountName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.OwnerAccountName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAccountName = string(value["OwnerAccountName"].GetString());
        m_ownerAccountNameHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppId") && !value["OwnerAppId"].IsNull())
    {
        if (!value["OwnerAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.OwnerAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppId = value["OwnerAppId"].GetUint64();
        m_ownerAppIdHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("SuperNodeHostCount") && !value["SuperNodeHostCount"].IsNull())
    {
        if (!value["SuperNodeHostCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.SuperNodeHostCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_superNodeHostCount = value["SuperNodeHostCount"].GetUint64();
        m_superNodeHostCountHasBeenSet = true;
    }

    if (value.HasMember("ClusterCount") && !value["ClusterCount"].IsNull())
    {
        if (!value["ClusterCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `LocalImageAssociatedAssetCount.ClusterCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_clusterCount = value["ClusterCount"].GetUint64();
        m_clusterCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LocalImageAssociatedAssetCount::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_hostCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HostCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hostCount, allocator);
    }

    if (m_containerCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContainerCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_containerCount, allocator);
    }

    if (m_ownerAccountNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAccountName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerAccountName.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppId, allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerUin.c_str(), allocator).Move(), allocator);
    }

    if (m_superNodeHostCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuperNodeHostCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_superNodeHostCount, allocator);
    }

    if (m_clusterCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_clusterCount, allocator);
    }

}


uint64_t LocalImageAssociatedAssetCount::GetId() const
{
    return m_id;
}

void LocalImageAssociatedAssetCount::SetId(const uint64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

uint64_t LocalImageAssociatedAssetCount::GetHostCount() const
{
    return m_hostCount;
}

void LocalImageAssociatedAssetCount::SetHostCount(const uint64_t& _hostCount)
{
    m_hostCount = _hostCount;
    m_hostCountHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::HostCountHasBeenSet() const
{
    return m_hostCountHasBeenSet;
}

uint64_t LocalImageAssociatedAssetCount::GetContainerCount() const
{
    return m_containerCount;
}

void LocalImageAssociatedAssetCount::SetContainerCount(const uint64_t& _containerCount)
{
    m_containerCount = _containerCount;
    m_containerCountHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::ContainerCountHasBeenSet() const
{
    return m_containerCountHasBeenSet;
}

string LocalImageAssociatedAssetCount::GetOwnerAccountName() const
{
    return m_ownerAccountName;
}

void LocalImageAssociatedAssetCount::SetOwnerAccountName(const string& _ownerAccountName)
{
    m_ownerAccountName = _ownerAccountName;
    m_ownerAccountNameHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::OwnerAccountNameHasBeenSet() const
{
    return m_ownerAccountNameHasBeenSet;
}

uint64_t LocalImageAssociatedAssetCount::GetOwnerAppId() const
{
    return m_ownerAppId;
}

void LocalImageAssociatedAssetCount::SetOwnerAppId(const uint64_t& _ownerAppId)
{
    m_ownerAppId = _ownerAppId;
    m_ownerAppIdHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::OwnerAppIdHasBeenSet() const
{
    return m_ownerAppIdHasBeenSet;
}

string LocalImageAssociatedAssetCount::GetOwnerUin() const
{
    return m_ownerUin;
}

void LocalImageAssociatedAssetCount::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

uint64_t LocalImageAssociatedAssetCount::GetSuperNodeHostCount() const
{
    return m_superNodeHostCount;
}

void LocalImageAssociatedAssetCount::SetSuperNodeHostCount(const uint64_t& _superNodeHostCount)
{
    m_superNodeHostCount = _superNodeHostCount;
    m_superNodeHostCountHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::SuperNodeHostCountHasBeenSet() const
{
    return m_superNodeHostCountHasBeenSet;
}

uint64_t LocalImageAssociatedAssetCount::GetClusterCount() const
{
    return m_clusterCount;
}

void LocalImageAssociatedAssetCount::SetClusterCount(const uint64_t& _clusterCount)
{
    m_clusterCount = _clusterCount;
    m_clusterCountHasBeenSet = true;
}

bool LocalImageAssociatedAssetCount::ClusterCountHasBeenSet() const
{
    return m_clusterCountHasBeenSet;
}

