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

#include <tencentcloud/csip/v20221121/model/DescribeRiskRuleParamsResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeRiskRuleParamsResponse::DescribeRiskRuleParamsResponse() :
    m_ruleIDHasBeenSet(false),
    m_ruleNameHasBeenSet(false),
    m_fieldsHasBeenSet(false),
    m_accountParamsHasBeenSet(false)
{
}

CoreInternalOutcome DescribeRiskRuleParamsResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("RuleID") && !rsp["RuleID"].IsNull())
    {
        if (!rsp["RuleID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleID = string(rsp["RuleID"].GetString());
        m_ruleIDHasBeenSet = true;
    }

    if (rsp.HasMember("RuleName") && !rsp["RuleName"].IsNull())
    {
        if (!rsp["RuleName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RuleName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ruleName = string(rsp["RuleName"].GetString());
        m_ruleNameHasBeenSet = true;
    }

    if (rsp.HasMember("Fields") && !rsp["Fields"].IsNull())
    {
        if (!rsp["Fields"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Fields` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Fields"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            RiskRuleParamField item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_fields.push_back(item);
        }
        m_fieldsHasBeenSet = true;
    }

    if (rsp.HasMember("AccountParams") && !rsp["AccountParams"].IsNull())
    {
        if (!rsp["AccountParams"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AccountParams` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AccountParams"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            RiskRuleAccountParams item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_accountParams.push_back(item);
        }
        m_accountParamsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeRiskRuleParamsResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_ruleIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ruleID.c_str(), allocator).Move(), allocator);
    }

    if (m_ruleNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RuleName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ruleName.c_str(), allocator).Move(), allocator);
    }

    if (m_fieldsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Fields";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_fields.begin(); itr != m_fields.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_accountParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_accountParams.begin(); itr != m_accountParams.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribeRiskRuleParamsResponse::GetRuleID() const
{
    return m_ruleID;
}

bool DescribeRiskRuleParamsResponse::RuleIDHasBeenSet() const
{
    return m_ruleIDHasBeenSet;
}

string DescribeRiskRuleParamsResponse::GetRuleName() const
{
    return m_ruleName;
}

bool DescribeRiskRuleParamsResponse::RuleNameHasBeenSet() const
{
    return m_ruleNameHasBeenSet;
}

vector<RiskRuleParamField> DescribeRiskRuleParamsResponse::GetFields() const
{
    return m_fields;
}

bool DescribeRiskRuleParamsResponse::FieldsHasBeenSet() const
{
    return m_fieldsHasBeenSet;
}

vector<RiskRuleAccountParams> DescribeRiskRuleParamsResponse::GetAccountParams() const
{
    return m_accountParams;
}

bool DescribeRiskRuleParamsResponse::AccountParamsHasBeenSet() const
{
    return m_accountParamsHasBeenSet;
}


