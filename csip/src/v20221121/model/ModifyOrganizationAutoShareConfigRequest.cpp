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

#include <tencentcloud/csip/v20221121/model/ModifyOrganizationAutoShareConfigRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyOrganizationAutoShareConfigRequest::ModifyOrganizationAutoShareConfigRequest() :
    m_enabledHasBeenSet(false),
    m_ownerAppIDHasBeenSet(false),
    m_accountScopeHasBeenSet(false),
    m_moduleListHasBeenSet(false)
{
}

string ModifyOrganizationAutoShareConfigRequest::ToJsonString() const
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

    if (m_ownerAppIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppID";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_ownerAppID, allocator);
    }

    if (m_accountScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountScope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_accountScope.c_str(), allocator).Move(), allocator);
    }

    if (m_moduleListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModuleList";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_moduleList.begin(); itr != m_moduleList.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


bool ModifyOrganizationAutoShareConfigRequest::GetEnabled() const
{
    return m_enabled;
}

void ModifyOrganizationAutoShareConfigRequest::SetEnabled(const bool& _enabled)
{
    m_enabled = _enabled;
    m_enabledHasBeenSet = true;
}

bool ModifyOrganizationAutoShareConfigRequest::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

int64_t ModifyOrganizationAutoShareConfigRequest::GetOwnerAppID() const
{
    return m_ownerAppID;
}

void ModifyOrganizationAutoShareConfigRequest::SetOwnerAppID(const int64_t& _ownerAppID)
{
    m_ownerAppID = _ownerAppID;
    m_ownerAppIDHasBeenSet = true;
}

bool ModifyOrganizationAutoShareConfigRequest::OwnerAppIDHasBeenSet() const
{
    return m_ownerAppIDHasBeenSet;
}

string ModifyOrganizationAutoShareConfigRequest::GetAccountScope() const
{
    return m_accountScope;
}

void ModifyOrganizationAutoShareConfigRequest::SetAccountScope(const string& _accountScope)
{
    m_accountScope = _accountScope;
    m_accountScopeHasBeenSet = true;
}

bool ModifyOrganizationAutoShareConfigRequest::AccountScopeHasBeenSet() const
{
    return m_accountScopeHasBeenSet;
}

vector<string> ModifyOrganizationAutoShareConfigRequest::GetModuleList() const
{
    return m_moduleList;
}

void ModifyOrganizationAutoShareConfigRequest::SetModuleList(const vector<string>& _moduleList)
{
    m_moduleList = _moduleList;
    m_moduleListHasBeenSet = true;
}

bool ModifyOrganizationAutoShareConfigRequest::ModuleListHasBeenSet() const
{
    return m_moduleListHasBeenSet;
}


