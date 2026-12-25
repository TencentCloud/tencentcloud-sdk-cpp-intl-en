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

#include <tencentcloud/csip/v20221121/model/DescribeRiskLoginDetectConfigEDRResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeRiskLoginDetectConfigEDRResponse::DescribeRiskLoginDetectConfigEDRResponse() :
    m_overseasIPEnableHasBeenSet(false),
    m_overseasIPLevelHasBeenSet(false),
    m_unusualAreaEnableHasBeenSet(false),
    m_unusualAreaLevelHasBeenSet(false),
    m_offWorkTimeEnableHasBeenSet(false),
    m_offWorkTimeLevelHasBeenSet(false),
    m_workTimeStartHasBeenSet(false),
    m_workTimeEndHasBeenSet(false),
    m_workDaysHasBeenSet(false),
    m_autoLearnEnableHasBeenSet(false),
    m_scopeHasBeenSet(false),
    m_quuidsHasBeenSet(false),
    m_excludeQuuidsHasBeenSet(false),
    m_tagIdsHasBeenSet(false),
    m_isDefaultHasBeenSet(false),
    m_modifyTimeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeRiskLoginDetectConfigEDRResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("OverseasIPEnable") && !rsp["OverseasIPEnable"].IsNull())
    {
        if (!rsp["OverseasIPEnable"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `OverseasIPEnable` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_overseasIPEnable = rsp["OverseasIPEnable"].GetUint64();
        m_overseasIPEnableHasBeenSet = true;
    }

    if (rsp.HasMember("OverseasIPLevel") && !rsp["OverseasIPLevel"].IsNull())
    {
        if (!rsp["OverseasIPLevel"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `OverseasIPLevel` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_overseasIPLevel = rsp["OverseasIPLevel"].GetUint64();
        m_overseasIPLevelHasBeenSet = true;
    }

    if (rsp.HasMember("UnusualAreaEnable") && !rsp["UnusualAreaEnable"].IsNull())
    {
        if (!rsp["UnusualAreaEnable"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `UnusualAreaEnable` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_unusualAreaEnable = rsp["UnusualAreaEnable"].GetUint64();
        m_unusualAreaEnableHasBeenSet = true;
    }

    if (rsp.HasMember("UnusualAreaLevel") && !rsp["UnusualAreaLevel"].IsNull())
    {
        if (!rsp["UnusualAreaLevel"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `UnusualAreaLevel` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_unusualAreaLevel = rsp["UnusualAreaLevel"].GetUint64();
        m_unusualAreaLevelHasBeenSet = true;
    }

    if (rsp.HasMember("OffWorkTimeEnable") && !rsp["OffWorkTimeEnable"].IsNull())
    {
        if (!rsp["OffWorkTimeEnable"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `OffWorkTimeEnable` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_offWorkTimeEnable = rsp["OffWorkTimeEnable"].GetUint64();
        m_offWorkTimeEnableHasBeenSet = true;
    }

    if (rsp.HasMember("OffWorkTimeLevel") && !rsp["OffWorkTimeLevel"].IsNull())
    {
        if (!rsp["OffWorkTimeLevel"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `OffWorkTimeLevel` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_offWorkTimeLevel = rsp["OffWorkTimeLevel"].GetUint64();
        m_offWorkTimeLevelHasBeenSet = true;
    }

    if (rsp.HasMember("WorkTimeStart") && !rsp["WorkTimeStart"].IsNull())
    {
        if (!rsp["WorkTimeStart"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WorkTimeStart` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workTimeStart = string(rsp["WorkTimeStart"].GetString());
        m_workTimeStartHasBeenSet = true;
    }

    if (rsp.HasMember("WorkTimeEnd") && !rsp["WorkTimeEnd"].IsNull())
    {
        if (!rsp["WorkTimeEnd"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WorkTimeEnd` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workTimeEnd = string(rsp["WorkTimeEnd"].GetString());
        m_workTimeEndHasBeenSet = true;
    }

    if (rsp.HasMember("WorkDays") && !rsp["WorkDays"].IsNull())
    {
        if (!rsp["WorkDays"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `WorkDays` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_workDays = string(rsp["WorkDays"].GetString());
        m_workDaysHasBeenSet = true;
    }

    if (rsp.HasMember("AutoLearnEnable") && !rsp["AutoLearnEnable"].IsNull())
    {
        if (!rsp["AutoLearnEnable"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AutoLearnEnable` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_autoLearnEnable = rsp["AutoLearnEnable"].GetUint64();
        m_autoLearnEnableHasBeenSet = true;
    }

    if (rsp.HasMember("Scope") && !rsp["Scope"].IsNull())
    {
        if (!rsp["Scope"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `Scope` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scope = rsp["Scope"].GetUint64();
        m_scopeHasBeenSet = true;
    }

    if (rsp.HasMember("Quuids") && !rsp["Quuids"].IsNull())
    {
        if (!rsp["Quuids"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Quuids` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Quuids"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_quuids.push_back((*itr).GetString());
        }
        m_quuidsHasBeenSet = true;
    }

    if (rsp.HasMember("ExcludeQuuids") && !rsp["ExcludeQuuids"].IsNull())
    {
        if (!rsp["ExcludeQuuids"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExcludeQuuids` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ExcludeQuuids"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_excludeQuuids.push_back((*itr).GetString());
        }
        m_excludeQuuidsHasBeenSet = true;
    }

    if (rsp.HasMember("TagIds") && !rsp["TagIds"].IsNull())
    {
        if (!rsp["TagIds"].IsArray())
            return CoreInternalOutcome(Core::Error("response `TagIds` is not array type"));

        const rapidjson::Value &tmpValue = rsp["TagIds"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_tagIds.push_back((*itr).GetString());
        }
        m_tagIdsHasBeenSet = true;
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


    return CoreInternalOutcome(true);
}

string DescribeRiskLoginDetectConfigEDRResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_overseasIPEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OverseasIPEnable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_overseasIPEnable, allocator);
    }

    if (m_overseasIPLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OverseasIPLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_overseasIPLevel, allocator);
    }

    if (m_unusualAreaEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnusualAreaEnable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unusualAreaEnable, allocator);
    }

    if (m_unusualAreaLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UnusualAreaLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_unusualAreaLevel, allocator);
    }

    if (m_offWorkTimeEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffWorkTimeEnable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_offWorkTimeEnable, allocator);
    }

    if (m_offWorkTimeLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OffWorkTimeLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_offWorkTimeLevel, allocator);
    }

    if (m_workTimeStartHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkTimeStart";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workTimeStart.c_str(), allocator).Move(), allocator);
    }

    if (m_workTimeEndHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkTimeEnd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workTimeEnd.c_str(), allocator).Move(), allocator);
    }

    if (m_workDaysHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "WorkDays";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_workDays.c_str(), allocator).Move(), allocator);
    }

    if (m_autoLearnEnableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoLearnEnable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoLearnEnable, allocator);
    }

    if (m_scopeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Scope";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_scope, allocator);
    }

    if (m_quuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Quuids";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_quuids.begin(); itr != m_quuids.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_excludeQuuidsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExcludeQuuids";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_excludeQuuids.begin(); itr != m_excludeQuuids.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_tagIdsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagIds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_tagIds.begin(); itr != m_tagIds.end(); ++itr)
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

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetOverseasIPEnable() const
{
    return m_overseasIPEnable;
}

bool DescribeRiskLoginDetectConfigEDRResponse::OverseasIPEnableHasBeenSet() const
{
    return m_overseasIPEnableHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetOverseasIPLevel() const
{
    return m_overseasIPLevel;
}

bool DescribeRiskLoginDetectConfigEDRResponse::OverseasIPLevelHasBeenSet() const
{
    return m_overseasIPLevelHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetUnusualAreaEnable() const
{
    return m_unusualAreaEnable;
}

bool DescribeRiskLoginDetectConfigEDRResponse::UnusualAreaEnableHasBeenSet() const
{
    return m_unusualAreaEnableHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetUnusualAreaLevel() const
{
    return m_unusualAreaLevel;
}

bool DescribeRiskLoginDetectConfigEDRResponse::UnusualAreaLevelHasBeenSet() const
{
    return m_unusualAreaLevelHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetOffWorkTimeEnable() const
{
    return m_offWorkTimeEnable;
}

bool DescribeRiskLoginDetectConfigEDRResponse::OffWorkTimeEnableHasBeenSet() const
{
    return m_offWorkTimeEnableHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetOffWorkTimeLevel() const
{
    return m_offWorkTimeLevel;
}

bool DescribeRiskLoginDetectConfigEDRResponse::OffWorkTimeLevelHasBeenSet() const
{
    return m_offWorkTimeLevelHasBeenSet;
}

string DescribeRiskLoginDetectConfigEDRResponse::GetWorkTimeStart() const
{
    return m_workTimeStart;
}

bool DescribeRiskLoginDetectConfigEDRResponse::WorkTimeStartHasBeenSet() const
{
    return m_workTimeStartHasBeenSet;
}

string DescribeRiskLoginDetectConfigEDRResponse::GetWorkTimeEnd() const
{
    return m_workTimeEnd;
}

bool DescribeRiskLoginDetectConfigEDRResponse::WorkTimeEndHasBeenSet() const
{
    return m_workTimeEndHasBeenSet;
}

string DescribeRiskLoginDetectConfigEDRResponse::GetWorkDays() const
{
    return m_workDays;
}

bool DescribeRiskLoginDetectConfigEDRResponse::WorkDaysHasBeenSet() const
{
    return m_workDaysHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetAutoLearnEnable() const
{
    return m_autoLearnEnable;
}

bool DescribeRiskLoginDetectConfigEDRResponse::AutoLearnEnableHasBeenSet() const
{
    return m_autoLearnEnableHasBeenSet;
}

uint64_t DescribeRiskLoginDetectConfigEDRResponse::GetScope() const
{
    return m_scope;
}

bool DescribeRiskLoginDetectConfigEDRResponse::ScopeHasBeenSet() const
{
    return m_scopeHasBeenSet;
}

vector<string> DescribeRiskLoginDetectConfigEDRResponse::GetQuuids() const
{
    return m_quuids;
}

bool DescribeRiskLoginDetectConfigEDRResponse::QuuidsHasBeenSet() const
{
    return m_quuidsHasBeenSet;
}

vector<string> DescribeRiskLoginDetectConfigEDRResponse::GetExcludeQuuids() const
{
    return m_excludeQuuids;
}

bool DescribeRiskLoginDetectConfigEDRResponse::ExcludeQuuidsHasBeenSet() const
{
    return m_excludeQuuidsHasBeenSet;
}

vector<string> DescribeRiskLoginDetectConfigEDRResponse::GetTagIds() const
{
    return m_tagIds;
}

bool DescribeRiskLoginDetectConfigEDRResponse::TagIdsHasBeenSet() const
{
    return m_tagIdsHasBeenSet;
}

bool DescribeRiskLoginDetectConfigEDRResponse::GetIsDefault() const
{
    return m_isDefault;
}

bool DescribeRiskLoginDetectConfigEDRResponse::IsDefaultHasBeenSet() const
{
    return m_isDefaultHasBeenSet;
}

string DescribeRiskLoginDetectConfigEDRResponse::GetModifyTime() const
{
    return m_modifyTime;
}

bool DescribeRiskLoginDetectConfigEDRResponse::ModifyTimeHasBeenSet() const
{
    return m_modifyTimeHasBeenSet;
}


