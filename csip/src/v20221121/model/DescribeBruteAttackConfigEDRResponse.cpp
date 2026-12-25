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

#include <tencentcloud/csip/v20221121/model/DescribeBruteAttackConfigEDRResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeBruteAttackConfigEDRResponse::DescribeBruteAttackConfigEDRResponse() :
    m_rulesHasBeenSet(false),
    m_banByRuleHasBeenSet(false),
    m_banBlackIpHasBeenSet(false),
    m_banVulIpHasBeenSet(false),
    m_banTtlHasBeenSet(false),
    m_customScopeHasBeenSet(false),
    m_customQuuidsHasBeenSet(false),
    m_customExcludeQuuidsHasBeenSet(false),
    m_customTagIdsHasBeenSet(false),
    m_systemScopeHasBeenSet(false),
    m_systemQuuidsHasBeenSet(false),
    m_systemExcludeQuuidsHasBeenSet(false),
    m_systemTagIdsHasBeenSet(false),
    m_isDefaultHasBeenSet(false),
    m_modifyTimeHasBeenSet(false),
    m_openSmartModeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeBruteAttackConfigEDRResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("Rules") && !rsp["Rules"].IsNull())
    {
        if (!rsp["Rules"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Rules` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Rules"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            BruteAttackConfigRuleEDR item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_rules.push_back(item);
        }
        m_rulesHasBeenSet = true;
    }

    if (rsp.HasMember("BanByRule") && !rsp["BanByRule"].IsNull())
    {
        if (!rsp["BanByRule"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `BanByRule` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_banByRule = rsp["BanByRule"].GetUint64();
        m_banByRuleHasBeenSet = true;
    }

    if (rsp.HasMember("BanBlackIp") && !rsp["BanBlackIp"].IsNull())
    {
        if (!rsp["BanBlackIp"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `BanBlackIp` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_banBlackIp = rsp["BanBlackIp"].GetUint64();
        m_banBlackIpHasBeenSet = true;
    }

    if (rsp.HasMember("BanVulIp") && !rsp["BanVulIp"].IsNull())
    {
        if (!rsp["BanVulIp"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `BanVulIp` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_banVulIp = rsp["BanVulIp"].GetUint64();
        m_banVulIpHasBeenSet = true;
    }

    if (rsp.HasMember("BanTtl") && !rsp["BanTtl"].IsNull())
    {
        if (!rsp["BanTtl"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `BanTtl` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_banTtl = rsp["BanTtl"].GetUint64();
        m_banTtlHasBeenSet = true;
    }

    if (rsp.HasMember("CustomScope") && !rsp["CustomScope"].IsNull())
    {
        if (!rsp["CustomScope"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CustomScope` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_customScope = rsp["CustomScope"].GetUint64();
        m_customScopeHasBeenSet = true;
    }

    if (rsp.HasMember("CustomQuuids") && !rsp["CustomQuuids"].IsNull())
    {
        if (!rsp["CustomQuuids"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomQuuids` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CustomQuuids"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_customQuuids.push_back((*itr).GetString());
        }
        m_customQuuidsHasBeenSet = true;
    }

    if (rsp.HasMember("CustomExcludeQuuids") && !rsp["CustomExcludeQuuids"].IsNull())
    {
        if (!rsp["CustomExcludeQuuids"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomExcludeQuuids` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CustomExcludeQuuids"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_customExcludeQuuids.push_back((*itr).GetString());
        }
        m_customExcludeQuuidsHasBeenSet = true;
    }

    if (rsp.HasMember("CustomTagIds") && !rsp["CustomTagIds"].IsNull())
    {
        if (!rsp["CustomTagIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CustomTagIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["CustomTagIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_customTagIds.push_back((*itr).GetString());
        }
        m_customTagIdsHasBeenSet = true;
    }

    if (rsp.HasMember("SystemScope") && !rsp["SystemScope"].IsNull())
    {
        if (!rsp["SystemScope"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `SystemScope` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_systemScope = rsp["SystemScope"].GetUint64();
        m_systemScopeHasBeenSet = true;
    }

    if (rsp.HasMember("SystemQuuids") && !rsp["SystemQuuids"].IsNull())
    {
        if (!rsp["SystemQuuids"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SystemQuuids` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SystemQuuids"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_systemQuuids.push_back((*itr).GetString());
        }
        m_systemQuuidsHasBeenSet = true;
    }

    if (rsp.HasMember("SystemExcludeQuuids") && !rsp["SystemExcludeQuuids"].IsNull())
    {
        if (!rsp["SystemExcludeQuuids"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SystemExcludeQuuids` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SystemExcludeQuuids"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_systemExcludeQuuids.push_back((*itr).GetString());
        }
        m_systemExcludeQuuidsHasBeenSet = true;
    }

    if (rsp.HasMember("SystemTagIds") && !rsp["SystemTagIds"].IsNull())
    {
        if (!rsp["SystemTagIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SystemTagIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["SystemTagIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_systemTagIds.push_back((*itr).GetString());
        }
        m_systemTagIdsHasBeenSet = true;
    }

    if (rsp.HasMember("IsDefault") && !rsp["IsDefault"].IsNull())
    {
        if (!rsp["IsDefault"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `IsDefault` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isDefault = rsp["IsDefault"].GetBool();
        m_isDefaultHasBeenSet = true;
    }

    if (rsp.HasMember("ModifyTime") && !rsp["ModifyTime"].IsNull())
    {
        if (!rsp["ModifyTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ModifyTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modifyTime = string(rsp["ModifyTime"].GetString());
        m_modifyTimeHasBeenSet = true;
    }

    if (rsp.HasMember("OpenSmartMode") && !rsp["OpenSmartMode"].IsNull())
    {
        if (!rsp["OpenSmartMode"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OpenSmartMode` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_openSmartMode = rsp["OpenSmartMode"].GetInt64();
        m_openSmartModeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeBruteAttackConfigEDRResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_rulesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rules";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_rules.begin(); itr != m_rules.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_banByRuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanByRule";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_banByRule, allocator);
    }

    if (m_banBlackIpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanBlackIp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_banBlackIp, allocator);
    }

    if (m_banVulIpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanVulIp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_banVulIp, allocator);
    }

    if (m_banTtlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BanTtl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_banTtl, allocator);
    }

    if (m_customScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_customScope, allocator);
    }

    if (m_customQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomQuuids";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customQuuids.begin(); itr != m_customQuuids.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customExcludeQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomExcludeQuuids";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customExcludeQuuids.begin(); itr != m_customExcludeQuuids.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customTagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomTagIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_customTagIds.begin(); itr != m_customTagIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_systemScopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemScope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_systemScope, allocator);
    }

    if (m_systemQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemQuuids";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_systemQuuids.begin(); itr != m_systemQuuids.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_systemExcludeQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemExcludeQuuids";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_systemExcludeQuuids.begin(); itr != m_systemExcludeQuuids.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_systemTagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemTagIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_systemTagIds.begin(); itr != m_systemTagIds.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_isDefaultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsDefault";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isDefault, allocator);
    }

    if (m_modifyTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModifyTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modifyTime.c_str(), allocator).Move(), allocator);
    }

    if (m_openSmartModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OpenSmartMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_openSmartMode, allocator);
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


vector<BruteAttackConfigRuleEDR> DescribeBruteAttackConfigEDRResponse::GetRules() const
{
    return m_rules;
}

bool DescribeBruteAttackConfigEDRResponse::RulesHasBeenSet() const
{
    return m_rulesHasBeenSet;
}

uint64_t DescribeBruteAttackConfigEDRResponse::GetBanByRule() const
{
    return m_banByRule;
}

bool DescribeBruteAttackConfigEDRResponse::BanByRuleHasBeenSet() const
{
    return m_banByRuleHasBeenSet;
}

uint64_t DescribeBruteAttackConfigEDRResponse::GetBanBlackIp() const
{
    return m_banBlackIp;
}

bool DescribeBruteAttackConfigEDRResponse::BanBlackIpHasBeenSet() const
{
    return m_banBlackIpHasBeenSet;
}

uint64_t DescribeBruteAttackConfigEDRResponse::GetBanVulIp() const
{
    return m_banVulIp;
}

bool DescribeBruteAttackConfigEDRResponse::BanVulIpHasBeenSet() const
{
    return m_banVulIpHasBeenSet;
}

uint64_t DescribeBruteAttackConfigEDRResponse::GetBanTtl() const
{
    return m_banTtl;
}

bool DescribeBruteAttackConfigEDRResponse::BanTtlHasBeenSet() const
{
    return m_banTtlHasBeenSet;
}

uint64_t DescribeBruteAttackConfigEDRResponse::GetCustomScope() const
{
    return m_customScope;
}

bool DescribeBruteAttackConfigEDRResponse::CustomScopeHasBeenSet() const
{
    return m_customScopeHasBeenSet;
}

vector<string> DescribeBruteAttackConfigEDRResponse::GetCustomQuuids() const
{
    return m_customQuuids;
}

bool DescribeBruteAttackConfigEDRResponse::CustomQuuidsHasBeenSet() const
{
    return m_customQuuidsHasBeenSet;
}

vector<string> DescribeBruteAttackConfigEDRResponse::GetCustomExcludeQuuids() const
{
    return m_customExcludeQuuids;
}

bool DescribeBruteAttackConfigEDRResponse::CustomExcludeQuuidsHasBeenSet() const
{
    return m_customExcludeQuuidsHasBeenSet;
}

vector<string> DescribeBruteAttackConfigEDRResponse::GetCustomTagIds() const
{
    return m_customTagIds;
}

bool DescribeBruteAttackConfigEDRResponse::CustomTagIdsHasBeenSet() const
{
    return m_customTagIdsHasBeenSet;
}

uint64_t DescribeBruteAttackConfigEDRResponse::GetSystemScope() const
{
    return m_systemScope;
}

bool DescribeBruteAttackConfigEDRResponse::SystemScopeHasBeenSet() const
{
    return m_systemScopeHasBeenSet;
}

vector<string> DescribeBruteAttackConfigEDRResponse::GetSystemQuuids() const
{
    return m_systemQuuids;
}

bool DescribeBruteAttackConfigEDRResponse::SystemQuuidsHasBeenSet() const
{
    return m_systemQuuidsHasBeenSet;
}

vector<string> DescribeBruteAttackConfigEDRResponse::GetSystemExcludeQuuids() const
{
    return m_systemExcludeQuuids;
}

bool DescribeBruteAttackConfigEDRResponse::SystemExcludeQuuidsHasBeenSet() const
{
    return m_systemExcludeQuuidsHasBeenSet;
}

vector<string> DescribeBruteAttackConfigEDRResponse::GetSystemTagIds() const
{
    return m_systemTagIds;
}

bool DescribeBruteAttackConfigEDRResponse::SystemTagIdsHasBeenSet() const
{
    return m_systemTagIdsHasBeenSet;
}

bool DescribeBruteAttackConfigEDRResponse::GetIsDefault() const
{
    return m_isDefault;
}

bool DescribeBruteAttackConfigEDRResponse::IsDefaultHasBeenSet() const
{
    return m_isDefaultHasBeenSet;
}

string DescribeBruteAttackConfigEDRResponse::GetModifyTime() const
{
    return m_modifyTime;
}

bool DescribeBruteAttackConfigEDRResponse::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}

int64_t DescribeBruteAttackConfigEDRResponse::GetOpenSmartMode() const
{
    return m_openSmartMode;
}

bool DescribeBruteAttackConfigEDRResponse::OpenSmartModeHasBeenSet() const
{
    return m_openSmartModeHasBeenSet;
}


