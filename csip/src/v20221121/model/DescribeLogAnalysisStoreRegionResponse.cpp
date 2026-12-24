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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisStoreRegionResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisStoreRegionResponse::DescribeLogAnalysisStoreRegionResponse() :
    m_storeRegionHasBeenSet(false),
    m_allowedChangeRegionHasBeenSet(false),
    m_changePendingHasBeenSet(false),
    m_nextChangeTimeHasBeenSet(false),
    m_backupExpireTimeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeLogAnalysisStoreRegionResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("StoreRegion") && !rsp["StoreRegion"].IsNull())
    {
        if (!rsp["StoreRegion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `StoreRegion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_storeRegion = string(rsp["StoreRegion"].GetString());
        m_storeRegionHasBeenSet = true;
    }

    if (rsp.HasMember("AllowedChangeRegion") && !rsp["AllowedChangeRegion"].IsNull())
    {
        if (!rsp["AllowedChangeRegion"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `AllowedChangeRegion` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_allowedChangeRegion = rsp["AllowedChangeRegion"].GetBool();
        m_allowedChangeRegionHasBeenSet = true;
    }

    if (rsp.HasMember("ChangePending") && !rsp["ChangePending"].IsNull())
    {
        if (!rsp["ChangePending"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ChangePending` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_changePending = rsp["ChangePending"].GetBool();
        m_changePendingHasBeenSet = true;
    }

    if (rsp.HasMember("NextChangeTime") && !rsp["NextChangeTime"].IsNull())
    {
        if (!rsp["NextChangeTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NextChangeTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nextChangeTime = string(rsp["NextChangeTime"].GetString());
        m_nextChangeTimeHasBeenSet = true;
    }

    if (rsp.HasMember("BackupExpireTime") && !rsp["BackupExpireTime"].IsNull())
    {
        if (!rsp["BackupExpireTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BackupExpireTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_backupExpireTime = string(rsp["BackupExpireTime"].GetString());
        m_backupExpireTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeLogAnalysisStoreRegionResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_storeRegionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StoreRegion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_storeRegion.c_str(), allocator).Move(), allocator);
    }

    if (m_allowedChangeRegionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowedChangeRegion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_allowedChangeRegion, allocator);
    }

    if (m_changePendingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChangePending";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_changePending, allocator);
    }

    if (m_nextChangeTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NextChangeTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nextChangeTime.c_str(), allocator).Move(), allocator);
    }

    if (m_backupExpireTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BackupExpireTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_backupExpireTime.c_str(), allocator).Move(), allocator);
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


string DescribeLogAnalysisStoreRegionResponse::GetStoreRegion() const
{
    return m_storeRegion;
}

bool DescribeLogAnalysisStoreRegionResponse::StoreRegionHasBeenSet() const
{
    return m_storeRegionHasBeenSet;
}

bool DescribeLogAnalysisStoreRegionResponse::GetAllowedChangeRegion() const
{
    return m_allowedChangeRegion;
}

bool DescribeLogAnalysisStoreRegionResponse::AllowedChangeRegionHasBeenSet() const
{
    return m_allowedChangeRegionHasBeenSet;
}

bool DescribeLogAnalysisStoreRegionResponse::GetChangePending() const
{
    return m_changePending;
}

bool DescribeLogAnalysisStoreRegionResponse::ChangePendingHasBeenSet() const
{
    return m_changePendingHasBeenSet;
}

string DescribeLogAnalysisStoreRegionResponse::GetNextChangeTime() const
{
    return m_nextChangeTime;
}

bool DescribeLogAnalysisStoreRegionResponse::NextChangeTimeHasBeenSet() const
{
    return m_nextChangeTimeHasBeenSet;
}

string DescribeLogAnalysisStoreRegionResponse::GetBackupExpireTime() const
{
    return m_backupExpireTime;
}

bool DescribeLogAnalysisStoreRegionResponse::BackupExpireTimeHasBeenSet() const
{
    return m_backupExpireTimeHasBeenSet;
}


