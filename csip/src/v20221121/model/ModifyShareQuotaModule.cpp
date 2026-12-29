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

#include <tencentcloud/csip/v20221121/model/ModifyShareQuotaModule.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyShareQuotaModule::ModifyShareQuotaModule() :
    m_moduleHasBeenSet(false),
    m_sharedAppIDListHasBeenSet(false)
{
}

CoreInternalOutcome ModifyShareQuotaModule::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Module") && !value["Module"].IsNull())
    {
        if (!value["Module"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModule.Module` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_module = string(value["Module"].GetString());
        m_moduleHasBeenSet = true;
    }

    if (value.HasMember("SharedAppIDList") && !value["SharedAppIDList"].IsNull())
    {
        if (!value["SharedAppIDList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModule.SharedAppIDList` is not array type"));

        const rapidjson::Value &tmpValue = value["SharedAppIDList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_sharedAppIDList.push_back((*itr).GetInt64());
        }
        m_sharedAppIDListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModifyShareQuotaModule::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_moduleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Module";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_module.c_str(), allocator).Move(), allocator);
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

}


string ModifyShareQuotaModule::GetModule() const
{
    return m_module;
}

void ModifyShareQuotaModule::SetModule(const string& _module)
{
    m_module = _module;
    m_moduleHasBeenSet = true;
}

bool ModifyShareQuotaModule::ModuleHasBeenSet() const
{
    return m_moduleHasBeenSet;
}

vector<int64_t> ModifyShareQuotaModule::GetSharedAppIDList() const
{
    return m_sharedAppIDList;
}

void ModifyShareQuotaModule::SetSharedAppIDList(const vector<int64_t>& _sharedAppIDList)
{
    m_sharedAppIDList = _sharedAppIDList;
    m_sharedAppIDListHasBeenSet = true;
}

bool ModifyShareQuotaModule::SharedAppIDListHasBeenSet() const
{
    return m_sharedAppIDListHasBeenSet;
}

