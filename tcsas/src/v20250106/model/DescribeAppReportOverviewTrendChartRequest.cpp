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

#include <tencentcloud/tcsas/v20250106/model/DescribeAppReportOverviewTrendChartRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeAppReportOverviewTrendChartRequest::DescribeAppReportOverviewTrendChartRequest() :
    m_reportIdHasBeenSet(false),
    m_indexIdsHasBeenSet(false),
    m_queryDataHasBeenSet(false),
    m_applicationIdsHasBeenSet(false),
    m_platformIdHasBeenSet(false)
{
}

string DescribeAppReportOverviewTrendChartRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_reportIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReportId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_reportId.c_str(), allocator).Move(), allocator);
    }

    if (m_indexIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IndexIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_indexIds.begin(); itr != m_indexIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_queryDataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "QueryData";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_queryData.c_str(), allocator).Move(), allocator);
    }

    if (m_applicationIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApplicationIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_applicationIds.begin(); itr != m_applicationIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_platformIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PlatformId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_platformId.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeAppReportOverviewTrendChartRequest::GetReportId() const
{
    return m_reportId;
}

void DescribeAppReportOverviewTrendChartRequest::SetReportId(const string& _reportId)
{
    m_reportId = _reportId;
    m_reportIdHasBeenSet = true;
}

bool DescribeAppReportOverviewTrendChartRequest::ReportIdHasBeenSet() const
{
    return m_reportIdHasBeenSet;
}

vector<string> DescribeAppReportOverviewTrendChartRequest::GetIndexIds() const
{
    return m_indexIds;
}

void DescribeAppReportOverviewTrendChartRequest::SetIndexIds(const vector<string>& _indexIds)
{
    m_indexIds = _indexIds;
    m_indexIdsHasBeenSet = true;
}

bool DescribeAppReportOverviewTrendChartRequest::IndexIdsHasBeenSet() const
{
    return m_indexIdsHasBeenSet;
}

string DescribeAppReportOverviewTrendChartRequest::GetQueryData() const
{
    return m_queryData;
}

void DescribeAppReportOverviewTrendChartRequest::SetQueryData(const string& _queryData)
{
    m_queryData = _queryData;
    m_queryDataHasBeenSet = true;
}

bool DescribeAppReportOverviewTrendChartRequest::QueryDataHasBeenSet() const
{
    return m_queryDataHasBeenSet;
}

vector<string> DescribeAppReportOverviewTrendChartRequest::GetApplicationIds() const
{
    return m_applicationIds;
}

void DescribeAppReportOverviewTrendChartRequest::SetApplicationIds(const vector<string>& _applicationIds)
{
    m_applicationIds = _applicationIds;
    m_applicationIdsHasBeenSet = true;
}

bool DescribeAppReportOverviewTrendChartRequest::ApplicationIdsHasBeenSet() const
{
    return m_applicationIdsHasBeenSet;
}

string DescribeAppReportOverviewTrendChartRequest::GetPlatformId() const
{
    return m_platformId;
}

void DescribeAppReportOverviewTrendChartRequest::SetPlatformId(const string& _platformId)
{
    m_platformId = _platformId;
    m_platformIdHasBeenSet = true;
}

bool DescribeAppReportOverviewTrendChartRequest::PlatformIdHasBeenSet() const
{
    return m_platformIdHasBeenSet;
}


