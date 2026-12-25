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

#include <tencentcloud/csip/v20221121/model/ModifyRiskLoginDetectConfigEDRRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyRiskLoginDetectConfigEDRRequest::ModifyRiskLoginDetectConfigEDRRequest() :
    m_overseasIPEnableHasBeenSet(false),
    m_overseasIPLevelHasBeenSet(false),
    m_unusualAreaEnableHasBeenSet(false),
    m_unusualAreaLevelHasBeenSet(false),
    m_offWorkTimeEnableHasBeenSet(false),
    m_offWorkTimeLevelHasBeenSet(false),
    m_workTimeStartHasBeenSet(false),
    m_workTimeEndHasBeenSet(false),
    m_autoLearnEnableHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_workDaysHasBeenSet(false),
    m_quuidsHasBeenSet(false),
    m_excludeQuuidsHasBeenSet(false),
    m_tagIdsHasBeenSet(false)
{
}

string ModifyRiskLoginDetectConfigEDRRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_overseasIPEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OverseasIPEnable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_overseasIPEnable, allocator);
    }

    if (m_overseasIPLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OverseasIPLevel";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_overseasIPLevel, allocator);
    }

    if (m_unusualAreaEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnusualAreaEnable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_unusualAreaEnable, allocator);
    }

    if (m_unusualAreaLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnusualAreaLevel";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_unusualAreaLevel, allocator);
    }

    if (m_offWorkTimeEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffWorkTimeEnable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offWorkTimeEnable, allocator);
    }

    if (m_offWorkTimeLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffWorkTimeLevel";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_offWorkTimeLevel, allocator);
    }

    if (m_workTimeStartHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkTimeStart";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workTimeStart.c_str(), allocator).Move(), allocator);
    }

    if (m_workTimeEndHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkTimeEnd";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workTimeEnd.c_str(), allocator).Move(), allocator);
    }

    if (m_autoLearnEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoLearnEnable";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_autoLearnEnable, allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_scope, allocator);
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

    if (m_workDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkDays";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_workDays.c_str(), allocator).Move(), allocator);
    }

    if (m_quuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Quuids";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_quuids.begin(); itr != m_quuids.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_excludeQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExcludeQuuids";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_excludeQuuids.begin(); itr != m_excludeQuuids.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_tagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_tagIds.begin(); itr != m_tagIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetOverseasIPEnable() const
{
    return m_overseasIPEnable;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetOverseasIPEnable(const uint64_t& _overseasIPEnable)
{
    m_overseasIPEnable = _overseasIPEnable;
    m_overseasIPEnableHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::OverseasIPEnableHasBeenSet() const
{
    return m_overseasIPEnableHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetOverseasIPLevel() const
{
    return m_overseasIPLevel;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetOverseasIPLevel(const uint64_t& _overseasIPLevel)
{
    m_overseasIPLevel = _overseasIPLevel;
    m_overseasIPLevelHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::OverseasIPLevelHasBeenSet() const
{
    return m_overseasIPLevelHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetUnusualAreaEnable() const
{
    return m_unusualAreaEnable;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetUnusualAreaEnable(const uint64_t& _unusualAreaEnable)
{
    m_unusualAreaEnable = _unusualAreaEnable;
    m_unusualAreaEnableHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::UnusualAreaEnableHasBeenSet() const
{
    return m_unusualAreaEnableHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetUnusualAreaLevel() const
{
    return m_unusualAreaLevel;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetUnusualAreaLevel(const uint64_t& _unusualAreaLevel)
{
    m_unusualAreaLevel = _unusualAreaLevel;
    m_unusualAreaLevelHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::UnusualAreaLevelHasBeenSet() const
{
    return m_unusualAreaLevelHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetOffWorkTimeEnable() const
{
    return m_offWorkTimeEnable;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetOffWorkTimeEnable(const uint64_t& _offWorkTimeEnable)
{
    m_offWorkTimeEnable = _offWorkTimeEnable;
    m_offWorkTimeEnableHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::OffWorkTimeEnableHasBeenSet() const
{
    return m_offWorkTimeEnableHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetOffWorkTimeLevel() const
{
    return m_offWorkTimeLevel;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetOffWorkTimeLevel(const uint64_t& _offWorkTimeLevel)
{
    m_offWorkTimeLevel = _offWorkTimeLevel;
    m_offWorkTimeLevelHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::OffWorkTimeLevelHasBeenSet() const
{
    return m_offWorkTimeLevelHasBeenSet;
}

string ModifyRiskLoginDetectConfigEDRRequest::GetWorkTimeStart() const
{
    return m_workTimeStart;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetWorkTimeStart(const string& _workTimeStart)
{
    m_workTimeStart = _workTimeStart;
    m_workTimeStartHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::WorkTimeStartHasBeenSet() const
{
    return m_workTimeStartHasBeenSet;
}

string ModifyRiskLoginDetectConfigEDRRequest::GetWorkTimeEnd() const
{
    return m_workTimeEnd;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetWorkTimeEnd(const string& _workTimeEnd)
{
    m_workTimeEnd = _workTimeEnd;
    m_workTimeEndHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::WorkTimeEndHasBeenSet() const
{
    return m_workTimeEndHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetAutoLearnEnable() const
{
    return m_autoLearnEnable;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetAutoLearnEnable(const uint64_t& _autoLearnEnable)
{
    m_autoLearnEnable = _autoLearnEnable;
    m_autoLearnEnableHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::AutoLearnEnableHasBeenSet() const
{
    return m_autoLearnEnableHasBeenSet;
}

uint64_t ModifyRiskLoginDetectConfigEDRRequest::GetScope() const
{
    return m_scope;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetScope(const uint64_t& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

vector<string> ModifyRiskLoginDetectConfigEDRRequest::GetMemberId() const
{
    return m_memberId;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

string ModifyRiskLoginDetectConfigEDRRequest::GetWorkDays() const
{
    return m_workDays;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetWorkDays(const string& _workDays)
{
    m_workDays = _workDays;
    m_workDaysHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::WorkDaysHasBeenSet() const
{
    return m_workDaysHasBeenSet;
}

vector<string> ModifyRiskLoginDetectConfigEDRRequest::GetQuuids() const
{
    return m_quuids;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetQuuids(const vector<string>& _quuids)
{
    m_quuids = _quuids;
    m_quuidsHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::QuuidsHasBeenSet() const
{
    return m_quuidsHasBeenSet;
}

vector<string> ModifyRiskLoginDetectConfigEDRRequest::GetExcludeQuuids() const
{
    return m_excludeQuuids;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetExcludeQuuids(const vector<string>& _excludeQuuids)
{
    m_excludeQuuids = _excludeQuuids;
    m_excludeQuuidsHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::ExcludeQuuidsHasBeenSet() const
{
    return m_excludeQuuidsHasBeenSet;
}

vector<string> ModifyRiskLoginDetectConfigEDRRequest::GetTagIds() const
{
    return m_tagIds;
}

void ModifyRiskLoginDetectConfigEDRRequest::SetTagIds(const vector<string>& _tagIds)
{
    m_tagIds = _tagIds;
    m_tagIdsHasBeenSet = true;
}

bool ModifyRiskLoginDetectConfigEDRRequest::TagIdsHasBeenSet() const
{
    return m_tagIdsHasBeenSet;
}


