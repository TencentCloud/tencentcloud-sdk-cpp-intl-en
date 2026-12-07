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

#include <tencentcloud/tcsas/v20250106/model/DescribeAppDeviceRankingRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeAppDeviceRankingRequest::DescribeAppDeviceRankingRequest() :
    m_applicationIdHasBeenSet(false),
    m_timeBeginHasBeenSet(false),
    m_timeEndHasBeenSet(false),
    m_mNPEngineTypeHasBeenSet(false),
    m_dataTypeHasBeenSet(false),
    m_platformIdHasBeenSet(false)
{
}

string DescribeAppDeviceRankingRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_applicationIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApplicationId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_applicationId.c_str(), allocator).Move(), allocator);
    }

    if (m_timeBeginHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeBegin";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_timeBegin, allocator);
    }

    if (m_timeEndHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeEnd";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_timeEnd, allocator);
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


string DescribeAppDeviceRankingRequest::GetApplicationId() const
{
    return m_applicationId;
}

void DescribeAppDeviceRankingRequest::SetApplicationId(const string& _applicationId)
{
    m_applicationId = _applicationId;
    m_applicationIdHasBeenSet = true;
}

bool DescribeAppDeviceRankingRequest::ApplicationIdHasBeenSet() const
{
    return m_applicationIdHasBeenSet;
}

int64_t DescribeAppDeviceRankingRequest::GetTimeBegin() const
{
    return m_timeBegin;
}

void DescribeAppDeviceRankingRequest::SetTimeBegin(const int64_t& _timeBegin)
{
    m_timeBegin = _timeBegin;
    m_timeBeginHasBeenSet = true;
}

bool DescribeAppDeviceRankingRequest::TimeBeginHasBeenSet() const
{
    return m_timeBeginHasBeenSet;
}

int64_t DescribeAppDeviceRankingRequest::GetTimeEnd() const
{
    return m_timeEnd;
}

void DescribeAppDeviceRankingRequest::SetTimeEnd(const int64_t& _timeEnd)
{
    m_timeEnd = _timeEnd;
    m_timeEndHasBeenSet = true;
}

bool DescribeAppDeviceRankingRequest::TimeEndHasBeenSet() const
{
    return m_timeEndHasBeenSet;
}

int64_t DescribeAppDeviceRankingRequest::GetMNPEngineType() const
{
    return m_mNPEngineType;
}

void DescribeAppDeviceRankingRequest::SetMNPEngineType(const int64_t& _mNPEngineType)
{
    m_mNPEngineType = _mNPEngineType;
    m_mNPEngineTypeHasBeenSet = true;
}

bool DescribeAppDeviceRankingRequest::MNPEngineTypeHasBeenSet() const
{
    return m_mNPEngineTypeHasBeenSet;
}

int64_t DescribeAppDeviceRankingRequest::GetDataType() const
{
    return m_dataType;
}

void DescribeAppDeviceRankingRequest::SetDataType(const int64_t& _dataType)
{
    m_dataType = _dataType;
    m_dataTypeHasBeenSet = true;
}

bool DescribeAppDeviceRankingRequest::DataTypeHasBeenSet() const
{
    return m_dataTypeHasBeenSet;
}

string DescribeAppDeviceRankingRequest::GetPlatformId() const
{
    return m_platformId;
}

void DescribeAppDeviceRankingRequest::SetPlatformId(const string& _platformId)
{
    m_platformId = _platformId;
    m_platformIdHasBeenSet = true;
}

bool DescribeAppDeviceRankingRequest::PlatformIdHasBeenSet() const
{
    return m_platformIdHasBeenSet;
}


