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

#include <tencentcloud/tcsas/v20250106/model/DescribeAppReportOverviewDataRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeAppReportOverviewDataRequest::DescribeAppReportOverviewDataRequest() :
    m_dataTypeHasBeenSet(false),
    m_mNPEngineTypeHasBeenSet(false),
    m_applicationIdsHasBeenSet(false),
    m_platformIdHasBeenSet(false)
{
}

string DescribeAppReportOverviewDataRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_dataTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_dataType, allocator);
    }

    if (m_mNPEngineTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPEngineType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_mNPEngineType, allocator);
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


int64_t DescribeAppReportOverviewDataRequest::GetDataType() const
{
    return m_dataType;
}

void DescribeAppReportOverviewDataRequest::SetDataType(const int64_t& _dataType)
{
    m_dataType = _dataType;
    m_dataTypeHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRequest::DataTypeHasBeenSet() const
{
    return m_dataTypeHasBeenSet;
}

int64_t DescribeAppReportOverviewDataRequest::GetMNPEngineType() const
{
    return m_mNPEngineType;
}

void DescribeAppReportOverviewDataRequest::SetMNPEngineType(const int64_t& _mNPEngineType)
{
    m_mNPEngineType = _mNPEngineType;
    m_mNPEngineTypeHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRequest::MNPEngineTypeHasBeenSet() const
{
    return m_mNPEngineTypeHasBeenSet;
}

vector<string> DescribeAppReportOverviewDataRequest::GetApplicationIds() const
{
    return m_applicationIds;
}

void DescribeAppReportOverviewDataRequest::SetApplicationIds(const vector<string>& _applicationIds)
{
    m_applicationIds = _applicationIds;
    m_applicationIdsHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRequest::ApplicationIdsHasBeenSet() const
{
    return m_applicationIdsHasBeenSet;
}

string DescribeAppReportOverviewDataRequest::GetPlatformId() const
{
    return m_platformId;
}

void DescribeAppReportOverviewDataRequest::SetPlatformId(const string& _platformId)
{
    m_platformId = _platformId;
    m_platformIdHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRequest::PlatformIdHasBeenSet() const
{
    return m_platformIdHasBeenSet;
}


