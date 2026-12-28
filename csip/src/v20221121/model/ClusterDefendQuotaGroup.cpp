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

#include <tencentcloud/csip/v20221121/model/ClusterDefendQuotaGroup.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ClusterDefendQuotaGroup::ClusterDefendQuotaGroup() :
    m_appIDListHasBeenSet(false),
    m_hostLicenseHasBeenSet(false),
    m_containerCoreHasBeenSet(false)
{
}

CoreInternalOutcome ClusterDefendQuotaGroup::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppIDList") && !value["AppIDList"].IsNull())
    {
        if (!value["AppIDList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaGroup.AppIDList` is not array type"));

        const rapidjson::Value &tmpValue = value["AppIDList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_appIDList.push_back((*itr).GetInt64());
        }
        m_appIDListHasBeenSet = true;
    }

    if (value.HasMember("HostLicense") && !value["HostLicense"].IsNull())
    {
        if (!value["HostLicense"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaGroup.HostLicense` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_hostLicense.Deserialize(value["HostLicense"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_hostLicenseHasBeenSet = true;
    }

    if (value.HasMember("ContainerCore") && !value["ContainerCore"].IsNull())
    {
        if (!value["ContainerCore"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaGroup.ContainerCore` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_containerCore.Deserialize(value["ContainerCore"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_containerCoreHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ClusterDefendQuotaGroup::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_appIDListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppIDList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_appIDList.begin(); itr != m_appIDList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_hostLicenseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HostLicense";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_hostLicense.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_containerCoreHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContainerCore";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_containerCore.ToJsonObject(value[key.c_str()], allocator);
    }

}


vector<int64_t> ClusterDefendQuotaGroup::GetAppIDList() const
{
    return m_appIDList;
}

void ClusterDefendQuotaGroup::SetAppIDList(const vector<int64_t>& _appIDList)
{
    m_appIDList = _appIDList;
    m_appIDListHasBeenSet = true;
}

bool ClusterDefendQuotaGroup::AppIDListHasBeenSet() const
{
    return m_appIDListHasBeenSet;
}

ClusterDefendQuotaPool ClusterDefendQuotaGroup::GetHostLicense() const
{
    return m_hostLicense;
}

void ClusterDefendQuotaGroup::SetHostLicense(const ClusterDefendQuotaPool& _hostLicense)
{
    m_hostLicense = _hostLicense;
    m_hostLicenseHasBeenSet = true;
}

bool ClusterDefendQuotaGroup::HostLicenseHasBeenSet() const
{
    return m_hostLicenseHasBeenSet;
}

ClusterDefendQuotaPool ClusterDefendQuotaGroup::GetContainerCore() const
{
    return m_containerCore;
}

void ClusterDefendQuotaGroup::SetContainerCore(const ClusterDefendQuotaPool& _containerCore)
{
    m_containerCore = _containerCore;
    m_containerCoreHasBeenSet = true;
}

bool ClusterDefendQuotaGroup::ContainerCoreHasBeenSet() const
{
    return m_containerCoreHasBeenSet;
}

