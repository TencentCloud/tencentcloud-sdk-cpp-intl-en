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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisSearchRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisSearchRequest::DescribeLogAnalysisSearchRequest() :
    m_fromHasBeenSet(false),
    m_toHasBeenSet(false),
    m_queryHasBeenSet(false),
    m_syntaxRuleHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_topicsHasBeenSet(false),
    m_sortHasBeenSet(false),
    m_limitHasBeenSet(false),
    m_offsetHasBeenSet(false),
    m_samplingRateHasBeenSet(false),
    m_highLightHasBeenSet(false),
    m_useNewAnalysisHasBeenSet(false),
    m_queryOptimizeHasBeenSet(false),
    m_topicIdHasBeenSet(false),
    m_contextHasBeenSet(false),
    m_subQueryTypesHasBeenSet(false)
{
}

string DescribeLogAnalysisSearchRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_fromHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "From";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_from, allocator);
    }

    if (m_toHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "To";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_to, allocator);
    }

    if (m_queryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Query";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_query.c_str(), allocator).Move(), allocator);
    }

    if (m_syntaxRuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyntaxRule";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_syntaxRule, allocator);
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

    if (m_topicsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Topics";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_topics.begin(); itr != m_topics.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_sortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Sort";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_sort.c_str(), allocator).Move(), allocator);
    }

    if (m_limitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Limit";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_limit, allocator);
    }

    if (m_offsetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Offset";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offset, allocator);
    }

    if (m_samplingRateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SamplingRate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_samplingRate, allocator);
    }

    if (m_highLightHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HighLight";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_highLight, allocator);
    }

    if (m_useNewAnalysisHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UseNewAnalysis";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_useNewAnalysis, allocator);
    }

    if (m_queryOptimizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryOptimize";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_queryOptimize, allocator);
    }

    if (m_topicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_topicId.c_str(), allocator).Move(), allocator);
    }

    if (m_contextHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Context";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_context.c_str(), allocator).Move(), allocator);
    }

    if (m_subQueryTypesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubQueryTypes";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_subQueryTypes.begin(); itr != m_subQueryTypes.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


int64_t DescribeLogAnalysisSearchRequest::GetFrom() const
{
    return m_from;
}

void DescribeLogAnalysisSearchRequest::SetFrom(const int64_t& _from)
{
    m_from = _from;
    m_fromHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::FromHasBeenSet() const
{
    return m_fromHasBeenSet;
}

int64_t DescribeLogAnalysisSearchRequest::GetTo() const
{
    return m_to;
}

void DescribeLogAnalysisSearchRequest::SetTo(const int64_t& _to)
{
    m_to = _to;
    m_toHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::ToHasBeenSet() const
{
    return m_toHasBeenSet;
}

string DescribeLogAnalysisSearchRequest::GetQuery() const
{
    return m_query;
}

void DescribeLogAnalysisSearchRequest::SetQuery(const string& _query)
{
    m_query = _query;
    m_queryHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::QueryHasBeenSet() const
{
    return m_queryHasBeenSet;
}

int64_t DescribeLogAnalysisSearchRequest::GetSyntaxRule() const
{
    return m_syntaxRule;
}

void DescribeLogAnalysisSearchRequest::SetSyntaxRule(const int64_t& _syntaxRule)
{
    m_syntaxRule = _syntaxRule;
    m_syntaxRuleHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::SyntaxRuleHasBeenSet() const
{
    return m_syntaxRuleHasBeenSet;
}

vector<string> DescribeLogAnalysisSearchRequest::GetMemberId() const
{
    return m_memberId;
}

void DescribeLogAnalysisSearchRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

vector<LogContextInfo> DescribeLogAnalysisSearchRequest::GetTopics() const
{
    return m_topics;
}

void DescribeLogAnalysisSearchRequest::SetTopics(const vector<LogContextInfo>& _topics)
{
    m_topics = _topics;
    m_topicsHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::TopicsHasBeenSet() const
{
    return m_topicsHasBeenSet;
}

string DescribeLogAnalysisSearchRequest::GetSort() const
{
    return m_sort;
}

void DescribeLogAnalysisSearchRequest::SetSort(const string& _sort)
{
    m_sort = _sort;
    m_sortHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::SortHasBeenSet() const
{
    return m_sortHasBeenSet;
}

int64_t DescribeLogAnalysisSearchRequest::GetLimit() const
{
    return m_limit;
}

void DescribeLogAnalysisSearchRequest::SetLimit(const int64_t& _limit)
{
    m_limit = _limit;
    m_limitHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::LimitHasBeenSet() const
{
    return m_limitHasBeenSet;
}

int64_t DescribeLogAnalysisSearchRequest::GetOffset() const
{
    return m_offset;
}

void DescribeLogAnalysisSearchRequest::SetOffset(const int64_t& _offset)
{
    m_offset = _offset;
    m_offsetHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::OffsetHasBeenSet() const
{
    return m_offsetHasBeenSet;
}

double DescribeLogAnalysisSearchRequest::GetSamplingRate() const
{
    return m_samplingRate;
}

void DescribeLogAnalysisSearchRequest::SetSamplingRate(const double& _samplingRate)
{
    m_samplingRate = _samplingRate;
    m_samplingRateHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::SamplingRateHasBeenSet() const
{
    return m_samplingRateHasBeenSet;
}

bool DescribeLogAnalysisSearchRequest::GetHighLight() const
{
    return m_highLight;
}

void DescribeLogAnalysisSearchRequest::SetHighLight(const bool& _highLight)
{
    m_highLight = _highLight;
    m_highLightHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::HighLightHasBeenSet() const
{
    return m_highLightHasBeenSet;
}

bool DescribeLogAnalysisSearchRequest::GetUseNewAnalysis() const
{
    return m_useNewAnalysis;
}

void DescribeLogAnalysisSearchRequest::SetUseNewAnalysis(const bool& _useNewAnalysis)
{
    m_useNewAnalysis = _useNewAnalysis;
    m_useNewAnalysisHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::UseNewAnalysisHasBeenSet() const
{
    return m_useNewAnalysisHasBeenSet;
}

int64_t DescribeLogAnalysisSearchRequest::GetQueryOptimize() const
{
    return m_queryOptimize;
}

void DescribeLogAnalysisSearchRequest::SetQueryOptimize(const int64_t& _queryOptimize)
{
    m_queryOptimize = _queryOptimize;
    m_queryOptimizeHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::QueryOptimizeHasBeenSet() const
{
    return m_queryOptimizeHasBeenSet;
}

string DescribeLogAnalysisSearchRequest::GetTopicId() const
{
    return m_topicId;
}

void DescribeLogAnalysisSearchRequest::SetTopicId(const string& _topicId)
{
    m_topicId = _topicId;
    m_topicIdHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::TopicIdHasBeenSet() const
{
    return m_topicIdHasBeenSet;
}

string DescribeLogAnalysisSearchRequest::GetContext() const
{
    return m_context;
}

void DescribeLogAnalysisSearchRequest::SetContext(const string& _context)
{
    m_context = _context;
    m_contextHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::ContextHasBeenSet() const
{
    return m_contextHasBeenSet;
}

vector<string> DescribeLogAnalysisSearchRequest::GetSubQueryTypes() const
{
    return m_subQueryTypes;
}

void DescribeLogAnalysisSearchRequest::SetSubQueryTypes(const vector<string>& _subQueryTypes)
{
    m_subQueryTypes = _subQueryTypes;
    m_subQueryTypesHasBeenSet = true;
}

bool DescribeLogAnalysisSearchRequest::SubQueryTypesHasBeenSet() const
{
    return m_subQueryTypesHasBeenSet;
}


