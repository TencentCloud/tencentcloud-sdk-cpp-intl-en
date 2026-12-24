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

#include <tencentcloud/csip/v20221121/model/DescribeAgentRunModePolicyResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeAgentRunModePolicyResponse::DescribeAgentRunModePolicyResponse() :
    m_customPolicyHasBeenSet(false),
    m_advanceMachinesHasBeenSet(false),
    m_advanceTotalCountHasBeenSet(false),
    m_customMachinesHasBeenSet(false),
    m_customTotalCountHasBeenSet(false),
    m_basicMachinesHasBeenSet(false),
    m_basicTotalCountHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAgentRunModePolicyResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("CustomPolicy") && !rsp["CustomPolicy"].IsNull())
    {
        if (!rsp["CustomPolicy"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `CustomPolicy` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_customPolicy.Deserialize(rsp["CustomPolicy"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_customPolicyHasBeenSet = true;
    }

    if (rsp.HasMember("AdvanceMachines") && !rsp["AdvanceMachines"].IsNull())
    {
        if (!rsp["AdvanceMachines"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AdvanceMachines` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AdvanceMachines"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CsipRunModePolicyMachine item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_advanceMachines.push_back(item);
        }
        m_advanceMachinesHasBeenSet = true;
    }

    if (rsp.HasMember("AdvanceTotalCount") && !rsp["AdvanceTotalCount"].IsNull())
    {
        if (!rsp["AdvanceTotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AdvanceTotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_advanceTotalCount = rsp["AdvanceTotalCount"].GetUint64();
        m_advanceTotalCountHasBeenSet = true;
    }

    if (rsp.HasMember("CustomMachines") && !rsp["CustomMachines"].IsNull())
    {
        if (!rsp["CustomMachines"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomMachines` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CustomMachines"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CsipRunModePolicyMachine item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_customMachines.push_back(item);
        }
        m_customMachinesHasBeenSet = true;
    }

    if (rsp.HasMember("CustomTotalCount") && !rsp["CustomTotalCount"].IsNull())
    {
        if (!rsp["CustomTotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CustomTotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_customTotalCount = rsp["CustomTotalCount"].GetUint64();
        m_customTotalCountHasBeenSet = true;
    }

    if (rsp.HasMember("BasicMachines") && !rsp["BasicMachines"].IsNull())
    {
        if (!rsp["BasicMachines"].IsArray())
            return CoreInternalOutcome(Core::Error("response `BasicMachines` is not array type"));

        const rapidjson::Value &tmpValue = rsp["BasicMachines"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CsipRunModePolicyMachine item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_basicMachines.push_back(item);
        }
        m_basicMachinesHasBeenSet = true;
    }

    if (rsp.HasMember("BasicTotalCount") && !rsp["BasicTotalCount"].IsNull())
    {
        if (!rsp["BasicTotalCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `BasicTotalCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_basicTotalCount = rsp["BasicTotalCount"].GetUint64();
        m_basicTotalCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeAgentRunModePolicyResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_customPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomPolicy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_customPolicy.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_advanceMachinesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvanceMachines";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_advanceMachines.begin(); itr != m_advanceMachines.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_advanceTotalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvanceTotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_advanceTotalCount, allocator);
    }

    if (m_customMachinesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomMachines";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_customMachines.begin(); itr != m_customMachines.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_customTotalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomTotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_customTotalCount, allocator);
    }

    if (m_basicMachinesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicMachines";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_basicMachines.begin(); itr != m_basicMachines.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_basicTotalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicTotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_basicTotalCount, allocator);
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


CsipRunModeCustomPolicyInfo DescribeAgentRunModePolicyResponse::GetCustomPolicy() const
{
    return m_customPolicy;
}

bool DescribeAgentRunModePolicyResponse::CustomPolicyHasBeenSet() const
{
    return m_customPolicyHasBeenSet;
}

vector<CsipRunModePolicyMachine> DescribeAgentRunModePolicyResponse::GetAdvanceMachines() const
{
    return m_advanceMachines;
}

bool DescribeAgentRunModePolicyResponse::AdvanceMachinesHasBeenSet() const
{
    return m_advanceMachinesHasBeenSet;
}

uint64_t DescribeAgentRunModePolicyResponse::GetAdvanceTotalCount() const
{
    return m_advanceTotalCount;
}

bool DescribeAgentRunModePolicyResponse::AdvanceTotalCountHasBeenSet() const
{
    return m_advanceTotalCountHasBeenSet;
}

vector<CsipRunModePolicyMachine> DescribeAgentRunModePolicyResponse::GetCustomMachines() const
{
    return m_customMachines;
}

bool DescribeAgentRunModePolicyResponse::CustomMachinesHasBeenSet() const
{
    return m_customMachinesHasBeenSet;
}

uint64_t DescribeAgentRunModePolicyResponse::GetCustomTotalCount() const
{
    return m_customTotalCount;
}

bool DescribeAgentRunModePolicyResponse::CustomTotalCountHasBeenSet() const
{
    return m_customTotalCountHasBeenSet;
}

vector<CsipRunModePolicyMachine> DescribeAgentRunModePolicyResponse::GetBasicMachines() const
{
    return m_basicMachines;
}

bool DescribeAgentRunModePolicyResponse::BasicMachinesHasBeenSet() const
{
    return m_basicMachinesHasBeenSet;
}

uint64_t DescribeAgentRunModePolicyResponse::GetBasicTotalCount() const
{
    return m_basicTotalCount;
}

bool DescribeAgentRunModePolicyResponse::BasicTotalCountHasBeenSet() const
{
    return m_basicTotalCountHasBeenSet;
}


