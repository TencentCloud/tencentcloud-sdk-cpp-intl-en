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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisKafkaDeliveryResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisKafkaDeliveryResponse::DescribeLogAnalysisKafkaDeliveryResponse() :
    m_sourceAppIdsHasBeenSet(false),
    m_kafkaConfigHasBeenSet(false),
    m_deliveryCategoriesHasBeenSet(false)
{
}

CoreInternalOutcome DescribeLogAnalysisKafkaDeliveryResponse::Deserialize(const string &payload)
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

    if (rsp.HasMember("KafkaConfig") && !rsp["KafkaConfig"].IsNull())
    {
        if (!rsp["KafkaConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_kafkaConfig.Deserialize(rsp["KafkaConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_kafkaConfigHasBeenSet = true;
    }

    if (rsp.HasMember("DeliveryCategories") && !rsp["DeliveryCategories"].IsNull())
    {
        if (!rsp["DeliveryCategories"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DeliveryCategories` is not array type"));

        const rapidjson::Value &tmpValue = rsp["DeliveryCategories"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogAnalysisDeliveryCategory item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_deliveryCategories.push_back(item);
        }
        m_deliveryCategoriesHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeLogAnalysisKafkaDeliveryResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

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

    if (m_kafkaConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KafkaConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_kafkaConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_deliveryCategoriesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeliveryCategories";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_deliveryCategories.begin(); itr != m_deliveryCategories.end(); ++itr, ++i)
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


vector<int64_t> DescribeLogAnalysisKafkaDeliveryResponse::GetSourceAppIds() const
{
    return m_sourceAppIds;
}

bool DescribeLogAnalysisKafkaDeliveryResponse::SourceAppIdsHasBeenSet() const
{
    return m_sourceAppIdsHasBeenSet;
}

KafkaConfigDetailV2 DescribeLogAnalysisKafkaDeliveryResponse::GetKafkaConfig() const
{
    return m_kafkaConfig;
}

bool DescribeLogAnalysisKafkaDeliveryResponse::KafkaConfigHasBeenSet() const
{
    return m_kafkaConfigHasBeenSet;
}

vector<LogAnalysisDeliveryCategory> DescribeLogAnalysisKafkaDeliveryResponse::GetDeliveryCategories() const
{
    return m_deliveryCategories;
}

bool DescribeLogAnalysisKafkaDeliveryResponse::DeliveryCategoriesHasBeenSet() const
{
    return m_deliveryCategoriesHasBeenSet;
}


