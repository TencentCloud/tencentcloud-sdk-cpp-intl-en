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

#include <tencentcloud/ckafka/v20190819/model/CreateSystemMaintenanceTimeRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Ckafka::V20190819::Model;
using namespace std;

CreateSystemMaintenanceTimeRequest::CreateSystemMaintenanceTimeRequest() :
    m_instanceIdHasBeenSet(false),
    m_durationHasBeenSet(false),
    m_weekHasBeenSet(false),
    m_startTimeHasBeenSet(false)
{
}

string CreateSystemMaintenanceTimeRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_durationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Duration";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_duration, allocator);
    }

    if (m_weekHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Week";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_week.begin(); itr != m_week.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetInt64(*itr), allocator);
        }
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_startTime.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string CreateSystemMaintenanceTimeRequest::GetInstanceId() const
{
    return m_instanceId;
}

void CreateSystemMaintenanceTimeRequest::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool CreateSystemMaintenanceTimeRequest::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

int64_t CreateSystemMaintenanceTimeRequest::GetDuration() const
{
    return m_duration;
}

void CreateSystemMaintenanceTimeRequest::SetDuration(const int64_t& _duration)
{
    m_duration = _duration;
    m_durationHasBeenSet = true;
}

bool CreateSystemMaintenanceTimeRequest::DurationHasBeenSet() const
{
    return m_durationHasBeenSet;
}

vector<int64_t> CreateSystemMaintenanceTimeRequest::GetWeek() const
{
    return m_week;
}

void CreateSystemMaintenanceTimeRequest::SetWeek(const vector<int64_t>& _week)
{
    m_week = _week;
    m_weekHasBeenSet = true;
}

bool CreateSystemMaintenanceTimeRequest::WeekHasBeenSet() const
{
    return m_weekHasBeenSet;
}

string CreateSystemMaintenanceTimeRequest::GetStartTime() const
{
    return m_startTime;
}

void CreateSystemMaintenanceTimeRequest::SetStartTime(const string& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool CreateSystemMaintenanceTimeRequest::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}


