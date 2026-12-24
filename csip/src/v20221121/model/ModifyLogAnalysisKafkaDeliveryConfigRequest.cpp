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

#include <tencentcloud/csip/v20221121/model/ModifyLogAnalysisKafkaDeliveryConfigRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyLogAnalysisKafkaDeliveryConfigRequest::ModifyLogAnalysisKafkaDeliveryConfigRequest() :
    m_kafkaConfigHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_sourceAppIdsHasBeenSet(false)
{
}

string ModifyLogAnalysisKafkaDeliveryConfigRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_kafkaConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KafkaConfig";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_kafkaConfig.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_memberIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemberId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_memberId.begin(); itr != m_memberId.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_sourceAppIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceAppIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_sourceAppIds.begin(); itr != m_sourceAppIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


KafkaConfigDetailV2 ModifyLogAnalysisKafkaDeliveryConfigRequest::GetKafkaConfig() const
{
    return m_kafkaConfig;
}

void ModifyLogAnalysisKafkaDeliveryConfigRequest::SetKafkaConfig(const KafkaConfigDetailV2& _kafkaConfig)
{
    m_kafkaConfig = _kafkaConfig;
    m_kafkaConfigHasBeenSet = true;
}

bool ModifyLogAnalysisKafkaDeliveryConfigRequest::KafkaConfigHasBeenSet() const
{
    return m_kafkaConfigHasBeenSet;
}

vector<string> ModifyLogAnalysisKafkaDeliveryConfigRequest::GetMemberId() const
{
    return m_memberId;
}

void ModifyLogAnalysisKafkaDeliveryConfigRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool ModifyLogAnalysisKafkaDeliveryConfigRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

vector<int64_t> ModifyLogAnalysisKafkaDeliveryConfigRequest::GetSourceAppIds() const
{
    return m_sourceAppIds;
}

void ModifyLogAnalysisKafkaDeliveryConfigRequest::SetSourceAppIds(const vector<int64_t>& _sourceAppIds)
{
    m_sourceAppIds = _sourceAppIds;
    m_sourceAppIdsHasBeenSet = true;
}

bool ModifyLogAnalysisKafkaDeliveryConfigRequest::SourceAppIdsHasBeenSet() const
{
    return m_sourceAppIdsHasBeenSet;
}


