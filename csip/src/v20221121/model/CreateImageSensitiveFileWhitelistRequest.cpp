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

#include <tencentcloud/csip/v20221121/model/CreateImageSensitiveFileWhitelistRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

CreateImageSensitiveFileWhitelistRequest::CreateImageSensitiveFileWhitelistRequest() :
    m_memberIdHasBeenSet(false),
    m_secretFileAggIdsHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_remarkHasBeenSet(false),
    m_statusHasBeenSet(false)
{
}

string CreateImageSensitiveFileWhitelistRequest::ToJsonString() const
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

    if (m_secretFileAggIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretFileAggIds";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_secretFileAggIds.begin(); itr != m_secretFileAggIds.end(); ++itr)
        {
            d[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_scope, allocator);
    }

    if (m_remarkHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Remark";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_remark.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, m_status, allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


vector<string> CreateImageSensitiveFileWhitelistRequest::GetMemberId() const
{
    return m_memberId;
}

void CreateImageSensitiveFileWhitelistRequest::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool CreateImageSensitiveFileWhitelistRequest::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

vector<string> CreateImageSensitiveFileWhitelistRequest::GetSecretFileAggIds() const
{
    return m_secretFileAggIds;
}

void CreateImageSensitiveFileWhitelistRequest::SetSecretFileAggIds(const vector<string>& _secretFileAggIds)
{
    m_secretFileAggIds = _secretFileAggIds;
    m_secretFileAggIdsHasBeenSet = true;
}

bool CreateImageSensitiveFileWhitelistRequest::SecretFileAggIdsHasBeenSet() const
{
    return m_secretFileAggIdsHasBeenSet;
}

uint64_t CreateImageSensitiveFileWhitelistRequest::GetScope() const
{
    return m_scope;
}

void CreateImageSensitiveFileWhitelistRequest::SetScope(const uint64_t& _scope)
{
    m_scope = _scope;
    m_scopeHasBeenSet = true;
}

bool CreateImageSensitiveFileWhitelistRequest::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

string CreateImageSensitiveFileWhitelistRequest::GetRemark() const
{
    return m_remark;
}

void CreateImageSensitiveFileWhitelistRequest::SetRemark(const string& _remark)
{
    m_remark = _remark;
    m_remarkHasBeenSet = true;
}

bool CreateImageSensitiveFileWhitelistRequest::RemarkHasBeenSet() const
{
    return m_remarkHasBeenSet;
}

uint64_t CreateImageSensitiveFileWhitelistRequest::GetStatus() const
{
    return m_status;
}

void CreateImageSensitiveFileWhitelistRequest::SetStatus(const uint64_t& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CreateImageSensitiveFileWhitelistRequest::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}


