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

#include <tencentcloud/tcsas/v20250106/model/DescribeAppAdvertChartRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeAppAdvertChartRequest::DescribeAppAdvertChartRequest() :
    m_timeBeginHasBeenSet(false),
    m_timeEndHasBeenSet(false),
    m_adUnitTypeHasBeenSet(false),
    m_applicationIdsHasBeenSet(false),
    m_mNPEngineTypeHasBeenSet(false),
    m_dataTypeHasBeenSet(false),
    m_platformIdHasBeenSet(false)
{
}

string DescribeAppAdvertChartRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_timeBeginHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeBegin";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_timeBegin.c_str(), allocator).Move(), allocator);
    }

    if (m_timeEndHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeEnd";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_timeEnd.c_str(), allocator).Move(), allocator);
    }

    if (m_adUnitTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdUnitType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_adUnitType.c_str(), allocator).Move(), allocator);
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

    if (m_mNPEngineTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPEngineType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_mNPEngineType, allocator);
    }

    if (m_dataTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_dataType, allocator);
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


string DescribeAppAdvertChartRequest::GetTimeBegin() const
{
    return m_timeBegin;
}

void DescribeAppAdvertChartRequest::SetTimeBegin(const string& _timeBegin)
{
    m_timeBegin = _timeBegin;
    m_timeBeginHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::TimeBeginHasBeenSet() const
{
    return m_timeBeginHasBeenSet;
}

string DescribeAppAdvertChartRequest::GetTimeEnd() const
{
    return m_timeEnd;
}

void DescribeAppAdvertChartRequest::SetTimeEnd(const string& _timeEnd)
{
    m_timeEnd = _timeEnd;
    m_timeEndHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::TimeEndHasBeenSet() const
{
    return m_timeEndHasBeenSet;
}

string DescribeAppAdvertChartRequest::GetAdUnitType() const
{
    return m_adUnitType;
}

void DescribeAppAdvertChartRequest::SetAdUnitType(const string& _adUnitType)
{
    m_adUnitType = _adUnitType;
    m_adUnitTypeHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::AdUnitTypeHasBeenSet() const
{
    return m_adUnitTypeHasBeenSet;
}

vector<string> DescribeAppAdvertChartRequest::GetApplicationIds() const
{
    return m_applicationIds;
}

void DescribeAppAdvertChartRequest::SetApplicationIds(const vector<string>& _applicationIds)
{
    m_applicationIds = _applicationIds;
    m_applicationIdsHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::ApplicationIdsHasBeenSet() const
{
    return m_applicationIdsHasBeenSet;
}

int64_t DescribeAppAdvertChartRequest::GetMNPEngineType() const
{
    return m_mNPEngineType;
}

void DescribeAppAdvertChartRequest::SetMNPEngineType(const int64_t& _mNPEngineType)
{
    m_mNPEngineType = _mNPEngineType;
    m_mNPEngineTypeHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::MNPEngineTypeHasBeenSet() const
{
    return m_mNPEngineTypeHasBeenSet;
}

int64_t DescribeAppAdvertChartRequest::GetDataType() const
{
    return m_dataType;
}

void DescribeAppAdvertChartRequest::SetDataType(const int64_t& _dataType)
{
    m_dataType = _dataType;
    m_dataTypeHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::DataTypeHasBeenSet() const
{
    return m_dataTypeHasBeenSet;
}

string DescribeAppAdvertChartRequest::GetPlatformId() const
{
    return m_platformId;
}

void DescribeAppAdvertChartRequest::SetPlatformId(const string& _platformId)
{
    m_platformId = _platformId;
    m_platformIdHasBeenSet = true;
}

bool DescribeAppAdvertChartRequest::PlatformIdHasBeenSet() const
{
    return m_platformIdHasBeenSet;
}


