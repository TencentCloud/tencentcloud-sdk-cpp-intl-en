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

#include <tencentcloud/csip/v20221121/model/RiskRuleAccountParams.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

RiskRuleAccountParams::RiskRuleAccountParams() :
    m_appIDHasBeenSet(false),
    m_paramsHasBeenSet(false),
    m_isCustomizedHasBeenSet(false),
    m_invalidKeysHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome RiskRuleAccountParams::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AppID") && !value["AppID"].IsNull())
    {
        if (!value["AppID"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleAccountParams.AppID` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_appID = value["AppID"].GetUint64();
        m_appIDHasBeenSet = true;
    }

    if (value.HasMember("Params") && !value["Params"].IsNull())
    {
        if (!value["Params"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleAccountParams.Params` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_params = string(value["Params"].GetString());
        m_paramsHasBeenSet = true;
    }

    if (value.HasMember("IsCustomized") && !value["IsCustomized"].IsNull())
    {
        if (!value["IsCustomized"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleAccountParams.IsCustomized` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isCustomized = value["IsCustomized"].GetBool();
        m_isCustomizedHasBeenSet = true;
    }

    if (value.HasMember("InvalidKeys") && !value["InvalidKeys"].IsNull())
    {
        if (!value["InvalidKeys"].IsArray())
            return CoreInternalOutcome(Core::Error("response `RiskRuleAccountParams.InvalidKeys` is not array type"));

        const rapidjson::Value &tmpValue = value["InvalidKeys"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_invalidKeys.push_back((*itr).GetString());
        }
        m_invalidKeysHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleAccountParams.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RiskRuleAccountParams::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_appIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appID, allocator);
    }

    if (m_paramsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Params";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_params.c_str(), allocator).Move(), allocator);
    }

    if (m_isCustomizedHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsCustomized";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isCustomized, allocator);
    }

    if (m_invalidKeysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InvalidKeys";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_invalidKeys.begin(); itr != m_invalidKeys.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

}


uint64_t RiskRuleAccountParams::GetAppID() const
{
    return m_appID;
}

void RiskRuleAccountParams::SetAppID(const uint64_t& _appID)
{
    m_appID = _appID;
    m_appIDHasBeenSet = true;
}

bool RiskRuleAccountParams::AppIDHasBeenSet() const
{
    return m_appIDHasBeenSet;
}

string RiskRuleAccountParams::GetParams() const
{
    return m_params;
}

void RiskRuleAccountParams::SetParams(const string& _params)
{
    m_params = _params;
    m_paramsHasBeenSet = true;
}

bool RiskRuleAccountParams::ParamsHasBeenSet() const
{
    return m_paramsHasBeenSet;
}

bool RiskRuleAccountParams::GetIsCustomized() const
{
    return m_isCustomized;
}

void RiskRuleAccountParams::SetIsCustomized(const bool& _isCustomized)
{
    m_isCustomized = _isCustomized;
    m_isCustomizedHasBeenSet = true;
}

bool RiskRuleAccountParams::IsCustomizedHasBeenSet() const
{
    return m_isCustomizedHasBeenSet;
}

vector<string> RiskRuleAccountParams::GetInvalidKeys() const
{
    return m_invalidKeys;
}

void RiskRuleAccountParams::SetInvalidKeys(const vector<string>& _invalidKeys)
{
    m_invalidKeys = _invalidKeys;
    m_invalidKeysHasBeenSet = true;
}

bool RiskRuleAccountParams::InvalidKeysHasBeenSet() const
{
    return m_invalidKeysHasBeenSet;
}

string RiskRuleAccountParams::GetUpdateTime() const
{
    return m_updateTime;
}

void RiskRuleAccountParams::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool RiskRuleAccountParams::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

