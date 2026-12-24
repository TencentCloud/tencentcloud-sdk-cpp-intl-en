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

#include <tencentcloud/csip/v20221121/model/ModifyLogAnalysisAccessAutoSyncConfigRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyLogAnalysisAccessAutoSyncConfigRequest::ModifyLogAnalysisAccessAutoSyncConfigRequest() :
    m_enabledHasBeenSet(false),
    m_sourceAppIdHasBeenSet(false),
    m_accountScopeHasBeenSet(false),
    m_syncModeHasBeenSet(false),
    m_syncStorageLanguageHasBeenSet(false),
    m_targetAppIdsHasBeenSet(false)
{
}

string ModifyLogAnalysisAccessAutoSyncConfigRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_enabled, allocator);
    }

    if (m_sourceAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceAppId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_sourceAppId, allocator);
    }

    if (m_accountScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountScope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_accountScope.c_str(), allocator).Move(), allocator);
    }

    if (m_syncModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_syncMode, allocator);
    }

    if (m_syncStorageLanguageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncStorageLanguage";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_syncStorageLanguage, allocator);
    }

    if (m_targetAppIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetAppIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_targetAppIds.begin(); itr != m_targetAppIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetUint64(*itr), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


bool ModifyLogAnalysisAccessAutoSyncConfigRequest::GetEnabled() const
{
    return m_enabled;
}

void ModifyLogAnalysisAccessAutoSyncConfigRequest::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

uint64_t ModifyLogAnalysisAccessAutoSyncConfigRequest::GetSourceAppId() const
{
    return m_sourceAppId;
}

void ModifyLogAnalysisAccessAutoSyncConfigRequest::SetSourceAppId(const uint64_t& _sourceAppId)
{
    m_sourceAppId = _sourceAppId;
    m_sourceAppIdHasBeenSet = true;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::SourceAppIdHasBeenSet() const
{
    return m_sourceAppIdHasBeenSet;
}

string ModifyLogAnalysisAccessAutoSyncConfigRequest::GetAccountScope() const
{
    return m_accountScope;
}

void ModifyLogAnalysisAccessAutoSyncConfigRequest::SetAccountScope(const string& _accountScope)
{
    m_accountScope = _accountScope;
    m_accountScopeHasBeenSet = true;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::AccountScopeHasBeenSet() const
{
    return m_accountScopeHasBeenSet;
}

int64_t ModifyLogAnalysisAccessAutoSyncConfigRequest::GetSyncMode() const
{
    return m_syncMode;
}

void ModifyLogAnalysisAccessAutoSyncConfigRequest::SetSyncMode(const int64_t& _syncMode)
{
    m_syncMode = _syncMode;
    m_syncModeHasBeenSet = true;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::SyncModeHasBeenSet() const
{
    return m_syncModeHasBeenSet;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::GetSyncStorageLanguage() const
{
    return m_syncStorageLanguage;
}

void ModifyLogAnalysisAccessAutoSyncConfigRequest::SetSyncStorageLanguage(const bool& _syncStorageLanguage)
{
    m_syncStorageLanguage = _syncStorageLanguage;
    m_syncStorageLanguageHasBeenSet = true;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::SyncStorageLanguageHasBeenSet() const
{
    return m_syncStorageLanguageHasBeenSet;
}

vector<uint64_t> ModifyLogAnalysisAccessAutoSyncConfigRequest::GetTargetAppIds() const
{
    return m_targetAppIds;
}

void ModifyLogAnalysisAccessAutoSyncConfigRequest::SetTargetAppIds(const vector<uint64_t>& _targetAppIds)
{
    m_targetAppIds = _targetAppIds;
    m_targetAppIdsHasBeenSet = true;
}

bool ModifyLogAnalysisAccessAutoSyncConfigRequest::TargetAppIdsHasBeenSet() const
{
    return m_targetAppIdsHasBeenSet;
}


