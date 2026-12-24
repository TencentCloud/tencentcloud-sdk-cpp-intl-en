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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisSplunkDeliveryResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisSplunkDeliveryResponse::DescribeLogAnalysisSplunkDeliveryResponse() :
    m_sPLUNKConfigHasBeenSet(false),
    m_deliveryConfigsHasBeenSet(false),
    m_sourceAppIdsHasBeenSet(false)
{
}

CoreInternalOutcome DescribeLogAnalysisSplunkDeliveryResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("SPLUNKConfig") && !rsp["SPLUNKConfig"].IsNull())
    {
        if (!rsp["SPLUNKConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SPLUNKConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_sPLUNKConfig.Deserialize(rsp["SPLUNKConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_sPLUNKConfigHasBeenSet = true;
    }

    if (rsp.HasMember("DeliveryConfigs") && !rsp["DeliveryConfigs"].IsNull())
    {
        if (!rsp["DeliveryConfigs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DeliveryConfigs` is not array type"));

        const rapidjson::Value &tmpValue = rsp["DeliveryConfigs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogAnalysisDeliveryConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_deliveryConfigs.push_back(item);
        }
        m_deliveryConfigsHasBeenSet = true;
    }

    if (rsp.HasMember("SourceAppIds") && !rsp["SourceAppIds"].IsNull())
    {
        if (!rsp["SourceAppIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SourceAppIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SourceAppIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_sourceAppIds.push_back((*itr).GetInt64());
        }
        m_sourceAppIdsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeLogAnalysisSplunkDeliveryResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_sPLUNKConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SPLUNKConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_sPLUNKConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_deliveryConfigsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeliveryConfigs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_deliveryConfigs.begin(); itr != m_deliveryConfigs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_sourceAppIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceAppIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_sourceAppIds.begin(); itr != m_sourceAppIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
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


LogAnalysisSplunkConfig DescribeLogAnalysisSplunkDeliveryResponse::GetSPLUNKConfig() const
{
    return m_sPLUNKConfig;
}

bool DescribeLogAnalysisSplunkDeliveryResponse::SPLUNKConfigHasBeenSet() const
{
    return m_sPLUNKConfigHasBeenSet;
}

vector<LogAnalysisDeliveryConfig> DescribeLogAnalysisSplunkDeliveryResponse::GetDeliveryConfigs() const
{
    return m_deliveryConfigs;
}

bool DescribeLogAnalysisSplunkDeliveryResponse::DeliveryConfigsHasBeenSet() const
{
    return m_deliveryConfigsHasBeenSet;
}

vector<int64_t> DescribeLogAnalysisSplunkDeliveryResponse::GetSourceAppIds() const
{
    return m_sourceAppIds;
}

bool DescribeLogAnalysisSplunkDeliveryResponse::SourceAppIdsHasBeenSet() const
{
    return m_sourceAppIdsHasBeenSet;
}


