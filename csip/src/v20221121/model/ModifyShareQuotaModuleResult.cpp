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

#include <tencentcloud/csip/v20221121/model/ModifyShareQuotaModuleResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyShareQuotaModuleResult::ModifyShareQuotaModuleResult() :
    m_moduleHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_msgHasBeenSet(false),
    m_successAppIDListHasBeenSet(false),
    m_skippedAppIDListHasBeenSet(false)
{
}

CoreInternalOutcome ModifyShareQuotaModuleResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Module") && !value["Module"].IsNull())
    {
        if (!value["Module"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModuleResult.Module` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_module = string(value["Module"].GetString());
        m_moduleHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModuleResult.Status` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetBool();
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("Msg") && !value["Msg"].IsNull())
    {
        if (!value["Msg"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModuleResult.Msg` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_msg = string(value["Msg"].GetString());
        m_msgHasBeenSet = true;
    }

    if (value.HasMember("SuccessAppIDList") && !value["SuccessAppIDList"].IsNull())
    {
        if (!value["SuccessAppIDList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModuleResult.SuccessAppIDList` is not array type"));

        const rapidjson::Value &tmpValue = value["SuccessAppIDList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_successAppIDList.push_back((*itr).GetInt64());
        }
        m_successAppIDListHasBeenSet = true;
    }

    if (value.HasMember("SkippedAppIDList") && !value["SkippedAppIDList"].IsNull())
    {
        if (!value["SkippedAppIDList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModifyShareQuotaModuleResult.SkippedAppIDList` is not array type"));

        const rapidjson::Value &tmpValue = value["SkippedAppIDList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SkippedAppInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_skippedAppIDList.push_back(item);
        }
        m_skippedAppIDListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ModifyShareQuotaModuleResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_moduleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Module";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_module.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_msgHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Msg";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_msg.c_str(), allocator).Move(), allocator);
    }

    if (m_successAppIDListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SuccessAppIDList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_successAppIDList.begin(); itr != m_successAppIDList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_skippedAppIDListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SkippedAppIDList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_skippedAppIDList.begin(); itr != m_skippedAppIDList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string ModifyShareQuotaModuleResult::GetModule() const
{
    return m_module;
}

void ModifyShareQuotaModuleResult::SetModule(const string& _module)
{
    m_module = _module;
    m_moduleHasBeenSet = true;
}

bool ModifyShareQuotaModuleResult::ModuleHasBeenSet() const
{
    return m_moduleHasBeenSet;
}

bool ModifyShareQuotaModuleResult::GetStatus() const
{
    return m_status;
}

void ModifyShareQuotaModuleResult::SetStatus(const bool& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ModifyShareQuotaModuleResult::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string ModifyShareQuotaModuleResult::GetMsg() const
{
    return m_msg;
}

void ModifyShareQuotaModuleResult::SetMsg(const string& _msg)
{
    m_msg = _msg;
    m_msgHasBeenSet = true;
}

bool ModifyShareQuotaModuleResult::MsgHasBeenSet() const
{
    return m_msgHasBeenSet;
}

vector<int64_t> ModifyShareQuotaModuleResult::GetSuccessAppIDList() const
{
    return m_successAppIDList;
}

void ModifyShareQuotaModuleResult::SetSuccessAppIDList(const vector<int64_t>& _successAppIDList)
{
    m_successAppIDList = _successAppIDList;
    m_successAppIDListHasBeenSet = true;
}

bool ModifyShareQuotaModuleResult::SuccessAppIDListHasBeenSet() const
{
    return m_successAppIDListHasBeenSet;
}

vector<SkippedAppInfo> ModifyShareQuotaModuleResult::GetSkippedAppIDList() const
{
    return m_skippedAppIDList;
}

void ModifyShareQuotaModuleResult::SetSkippedAppIDList(const vector<SkippedAppInfo>& _skippedAppIDList)
{
    m_skippedAppIDList = _skippedAppIDList;
    m_skippedAppIDListHasBeenSet = true;
}

bool ModifyShareQuotaModuleResult::SkippedAppIDListHasBeenSet() const
{
    return m_skippedAppIDListHasBeenSet;
}

