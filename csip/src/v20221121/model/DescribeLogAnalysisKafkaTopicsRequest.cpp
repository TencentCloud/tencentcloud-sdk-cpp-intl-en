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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisKafkaTopicsRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisKafkaTopicsRequest::DescribeLogAnalysisKafkaTopicsRequest() :
    m_regionIdHasBeenSet(false),
    m_instanceHasBeenSet(false),
    m_ckafkaUinHasBeenSet(false),
    m_memberIdHasBeenSet(false)
{
}

string DescribeLogAnalysisKafkaTopicsRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_regionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RegionId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_regionId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Instance";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instance.c_str(), allocator).Move(), allocator);
    }

    if (m_ckafkaUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CkafkaUin";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_ckafkaUin.c_str(), allocator).Move(), allocator);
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


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeLogAnalysisKafkaTopicsRequest::GetRegionId() const
{
    return m_regionId;
}

void DescribeLogAnalysisKafkaTopicsRequest::SetRegionId(const string& _regionId)
{
    m_regionId = _regionId;
    m_regionIdHasBeenSet = true;
}

bool DescribeLogAnalysisKafkaTopicsRequest::RegionIdHasBeenSet() const
{
    return m_regionIdHasBeenSet;
}

string DescribeLogAnalysisKafkaTopicsRequest::GetInstance() const
{
    return m_instance;
}

void DescribeLogAnalysisKafkaTopicsRequest::SetInstance(const string& _instance)
{
    m_instance = _instance;
    m_instanceHasBeenSet = true;
}

bool DescribeLogAnalysisKafkaTopicsRequest::InstanceHasBeenSet() const
{
    return m_instanceHasBeenSet;
}

string DescribeLogAnalysisKafkaTopicsRequest::GetCkafkaUin() const
{
    return m_ckafkaUin;
}

void DescribeLogAnalysisKafkaTopicsRequest::SetCkafkaUin(const string& _ckafkaUin)
{
    m_ckafkaUin = _ckafkaUin;
    m_ckafkaUinHasBeenSet = true;
}

bool DescribeLogAnalysisKafkaTopicsRequest::CkafkaUinHasBeenSet() const
{
    return m_ckafkaUinHasBeenSet;
}

vector<string> DescribeLogAnalysisKafkaTopicsRequest::GetMemberId() const
{
    return m_memberId;
}

void DescribeLogAnalysisKafkaTopicsRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool DescribeLogAnalysisKafkaTopicsRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}


