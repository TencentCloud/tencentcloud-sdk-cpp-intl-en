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

#include <tencentcloud/csip/v20221121/model/DescribeSkillScanUsageStatResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeSkillScanUsageStatResponse::DescribeSkillScanUsageStatResponse() :
    m_deductCountHasBeenSet(false),
    m_prepaidCountHasBeenSet(false),
    m_postpaidCountHasBeenSet(false)
{
}

CoreInternalOutcome DescribeSkillScanUsageStatResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("DeductCount") && !rsp["DeductCount"].IsNull())
    {
        if (!rsp["DeductCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DeductCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_deductCount = rsp["DeductCount"].GetInt64();
        m_deductCountHasBeenSet = true;
    }

    if (rsp.HasMember("PrepaidCount") && !rsp["PrepaidCount"].IsNull())
    {
        if (!rsp["PrepaidCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `PrepaidCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_prepaidCount = rsp["PrepaidCount"].GetInt64();
        m_prepaidCountHasBeenSet = true;
    }

    if (rsp.HasMember("PostpaidCount") && !rsp["PostpaidCount"].IsNull())
    {
        if (!rsp["PostpaidCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `PostpaidCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_postpaidCount = rsp["PostpaidCount"].GetInt64();
        m_postpaidCountHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeSkillScanUsageStatResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_deductCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeductCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_deductCount, allocator);
    }

    if (m_prepaidCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PrepaidCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_prepaidCount, allocator);
    }

    if (m_postpaidCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PostpaidCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_postpaidCount, allocator);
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


int64_t DescribeSkillScanUsageStatResponse::GetDeductCount() const
{
    return m_deductCount;
}

bool DescribeSkillScanUsageStatResponse::DeductCountHasBeenSet() const
{
    return m_deductCountHasBeenSet;
}

int64_t DescribeSkillScanUsageStatResponse::GetPrepaidCount() const
{
    return m_prepaidCount;
}

bool DescribeSkillScanUsageStatResponse::PrepaidCountHasBeenSet() const
{
    return m_prepaidCountHasBeenSet;
}

int64_t DescribeSkillScanUsageStatResponse::GetPostpaidCount() const
{
    return m_postpaidCount;
}

bool DescribeSkillScanUsageStatResponse::PostpaidCountHasBeenSet() const
{
    return m_postpaidCountHasBeenSet;
}


