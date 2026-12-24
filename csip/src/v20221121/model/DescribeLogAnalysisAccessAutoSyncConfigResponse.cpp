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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisAccessAutoSyncConfigResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisAccessAutoSyncConfigResponse::DescribeLogAnalysisAccessAutoSyncConfigResponse() :
    m_enabledHasBeenSet(false),
    m_sourceAppIdHasBeenSet(false),
    m_accountScopeHasBeenSet(false),
    m_syncModeHasBeenSet(false),
    m_syncStorageLanguageHasBeenSet(false),
    m_targetAppIdsHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeLogAnalysisAccessAutoSyncConfigResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Enabled") && !rsp["Enabled"].IsNull())
    {
        if (!rsp["Enabled"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `Enabled` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enabled = rsp["Enabled"].GetBool();
        m_enabledHasBeenSet = true;
    }

    if (rsp.HasMember("SourceAppId") && !rsp["SourceAppId"].IsNull())
    {
        if (!rsp["SourceAppId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SourceAppId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_sourceAppId = rsp["SourceAppId"].GetUint64();
        m_sourceAppIdHasBeenSet = true;
    }

    if (rsp.HasMember("AccountScope") && !rsp["AccountScope"].IsNull())
    {
        if (!rsp["AccountScope"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AccountScope` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_accountScope = string(rsp["AccountScope"].GetString());
        m_accountScopeHasBeenSet = true;
    }

    if (rsp.HasMember("SyncMode") && !rsp["SyncMode"].IsNull())
    {
        if (!rsp["SyncMode"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SyncMode` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_syncMode = rsp["SyncMode"].GetInt64();
        m_syncModeHasBeenSet = true;
    }

    if (rsp.HasMember("SyncStorageLanguage") && !rsp["SyncStorageLanguage"].IsNull())
    {
        if (!rsp["SyncStorageLanguage"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SyncStorageLanguage` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_syncStorageLanguage = rsp["SyncStorageLanguage"].GetBool();
        m_syncStorageLanguageHasBeenSet = true;
    }

    if (rsp.HasMember("TargetAppIds") && !rsp["TargetAppIds"].IsNull())
    {
        if (!rsp["TargetAppIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `TargetAppIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["TargetAppIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_targetAppIds.push_back((*itr).GetUint64());
        }
        m_targetAppIdsHasBeenSet = true;
    }

    if (rsp.HasMember("UpdateTime") && !rsp["UpdateTime"].IsNull())
    {
        if (!rsp["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(rsp["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeLogAnalysisAccessAutoSyncConfigResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_enabledHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Enabled";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enabled, allocator);
    }

    if (m_sourceAppIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceAppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_sourceAppId, allocator);
    }

    if (m_accountScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accountScope.c_str(), allocator).Move(), allocator);
    }

    if (m_syncModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_syncMode, allocator);
    }

    if (m_syncStorageLanguageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SyncStorageLanguage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_syncStorageLanguage, allocator);
    }

    if (m_targetAppIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetAppIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_targetAppIds.begin(); itr != m_targetAppIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetUint64(*itr), allocator);
        }
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


bool DescribeLogAnalysisAccessAutoSyncConfigResponse::GetEnabled() const
{
    return m_enabled;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

uint64_t DescribeLogAnalysisAccessAutoSyncConfigResponse::GetSourceAppId() const
{
    return m_sourceAppId;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::SourceAppIdHasBeenSet() const
{
    return m_sourceAppIdHasBeenSet;
}

string DescribeLogAnalysisAccessAutoSyncConfigResponse::GetAccountScope() const
{
    return m_accountScope;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::AccountScopeHasBeenSet() const
{
    return m_accountScopeHasBeenSet;
}

int64_t DescribeLogAnalysisAccessAutoSyncConfigResponse::GetSyncMode() const
{
    return m_syncMode;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::SyncModeHasBeenSet() const
{
    return m_syncModeHasBeenSet;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::GetSyncStorageLanguage() const
{
    return m_syncStorageLanguage;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::SyncStorageLanguageHasBeenSet() const
{
    return m_syncStorageLanguageHasBeenSet;
}

vector<uint64_t> DescribeLogAnalysisAccessAutoSyncConfigResponse::GetTargetAppIds() const
{
    return m_targetAppIds;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::TargetAppIdsHasBeenSet() const
{
    return m_targetAppIdsHasBeenSet;
}

string DescribeLogAnalysisAccessAutoSyncConfigResponse::GetUpdateTime() const
{
    return m_updateTime;
}

bool DescribeLogAnalysisAccessAutoSyncConfigResponse::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}


