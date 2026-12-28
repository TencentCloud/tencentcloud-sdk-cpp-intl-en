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

#include <tencentcloud/csip/v20221121/model/CreateLocalImageSyncTaskRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

CreateLocalImageSyncTaskRequest::CreateLocalImageSyncTaskRequest() :
    m_memberIdHasBeenSet(false),
    m_syncModeHasBeenSet(false),
    m_clusterCaMd5HasBeenSet(false),
    m_excludeClusterCaMd5HasBeenSet(false),
    m_filterHasBeenSet(false)
{
}

string CreateLocalImageSyncTaskRequest::ToJsonString() const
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

    if (m_syncModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_syncMode.c_str(), allocator).Move(), allocator);
    }

    if (m_clusterCaMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClusterCaMd5";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_clusterCaMd5.begin(); itr != m_clusterCaMd5.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_excludeClusterCaMd5HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExcludeClusterCaMd5";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_excludeClusterCaMd5.begin(); itr != m_excludeClusterCaMd5.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_filterHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Filter";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_filter.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


vector<string> CreateLocalImageSyncTaskRequest::GetMemberId() const
{
    return m_memberId;
}

void CreateLocalImageSyncTaskRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool CreateLocalImageSyncTaskRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

string CreateLocalImageSyncTaskRequest::GetSyncMode() const
{
    return m_syncMode;
}

void CreateLocalImageSyncTaskRequest::SetSyncMode(const string& _syncMode)
{
    m_syncMode = _syncMode;
    m_syncModeHasBeenSet = true;
}

bool CreateLocalImageSyncTaskRequest::SyncModeHasBeenSet() const
{
    return m_syncModeHasBeenSet;
}

vector<string> CreateLocalImageSyncTaskRequest::GetClusterCaMd5() const
{
    return m_clusterCaMd5;
}

void CreateLocalImageSyncTaskRequest::SetClusterCaMd5(const vector<string>& _clusterCaMd5)
{
    m_clusterCaMd5 = _clusterCaMd5;
    m_clusterCaMd5HasBeenSet = true;
}

bool CreateLocalImageSyncTaskRequest::ClusterCaMd5HasBeenSet() const
{
    return m_clusterCaMd5HasBeenSet;
}

vector<string> CreateLocalImageSyncTaskRequest::GetExcludeClusterCaMd5() const
{
    return m_excludeClusterCaMd5;
}

void CreateLocalImageSyncTaskRequest::SetExcludeClusterCaMd5(const vector<string>& _excludeClusterCaMd5)
{
    m_excludeClusterCaMd5 = _excludeClusterCaMd5;
    m_excludeClusterCaMd5HasBeenSet = true;
}

bool CreateLocalImageSyncTaskRequest::ExcludeClusterCaMd5HasBeenSet() const
{
    return m_excludeClusterCaMd5HasBeenSet;
}

Filter CreateLocalImageSyncTaskRequest::GetFilter() const
{
    return m_filter;
}

void CreateLocalImageSyncTaskRequest::SetFilter(const Filter& _filter)
{
    m_filter = _filter;
    m_filterHasBeenSet = true;
}

bool CreateLocalImageSyncTaskRequest::FilterHasBeenSet() const
{
    return m_filterHasBeenSet;
}


