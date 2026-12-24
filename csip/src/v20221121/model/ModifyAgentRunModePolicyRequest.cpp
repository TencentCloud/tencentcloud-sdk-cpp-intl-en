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

#include <tencentcloud/csip/v20221121/model/ModifyAgentRunModePolicyRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ModifyAgentRunModePolicyRequest::ModifyAgentRunModePolicyRequest() :
    m_memberIdHasBeenSet(false),
    m_customPolicyHasBeenSet(false),
    m_addAdvanceModeInstanceIDsHasBeenSet(false),
    m_delAdvanceModeInstanceIDsHasBeenSet(false),
    m_addCustomModeInstanceIDsHasBeenSet(false),
    m_delCustomModeInstanceIDsHasBeenSet(false)
{
}

string ModifyAgentRunModePolicyRequest::ToJsonString() const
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

    if (m_customPolicyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomPolicy";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_customPolicy.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_addAdvanceModeInstanceIDsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AddAdvanceModeInstanceIDs";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_addAdvanceModeInstanceIDs.begin(); itr != m_addAdvanceModeInstanceIDs.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_delAdvanceModeInstanceIDsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DelAdvanceModeInstanceIDs";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_delAdvanceModeInstanceIDs.begin(); itr != m_delAdvanceModeInstanceIDs.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_addCustomModeInstanceIDsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AddCustomModeInstanceIDs";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_addCustomModeInstanceIDs.begin(); itr != m_addCustomModeInstanceIDs.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_delCustomModeInstanceIDsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DelCustomModeInstanceIDs";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_delCustomModeInstanceIDs.begin(); itr != m_delCustomModeInstanceIDs.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


vector<string> ModifyAgentRunModePolicyRequest::GetMemberId() const
{
    return m_memberId;
}

void ModifyAgentRunModePolicyRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool ModifyAgentRunModePolicyRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

CsipRunModeCustomPolicyInput ModifyAgentRunModePolicyRequest::GetCustomPolicy() const
{
    return m_customPolicy;
}

void ModifyAgentRunModePolicyRequest::SetCustomPolicy(const CsipRunModeCustomPolicyInput& _customPolicy)
{
    m_customPolicy = _customPolicy;
    m_customPolicyHasBeenSet = true;
}

bool ModifyAgentRunModePolicyRequest::CustomPolicyHasBeenSet() const
{
    return m_customPolicyHasBeenSet;
}

vector<string> ModifyAgentRunModePolicyRequest::GetAddAdvanceModeInstanceIDs() const
{
    return m_addAdvanceModeInstanceIDs;
}

void ModifyAgentRunModePolicyRequest::SetAddAdvanceModeInstanceIDs(const vector<string>& _addAdvanceModeInstanceIDs)
{
    m_addAdvanceModeInstanceIDs = _addAdvanceModeInstanceIDs;
    m_addAdvanceModeInstanceIDsHasBeenSet = true;
}

bool ModifyAgentRunModePolicyRequest::AddAdvanceModeInstanceIDsHasBeenSet() const
{
    return m_addAdvanceModeInstanceIDsHasBeenSet;
}

vector<string> ModifyAgentRunModePolicyRequest::GetDelAdvanceModeInstanceIDs() const
{
    return m_delAdvanceModeInstanceIDs;
}

void ModifyAgentRunModePolicyRequest::SetDelAdvanceModeInstanceIDs(const vector<string>& _delAdvanceModeInstanceIDs)
{
    m_delAdvanceModeInstanceIDs = _delAdvanceModeInstanceIDs;
    m_delAdvanceModeInstanceIDsHasBeenSet = true;
}

bool ModifyAgentRunModePolicyRequest::DelAdvanceModeInstanceIDsHasBeenSet() const
{
    return m_delAdvanceModeInstanceIDsHasBeenSet;
}

vector<string> ModifyAgentRunModePolicyRequest::GetAddCustomModeInstanceIDs() const
{
    return m_addCustomModeInstanceIDs;
}

void ModifyAgentRunModePolicyRequest::SetAddCustomModeInstanceIDs(const vector<string>& _addCustomModeInstanceIDs)
{
    m_addCustomModeInstanceIDs = _addCustomModeInstanceIDs;
    m_addCustomModeInstanceIDsHasBeenSet = true;
}

bool ModifyAgentRunModePolicyRequest::AddCustomModeInstanceIDsHasBeenSet() const
{
    return m_addCustomModeInstanceIDsHasBeenSet;
}

vector<string> ModifyAgentRunModePolicyRequest::GetDelCustomModeInstanceIDs() const
{
    return m_delCustomModeInstanceIDs;
}

void ModifyAgentRunModePolicyRequest::SetDelCustomModeInstanceIDs(const vector<string>& _delCustomModeInstanceIDs)
{
    m_delCustomModeInstanceIDs = _delCustomModeInstanceIDs;
    m_delCustomModeInstanceIDsHasBeenSet = true;
}

bool ModifyAgentRunModePolicyRequest::DelCustomModeInstanceIDsHasBeenSet() const
{
    return m_delCustomModeInstanceIDsHasBeenSet;
}


