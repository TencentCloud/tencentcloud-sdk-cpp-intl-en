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

#include <tencentcloud/csip/v20221121/model/ModifyBruteAttackConfigEDRRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyBruteAttackConfigEDRRequest::ModifyBruteAttackConfigEDRRequest() :
    m_rulesHasBeenSet(false),
    m_banByRuleHasBeenSet(false),
    m_banBlackIpHasBeenSet(false),
    m_banVulIpHasBeenSet(false),
    m_banTtlHasBeenSet(false),
    m_customScopeHasBeenSet(false),
    m_systemScopeHasBeenSet(false),
    m_openSmartModeHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_customQuuidsHasBeenSet(false),
    m_customExcludeQuuidsHasBeenSet(false),
    m_customTagIdsHasBeenSet(false),
    m_systemQuuidsHasBeenSet(false),
    m_systemExcludeQuuidsHasBeenSet(false),
    m_systemTagIdsHasBeenSet(false)
{
}

string ModifyBruteAttackConfigEDRRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_rulesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rules";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_rules.begin(); itr != m_rules.end(); ++itr, ++i)
        {
            d[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(d[key.c_str()][i], allocator);
        }
    }

    if (m_banByRuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanByRule";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_banByRule, allocator);
    }

    if (m_banBlackIpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanBlackIp";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_banBlackIp, allocator);
    }

    if (m_banVulIpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanVulIp";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_banVulIp, allocator);
    }

    if (m_banTtlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanTtl";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_banTtl, allocator);
    }

    if (m_customScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomScope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_customScope, allocator);
    }

    if (m_systemScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemScope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_systemScope, allocator);
    }

    if (m_openSmartModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OpenSmartMode";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_openSmartMode, allocator);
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

    if (m_customQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomQuuids";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customQuuids.begin(); itr != m_customQuuids.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customExcludeQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomExcludeQuuids";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customExcludeQuuids.begin(); itr != m_customExcludeQuuids.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customTagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomTagIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customTagIds.begin(); itr != m_customTagIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_systemQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemQuuids";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_systemQuuids.begin(); itr != m_systemQuuids.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_systemExcludeQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemExcludeQuuids";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_systemExcludeQuuids.begin(); itr != m_systemExcludeQuuids.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_systemTagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemTagIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_systemTagIds.begin(); itr != m_systemTagIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


vector<BruteAttackConfigRuleEDRInput> ModifyBruteAttackConfigEDRRequest::GetRules() const
{
    return m_rules;
}

void ModifyBruteAttackConfigEDRRequest::SetRules(const vector<BruteAttackConfigRuleEDRInput>& _rules)
{
    m_rules = _rules;
    m_rulesHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::RulesHasBeenSet() const
{
    return m_rulesHasBeenSet;
}

uint64_t ModifyBruteAttackConfigEDRRequest::GetBanByRule() const
{
    return m_banByRule;
}

void ModifyBruteAttackConfigEDRRequest::SetBanByRule(const uint64_t& _banByRule)
{
    m_banByRule = _banByRule;
    m_banByRuleHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::BanByRuleHasBeenSet() const
{
    return m_banByRuleHasBeenSet;
}

uint64_t ModifyBruteAttackConfigEDRRequest::GetBanBlackIp() const
{
    return m_banBlackIp;
}

void ModifyBruteAttackConfigEDRRequest::SetBanBlackIp(const uint64_t& _banBlackIp)
{
    m_banBlackIp = _banBlackIp;
    m_banBlackIpHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::BanBlackIpHasBeenSet() const
{
    return m_banBlackIpHasBeenSet;
}

uint64_t ModifyBruteAttackConfigEDRRequest::GetBanVulIp() const
{
    return m_banVulIp;
}

void ModifyBruteAttackConfigEDRRequest::SetBanVulIp(const uint64_t& _banVulIp)
{
    m_banVulIp = _banVulIp;
    m_banVulIpHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::BanVulIpHasBeenSet() const
{
    return m_banVulIpHasBeenSet;
}

uint64_t ModifyBruteAttackConfigEDRRequest::GetBanTtl() const
{
    return m_banTtl;
}

void ModifyBruteAttackConfigEDRRequest::SetBanTtl(const uint64_t& _banTtl)
{
    m_banTtl = _banTtl;
    m_banTtlHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::BanTtlHasBeenSet() const
{
    return m_banTtlHasBeenSet;
}

uint64_t ModifyBruteAttackConfigEDRRequest::GetCustomScope() const
{
    return m_customScope;
}

void ModifyBruteAttackConfigEDRRequest::SetCustomScope(const uint64_t& _customScope)
{
    m_customScope = _customScope;
    m_customScopeHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::CustomScopeHasBeenSet() const
{
    return m_customScopeHasBeenSet;
}

uint64_t ModifyBruteAttackConfigEDRRequest::GetSystemScope() const
{
    return m_systemScope;
}

void ModifyBruteAttackConfigEDRRequest::SetSystemScope(const uint64_t& _systemScope)
{
    m_systemScope = _systemScope;
    m_systemScopeHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::SystemScopeHasBeenSet() const
{
    return m_systemScopeHasBeenSet;
}

int64_t ModifyBruteAttackConfigEDRRequest::GetOpenSmartMode() const
{
    return m_openSmartMode;
}

void ModifyBruteAttackConfigEDRRequest::SetOpenSmartMode(const int64_t& _openSmartMode)
{
    m_openSmartMode = _openSmartMode;
    m_openSmartModeHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::OpenSmartModeHasBeenSet() const
{
    return m_openSmartModeHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetMemberId() const
{
    return m_memberId;
}

void ModifyBruteAttackConfigEDRRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetCustomQuuids() const
{
    return m_customQuuids;
}

void ModifyBruteAttackConfigEDRRequest::SetCustomQuuids(const vector<string>& _customQuuids)
{
    m_customQuuids = _customQuuids;
    m_customQuuidsHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::CustomQuuidsHasBeenSet() const
{
    return m_customQuuidsHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetCustomExcludeQuuids() const
{
    return m_customExcludeQuuids;
}

void ModifyBruteAttackConfigEDRRequest::SetCustomExcludeQuuids(const vector<string>& _customExcludeQuuids)
{
    m_customExcludeQuuids = _customExcludeQuuids;
    m_customExcludeQuuidsHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::CustomExcludeQuuidsHasBeenSet() const
{
    return m_customExcludeQuuidsHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetCustomTagIds() const
{
    return m_customTagIds;
}

void ModifyBruteAttackConfigEDRRequest::SetCustomTagIds(const vector<string>& _customTagIds)
{
    m_customTagIds = _customTagIds;
    m_customTagIdsHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::CustomTagIdsHasBeenSet() const
{
    return m_customTagIdsHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetSystemQuuids() const
{
    return m_systemQuuids;
}

void ModifyBruteAttackConfigEDRRequest::SetSystemQuuids(const vector<string>& _systemQuuids)
{
    m_systemQuuids = _systemQuuids;
    m_systemQuuidsHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::SystemQuuidsHasBeenSet() const
{
    return m_systemQuuidsHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetSystemExcludeQuuids() const
{
    return m_systemExcludeQuuids;
}

void ModifyBruteAttackConfigEDRRequest::SetSystemExcludeQuuids(const vector<string>& _systemExcludeQuuids)
{
    m_systemExcludeQuuids = _systemExcludeQuuids;
    m_systemExcludeQuuidsHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::SystemExcludeQuuidsHasBeenSet() const
{
    return m_systemExcludeQuuidsHasBeenSet;
}

vector<string> ModifyBruteAttackConfigEDRRequest::GetSystemTagIds() const
{
    return m_systemTagIds;
}

void ModifyBruteAttackConfigEDRRequest::SetSystemTagIds(const vector<string>& _systemTagIds)
{
    m_systemTagIds = _systemTagIds;
    m_systemTagIdsHasBeenSet = true;
}

bool ModifyBruteAttackConfigEDRRequest::SystemTagIdsHasBeenSet() const
{
    return m_systemTagIdsHasBeenSet;
}


