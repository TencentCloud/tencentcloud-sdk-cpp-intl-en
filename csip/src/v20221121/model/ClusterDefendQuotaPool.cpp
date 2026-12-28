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

#include <tencentcloud/csip/v20221121/model/ClusterDefendQuotaPool.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ClusterDefendQuotaPool::ClusterDefendQuotaPool() :
    m_hasOrderHasBeenSet(false),
    m_isTrialHasBeenSet(false),
    m_elasticEnabledHasBeenSet(false),
    m_ownerAppIDHasBeenSet(false),
    m_ownerUinHasBeenSet(false),
    m_ownerNickNameHasBeenSet(false),
    m_canExpandHasBeenSet(false),
    m_totalHasBeenSet(false),
    m_usedHasBeenSet(false),
    m_remainHasBeenSet(false),
    m_sharedAppListHasBeenSet(false)
{
}

CoreInternalOutcome ClusterDefendQuotaPool::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("HasOrder") && !value["HasOrder"].IsNull())
    {
        if (!value["HasOrder"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.HasOrder` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_hasOrder = value["HasOrder"].GetBool();
        m_hasOrderHasBeenSet = true;
    }

    if (value.HasMember("IsTrial") && !value["IsTrial"].IsNull())
    {
        if (!value["IsTrial"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.IsTrial` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isTrial = value["IsTrial"].GetBool();
        m_isTrialHasBeenSet = true;
    }

    if (value.HasMember("ElasticEnabled") && !value["ElasticEnabled"].IsNull())
    {
        if (!value["ElasticEnabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.ElasticEnabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_elasticEnabled = value["ElasticEnabled"].GetBool();
        m_elasticEnabledHasBeenSet = true;
    }

    if (value.HasMember("OwnerAppID") && !value["OwnerAppID"].IsNull())
    {
        if (!value["OwnerAppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.OwnerAppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppID = value["OwnerAppID"].GetInt64();
        m_ownerAppIDHasBeenSet = true;
    }

    if (value.HasMember("OwnerUin") && !value["OwnerUin"].IsNull())
    {
        if (!value["OwnerUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.OwnerUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerUin = string(value["OwnerUin"].GetString());
        m_ownerUinHasBeenSet = true;
    }

    if (value.HasMember("OwnerNickName") && !value["OwnerNickName"].IsNull())
    {
        if (!value["OwnerNickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.OwnerNickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerNickName = string(value["OwnerNickName"].GetString());
        m_ownerNickNameHasBeenSet = true;
    }

    if (value.HasMember("CanExpand") && !value["CanExpand"].IsNull())
    {
        if (!value["CanExpand"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.CanExpand` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_canExpand = value["CanExpand"].GetBool();
        m_canExpandHasBeenSet = true;
    }

    if (value.HasMember("Total") && !value["Total"].IsNull())
    {
        if (!value["Total"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.Total` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_total = value["Total"].GetInt64();
        m_totalHasBeenSet = true;
    }

    if (value.HasMember("Used") && !value["Used"].IsNull())
    {
        if (!value["Used"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.Used` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_used = value["Used"].GetInt64();
        m_usedHasBeenSet = true;
    }

    if (value.HasMember("Remain") && !value["Remain"].IsNull())
    {
        if (!value["Remain"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.Remain` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_remain = value["Remain"].GetInt64();
        m_remainHasBeenSet = true;
    }

    if (value.HasMember("SharedAppList") && !value["SharedAppList"].IsNull())
    {
        if (!value["SharedAppList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ClusterDefendQuotaPool.SharedAppList` is not array type"));

        const rapidjson::Value &tmpValue = value["SharedAppList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ClusterDefendQuotaShareApp item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_sharedAppList.push_back(item);
        }
        m_sharedAppListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ClusterDefendQuotaPool::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_hasOrderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasOrder";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasOrder, allocator);
    }

    if (m_isTrialHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsTrial";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isTrial, allocator);
    }

    if (m_elasticEnabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ElasticEnabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_elasticEnabled, allocator);
    }

    if (m_ownerAppIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppID, allocator);
    }

    if (m_ownerUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerUin.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerNickNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerNickName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerNickName.c_str(), allocator).Move(), allocator);
    }

    if (m_canExpandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CanExpand";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_canExpand, allocator);
    }

    if (m_totalHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Total";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_total, allocator);
    }

    if (m_usedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Used";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_used, allocator);
    }

    if (m_remainHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Remain";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_remain, allocator);
    }

    if (m_sharedAppListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SharedAppList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_sharedAppList.begin(); itr != m_sharedAppList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


bool ClusterDefendQuotaPool::GetHasOrder() const
{
    return m_hasOrder;
}

void ClusterDefendQuotaPool::SetHasOrder(const bool& _hasOrder)
{
    m_hasOrder = _hasOrder;
    m_hasOrderHasBeenSet = true;
}

bool ClusterDefendQuotaPool::HasOrderHasBeenSet() const
{
    return m_hasOrderHasBeenSet;
}

bool ClusterDefendQuotaPool::GetIsTrial() const
{
    return m_isTrial;
}

void ClusterDefendQuotaPool::SetIsTrial(const bool& _isTrial)
{
    m_isTrial = _isTrial;
    m_isTrialHasBeenSet = true;
}

bool ClusterDefendQuotaPool::IsTrialHasBeenSet() const
{
    return m_isTrialHasBeenSet;
}

bool ClusterDefendQuotaPool::GetElasticEnabled() const
{
    return m_elasticEnabled;
}

void ClusterDefendQuotaPool::SetElasticEnabled(const bool& _elasticEnabled)
{
    m_elasticEnabled = _elasticEnabled;
    m_elasticEnabledHasBeenSet = true;
}

bool ClusterDefendQuotaPool::ElasticEnabledHasBeenSet() const
{
    return m_elasticEnabledHasBeenSet;
}

int64_t ClusterDefendQuotaPool::GetOwnerAppID() const
{
    return m_ownerAppID;
}

void ClusterDefendQuotaPool::SetOwnerAppID(const int64_t& _ownerAppID)
{
    m_ownerAppID = _ownerAppID;
    m_ownerAppIDHasBeenSet = true;
}

bool ClusterDefendQuotaPool::OwnerAppIDHasBeenSet() const
{
    return m_ownerAppIDHasBeenSet;
}

string ClusterDefendQuotaPool::GetOwnerUin() const
{
    return m_ownerUin;
}

void ClusterDefendQuotaPool::SetOwnerUin(const string& _ownerUin)
{
    m_ownerUin = _ownerUin;
    m_ownerUinHasBeenSet = true;
}

bool ClusterDefendQuotaPool::OwnerUinHasBeenSet() const
{
    return m_ownerUinHasBeenSet;
}

string ClusterDefendQuotaPool::GetOwnerNickName() const
{
    return m_ownerNickName;
}

void ClusterDefendQuotaPool::SetOwnerNickName(const string& _ownerNickName)
{
    m_ownerNickName = _ownerNickName;
    m_ownerNickNameHasBeenSet = true;
}

bool ClusterDefendQuotaPool::OwnerNickNameHasBeenSet() const
{
    return m_ownerNickNameHasBeenSet;
}

bool ClusterDefendQuotaPool::GetCanExpand() const
{
    return m_canExpand;
}

void ClusterDefendQuotaPool::SetCanExpand(const bool& _canExpand)
{
    m_canExpand = _canExpand;
    m_canExpandHasBeenSet = true;
}

bool ClusterDefendQuotaPool::CanExpandHasBeenSet() const
{
    return m_canExpandHasBeenSet;
}

int64_t ClusterDefendQuotaPool::GetTotal() const
{
    return m_total;
}

void ClusterDefendQuotaPool::SetTotal(const int64_t& _total)
{
    m_total = _total;
    m_totalHasBeenSet = true;
}

bool ClusterDefendQuotaPool::TotalHasBeenSet() const
{
    return m_totalHasBeenSet;
}

int64_t ClusterDefendQuotaPool::GetUsed() const
{
    return m_used;
}

void ClusterDefendQuotaPool::SetUsed(const int64_t& _used)
{
    m_used = _used;
    m_usedHasBeenSet = true;
}

bool ClusterDefendQuotaPool::UsedHasBeenSet() const
{
    return m_usedHasBeenSet;
}

int64_t ClusterDefendQuotaPool::GetRemain() const
{
    return m_remain;
}

void ClusterDefendQuotaPool::SetRemain(const int64_t& _remain)
{
    m_remain = _remain;
    m_remainHasBeenSet = true;
}

bool ClusterDefendQuotaPool::RemainHasBeenSet() const
{
    return m_remainHasBeenSet;
}

vector<ClusterDefendQuotaShareApp> ClusterDefendQuotaPool::GetSharedAppList() const
{
    return m_sharedAppList;
}

void ClusterDefendQuotaPool::SetSharedAppList(const vector<ClusterDefendQuotaShareApp>& _sharedAppList)
{
    m_sharedAppList = _sharedAppList;
    m_sharedAppListHasBeenSet = true;
}

bool ClusterDefendQuotaPool::SharedAppListHasBeenSet() const
{
    return m_sharedAppListHasBeenSet;
}

