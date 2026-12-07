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

#include <tencentcloud/tcsas/v20250106/model/DescribeApplicationUsageAnalysisRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeApplicationUsageAnalysisRequest::DescribeApplicationUsageAnalysisRequest() :
    m_applicationIDHasBeenSet(false),
    m_startDateHasBeenSet(false),
    m_endDateHasBeenSet(false),
    m_mNPEngineTypeHasBeenSet(false),
    m_dataTypeHasBeenSet(false),
    m_adUnitTypeHasBeenSet(false),
    m_platformIdHasBeenSet(false)
{
}

string DescribeApplicationUsageAnalysisRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_applicationIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApplicationID";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_applicationID.c_str(), allocator).Move(), allocator);
    }

    if (m_startDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartDate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startDate.c_str(), allocator).Move(), allocator);
    }

    if (m_endDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndDate";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_endDate.c_str(), allocator).Move(), allocator);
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

    if (m_adUnitTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdUnitType";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_adUnitType.c_str(), allocator).Move(), allocator);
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


string DescribeApplicationUsageAnalysisRequest::GetApplicationID() const
{
    return m_applicationID;
}

void DescribeApplicationUsageAnalysisRequest::SetApplicationID(const string& _applicationID)
{
    m_applicationID = _applicationID;
    m_applicationIDHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::ApplicationIDHasBeenSet() const
{
    return m_applicationIDHasBeenSet;
}

string DescribeApplicationUsageAnalysisRequest::GetStartDate() const
{
    return m_startDate;
}

void DescribeApplicationUsageAnalysisRequest::SetStartDate(const string& _startDate)
{
    m_startDate = _startDate;
    m_startDateHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::StartDateHasBeenSet() const
{
    return m_startDateHasBeenSet;
}

string DescribeApplicationUsageAnalysisRequest::GetEndDate() const
{
    return m_endDate;
}

void DescribeApplicationUsageAnalysisRequest::SetEndDate(const string& _endDate)
{
    m_endDate = _endDate;
    m_endDateHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::EndDateHasBeenSet() const
{
    return m_endDateHasBeenSet;
}

int64_t DescribeApplicationUsageAnalysisRequest::GetMNPEngineType() const
{
    return m_mNPEngineType;
}

void DescribeApplicationUsageAnalysisRequest::SetMNPEngineType(const int64_t& _mNPEngineType)
{
    m_mNPEngineType = _mNPEngineType;
    m_mNPEngineTypeHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::MNPEngineTypeHasBeenSet() const
{
    return m_mNPEngineTypeHasBeenSet;
}

int64_t DescribeApplicationUsageAnalysisRequest::GetDataType() const
{
    return m_dataType;
}

void DescribeApplicationUsageAnalysisRequest::SetDataType(const int64_t& _dataType)
{
    m_dataType = _dataType;
    m_dataTypeHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::DataTypeHasBeenSet() const
{
    return m_dataTypeHasBeenSet;
}

string DescribeApplicationUsageAnalysisRequest::GetAdUnitType() const
{
    return m_adUnitType;
}

void DescribeApplicationUsageAnalysisRequest::SetAdUnitType(const string& _adUnitType)
{
    m_adUnitType = _adUnitType;
    m_adUnitTypeHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::AdUnitTypeHasBeenSet() const
{
    return m_adUnitTypeHasBeenSet;
}

string DescribeApplicationUsageAnalysisRequest::GetPlatformId() const
{
    return m_platformId;
}

void DescribeApplicationUsageAnalysisRequest::SetPlatformId(const string& _platformId)
{
    m_platformId = _platformId;
    m_platformIdHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRequest::PlatformIdHasBeenSet() const
{
    return m_platformIdHasBeenSet;
}


