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

#include <tencentcloud/csip/v20221121/model/DescribeAgentRunModePolicyRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeAgentRunModePolicyRequest::DescribeAgentRunModePolicyRequest() :
    m_memberIdHasBeenSet(false),
    m_advanceOffsetHasBeenSet(false),
    m_advanceLimitHasBeenSet(false),
    m_advanceKeywordHasBeenSet(false),
    m_customOffsetHasBeenSet(false),
    m_customLimitHasBeenSet(false),
    m_customKeywordHasBeenSet(false),
    m_basicOffsetHasBeenSet(false),
    m_basicLimitHasBeenSet(false),
    m_basicFiltersHasBeenSet(false)
{
}

string DescribeAgentRunModePolicyRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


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

    if (m_advanceOffsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvanceOffset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_advanceOffset, allocator);
    }

    if (m_advanceLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvanceLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_advanceLimit, allocator);
    }

    if (m_advanceKeywordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvanceKeyword";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_advanceKeyword.c_str(), allocator).Move(), allocator);
    }

    if (m_customOffsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomOffset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_customOffset, allocator);
    }

    if (m_customLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_customLimit, allocator);
    }

    if (m_customKeywordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomKeyword";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_customKeyword.c_str(), allocator).Move(), allocator);
    }

    if (m_basicOffsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicOffset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_basicOffset, allocator);
    }

    if (m_basicLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicLimit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_basicLimit, allocator);
    }

    if (m_basicFiltersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicFilters";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_basicFilters.begin(); itr != m_basicFilters.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


vector<string> DescribeAgentRunModePolicyRequest::GetMemberId() const
{
    return m_memberId;
}

void DescribeAgentRunModePolicyRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

int64_t DescribeAgentRunModePolicyRequest::GetAdvanceOffset() const
{
    return m_advanceOffset;
}

void DescribeAgentRunModePolicyRequest::SetAdvanceOffset(const int64_t& _advanceOffset)
{
    m_advanceOffset = _advanceOffset;
    m_advanceOffsetHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::AdvanceOffsetHasBeenSet() const
{
    return m_advanceOffsetHasBeenSet;
}

int64_t DescribeAgentRunModePolicyRequest::GetAdvanceLimit() const
{
    return m_advanceLimit;
}

void DescribeAgentRunModePolicyRequest::SetAdvanceLimit(const int64_t& _advanceLimit)
{
    m_advanceLimit = _advanceLimit;
    m_advanceLimitHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::AdvanceLimitHasBeenSet() const
{
    return m_advanceLimitHasBeenSet;
}

string DescribeAgentRunModePolicyRequest::GetAdvanceKeyword() const
{
    return m_advanceKeyword;
}

void DescribeAgentRunModePolicyRequest::SetAdvanceKeyword(const string& _advanceKeyword)
{
    m_advanceKeyword = _advanceKeyword;
    m_advanceKeywordHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::AdvanceKeywordHasBeenSet() const
{
    return m_advanceKeywordHasBeenSet;
}

int64_t DescribeAgentRunModePolicyRequest::GetCustomOffset() const
{
    return m_customOffset;
}

void DescribeAgentRunModePolicyRequest::SetCustomOffset(const int64_t& _customOffset)
{
    m_customOffset = _customOffset;
    m_customOffsetHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::CustomOffsetHasBeenSet() const
{
    return m_customOffsetHasBeenSet;
}

int64_t DescribeAgentRunModePolicyRequest::GetCustomLimit() const
{
    return m_customLimit;
}

void DescribeAgentRunModePolicyRequest::SetCustomLimit(const int64_t& _customLimit)
{
    m_customLimit = _customLimit;
    m_customLimitHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::CustomLimitHasBeenSet() const
{
    return m_customLimitHasBeenSet;
}

string DescribeAgentRunModePolicyRequest::GetCustomKeyword() const
{
    return m_customKeyword;
}

void DescribeAgentRunModePolicyRequest::SetCustomKeyword(const string& _customKeyword)
{
    m_customKeyword = _customKeyword;
    m_customKeywordHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::CustomKeywordHasBeenSet() const
{
    return m_customKeywordHasBeenSet;
}

int64_t DescribeAgentRunModePolicyRequest::GetBasicOffset() const
{
    return m_basicOffset;
}

void DescribeAgentRunModePolicyRequest::SetBasicOffset(const int64_t& _basicOffset)
{
    m_basicOffset = _basicOffset;
    m_basicOffsetHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::BasicOffsetHasBeenSet() const
{
    return m_basicOffsetHasBeenSet;
}

int64_t DescribeAgentRunModePolicyRequest::GetBasicLimit() const
{
    return m_basicLimit;
}

void DescribeAgentRunModePolicyRequest::SetBasicLimit(const int64_t& _basicLimit)
{
    m_basicLimit = _basicLimit;
    m_basicLimitHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::BasicLimitHasBeenSet() const
{
    return m_basicLimitHasBeenSet;
}

vector<Filters> DescribeAgentRunModePolicyRequest::GetBasicFilters() const
{
    return m_basicFilters;
}

void DescribeAgentRunModePolicyRequest::SetBasicFilters(const vector<Filters>& _basicFilters)
{
    m_basicFilters = _basicFilters;
    m_basicFiltersHasBeenSet = true;
}

bool DescribeAgentRunModePolicyRequest::BasicFiltersHasBeenSet() const
{
    return m_basicFiltersHasBeenSet;
}


