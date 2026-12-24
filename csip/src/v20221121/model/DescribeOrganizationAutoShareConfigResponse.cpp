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

#include <tencentcloud/csip/v20221121/model/DescribeOrganizationAutoShareConfigResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeOrganizationAutoShareConfigResponse::DescribeOrganizationAutoShareConfigResponse() :
    m_enabledHasBeenSet(false),
    m_ownerAppIDHasBeenSet(false),
    m_ownerInvalidReasonHasBeenSet(false),
    m_ownerManageAllMembersHasBeenSet(false),
    m_accountScopeHasBeenSet(false),
    m_moduleListHasBeenSet(false),
    m_ownerAccountListHasBeenSet(false)
{
}

CoreInternalOutcome DescribeOrganizationAutoShareConfigResponse::Deserialize(const string &payload)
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

    if (rsp.HasMember("OwnerAppID") && !rsp["OwnerAppID"].IsNull())
    {
        if (!rsp["OwnerAppID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OwnerAppID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ownerAppID = rsp["OwnerAppID"].GetInt64();
        m_ownerAppIDHasBeenSet = true;
    }

    if (rsp.HasMember("OwnerInvalidReason") && !rsp["OwnerInvalidReason"].IsNull())
    {
        if (!rsp["OwnerInvalidReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `OwnerInvalidReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ownerInvalidReason = string(rsp["OwnerInvalidReason"].GetString());
        m_ownerInvalidReasonHasBeenSet = true;
    }

    if (rsp.HasMember("OwnerManageAllMembers") && !rsp["OwnerManageAllMembers"].IsNull())
    {
        if (!rsp["OwnerManageAllMembers"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `OwnerManageAllMembers` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_ownerManageAllMembers = rsp["OwnerManageAllMembers"].GetBool();
        m_ownerManageAllMembersHasBeenSet = true;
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

    if (rsp.HasMember("ModuleList") && !rsp["ModuleList"].IsNull())
    {
        if (!rsp["ModuleList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ModuleList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ModuleList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AutoShareModule item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_moduleList.push_back(item);
        }
        m_moduleListHasBeenSet = true;
    }

    if (rsp.HasMember("OwnerAccountList") && !rsp["OwnerAccountList"].IsNull())
    {
        if (!rsp["OwnerAccountList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `OwnerAccountList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["OwnerAccountList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AutoShareOwnerAccount item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_ownerAccountList.push_back(item);
        }
        m_ownerAccountListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeOrganizationAutoShareConfigResponse::ToJsonString() const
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

    if (m_ownerAppIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerAppID, allocator);
    }

    if (m_ownerInvalidReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerInvalidReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ownerInvalidReason.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerManageAllMembersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerManageAllMembers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ownerManageAllMembers, allocator);
    }

    if (m_accountScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_accountScope.c_str(), allocator).Move(), allocator);
    }

    if (m_moduleListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModuleList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_moduleList.begin(); itr != m_moduleList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_ownerAccountListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OwnerAccountList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_ownerAccountList.begin(); itr != m_ownerAccountList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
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


bool DescribeOrganizationAutoShareConfigResponse::GetEnabled() const
{
    return m_enabled;
}

bool DescribeOrganizationAutoShareConfigResponse::EnabledHasBeenSet() const
{
    return m_enabledHasBeenSet;
}

int64_t DescribeOrganizationAutoShareConfigResponse::GetOwnerAppID() const
{
    return m_ownerAppID;
}

bool DescribeOrganizationAutoShareConfigResponse::OwnerAppIDHasBeenSet() const
{
    return m_ownerAppIDHasBeenSet;
}

string DescribeOrganizationAutoShareConfigResponse::GetOwnerInvalidReason() const
{
    return m_ownerInvalidReason;
}

bool DescribeOrganizationAutoShareConfigResponse::OwnerInvalidReasonHasBeenSet() const
{
    return m_ownerInvalidReasonHasBeenSet;
}

bool DescribeOrganizationAutoShareConfigResponse::GetOwnerManageAllMembers() const
{
    return m_ownerManageAllMembers;
}

bool DescribeOrganizationAutoShareConfigResponse::OwnerManageAllMembersHasBeenSet() const
{
    return m_ownerManageAllMembersHasBeenSet;
}

string DescribeOrganizationAutoShareConfigResponse::GetAccountScope() const
{
    return m_accountScope;
}

bool DescribeOrganizationAutoShareConfigResponse::AccountScopeHasBeenSet() const
{
    return m_accountScopeHasBeenSet;
}

vector<AutoShareModule> DescribeOrganizationAutoShareConfigResponse::GetModuleList() const
{
    return m_moduleList;
}

bool DescribeOrganizationAutoShareConfigResponse::ModuleListHasBeenSet() const
{
    return m_moduleListHasBeenSet;
}

vector<AutoShareOwnerAccount> DescribeOrganizationAutoShareConfigResponse::GetOwnerAccountList() const
{
    return m_ownerAccountList;
}

bool DescribeOrganizationAutoShareConfigResponse::OwnerAccountListHasBeenSet() const
{
    return m_ownerAccountListHasBeenSet;
}


