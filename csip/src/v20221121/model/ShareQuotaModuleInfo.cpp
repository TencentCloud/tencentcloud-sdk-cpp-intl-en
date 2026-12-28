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

#include <tencentcloud/csip/v20221121/model/ShareQuotaModuleInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ShareQuotaModuleInfo::ShareQuotaModuleInfo() :
    m_moduleHasBeenSet(false),
    m_hasOrderHasBeenSet(false),
    m_sharedAppIDListHasBeenSet(false),
    m_shareableAppIDListHasBeenSet(false),
    m_nonShareableReasonHasBeenSet(false)
{
}

CoreInternalOutcome ShareQuotaModuleInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Module") && !value["Module"].IsNull())
    {
        if (!value["Module"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ShareQuotaModuleInfo.Module` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_module = string(value["Module"].GetString());
        m_moduleHasBeenSet = true;
    }

    if (value.HasMember("HasOrder") && !value["HasOrder"].IsNull())
    {
        if (!value["HasOrder"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ShareQuotaModuleInfo.HasOrder` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_hasOrder = value["HasOrder"].GetBool();
        m_hasOrderHasBeenSet = true;
    }

    if (value.HasMember("SharedAppIDList") && !value["SharedAppIDList"].IsNull())
    {
        if (!value["SharedAppIDList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ShareQuotaModuleInfo.SharedAppIDList` is not array type"));

        const rapidjson::Value &tmpValue = value["SharedAppIDList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_sharedAppIDList.push_back((*itr).GetInt64());
        }
        m_sharedAppIDListHasBeenSet = true;
    }

    if (value.HasMember("ShareableAppIDList") && !value["ShareableAppIDList"].IsNull())
    {
        if (!value["ShareableAppIDList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ShareQuotaModuleInfo.ShareableAppIDList` is not array type"));

        const rapidjson::Value &tmpValue = value["ShareableAppIDList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_shareableAppIDList.push_back((*itr).GetInt64());
        }
        m_shareableAppIDListHasBeenSet = true;
    }

    if (value.HasMember("NonShareableReason") && !value["NonShareableReason"].IsNull())
    {
        if (!value["NonShareableReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ShareQuotaModuleInfo.NonShareableReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nonShareableReason = string(value["NonShareableReason"].GetString());
        m_nonShareableReasonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ShareQuotaModuleInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_moduleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Module";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_module.c_str(), allocator).Move(), allocator);
    }

    if (m_hasOrderHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasOrder";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasOrder, allocator);
    }

    if (m_sharedAppIDListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SharedAppIDList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_sharedAppIDList.begin(); itr != m_sharedAppIDList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_shareableAppIDListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ShareableAppIDList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_shareableAppIDList.begin(); itr != m_shareableAppIDList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_nonShareableReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NonShareableReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nonShareableReason.c_str(), allocator).Move(), allocator);
    }

}


string ShareQuotaModuleInfo::GetModule() const
{
    return m_module;
}

void ShareQuotaModuleInfo::SetModule(const string& _module)
{
    m_module = _module;
    m_moduleHasBeenSet = true;
}

bool ShareQuotaModuleInfo::ModuleHasBeenSet() const
{
    return m_moduleHasBeenSet;
}

bool ShareQuotaModuleInfo::GetHasOrder() const
{
    return m_hasOrder;
}

void ShareQuotaModuleInfo::SetHasOrder(const bool& _hasOrder)
{
    m_hasOrder = _hasOrder;
    m_hasOrderHasBeenSet = true;
}

bool ShareQuotaModuleInfo::HasOrderHasBeenSet() const
{
    return m_hasOrderHasBeenSet;
}

vector<int64_t> ShareQuotaModuleInfo::GetSharedAppIDList() const
{
    return m_sharedAppIDList;
}

void ShareQuotaModuleInfo::SetSharedAppIDList(const vector<int64_t>& _sharedAppIDList)
{
    m_sharedAppIDList = _sharedAppIDList;
    m_sharedAppIDListHasBeenSet = true;
}

bool ShareQuotaModuleInfo::SharedAppIDListHasBeenSet() const
{
    return m_sharedAppIDListHasBeenSet;
}

vector<int64_t> ShareQuotaModuleInfo::GetShareableAppIDList() const
{
    return m_shareableAppIDList;
}

void ShareQuotaModuleInfo::SetShareableAppIDList(const vector<int64_t>& _shareableAppIDList)
{
    m_shareableAppIDList = _shareableAppIDList;
    m_shareableAppIDListHasBeenSet = true;
}

bool ShareQuotaModuleInfo::ShareableAppIDListHasBeenSet() const
{
    return m_shareableAppIDListHasBeenSet;
}

string ShareQuotaModuleInfo::GetNonShareableReason() const
{
    return m_nonShareableReason;
}

void ShareQuotaModuleInfo::SetNonShareableReason(const string& _nonShareableReason)
{
    m_nonShareableReason = _nonShareableReason;
    m_nonShareableReasonHasBeenSet = true;
}

bool ShareQuotaModuleInfo::NonShareableReasonHasBeenSet() const
{
    return m_nonShareableReasonHasBeenSet;
}

