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

#include <tencentcloud/csip/v20221121/model/DescribeVulFixSnapshotPreCheckResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeVulFixSnapshotPreCheckResponse::DescribeVulFixSnapshotPreCheckResponse() :
    m_totalCountHasBeenSet(false),
    m_lighthouseCountHasBeenSet(false),
    m_reusableSnapshotCountHasBeenSet(false),
    m_snapshotUnavailableCountHasBeenSet(false),
    m_dataHasBeenSet(false)
{
}

CoreInternalOutcome DescribeVulFixSnapshotPreCheckResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("TotalCount") && !rsp["TotalCount"].IsNull())
    {
        if (!rsp["TotalCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TotalCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = rsp["TotalCount"].GetInt64();
        m_totalCountHasBeenSet = true;
    }

    if (rsp.HasMember("LighthouseCount") && !rsp["LighthouseCount"].IsNull())
    {
        if (!rsp["LighthouseCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LighthouseCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_lighthouseCount = rsp["LighthouseCount"].GetInt64();
        m_lighthouseCountHasBeenSet = true;
    }

    if (rsp.HasMember("ReusableSnapshotCount") && !rsp["ReusableSnapshotCount"].IsNull())
    {
        if (!rsp["ReusableSnapshotCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ReusableSnapshotCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_reusableSnapshotCount = rsp["ReusableSnapshotCount"].GetInt64();
        m_reusableSnapshotCountHasBeenSet = true;
    }

    if (rsp.HasMember("SnapshotUnavailableCount") && !rsp["SnapshotUnavailableCount"].IsNull())
    {
        if (!rsp["SnapshotUnavailableCount"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SnapshotUnavailableCount` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_snapshotUnavailableCount = rsp["SnapshotUnavailableCount"].GetInt64();
        m_snapshotUnavailableCountHasBeenSet = true;
    }

    if (rsp.HasMember("Data") && !rsp["Data"].IsNull())
    {
        if (!rsp["Data"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Data` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Data"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            VulFixSnapshotPreCheckItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_data.push_back(item);
        }
        m_dataHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeVulFixSnapshotPreCheckResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_totalCount, allocator);
    }

    if (m_lighthouseCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LighthouseCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_lighthouseCount, allocator);
    }

    if (m_reusableSnapshotCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReusableSnapshotCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_reusableSnapshotCount, allocator);
    }

    if (m_snapshotUnavailableCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SnapshotUnavailableCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_snapshotUnavailableCount, allocator);
    }

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_data.begin(); itr != m_data.end(); ++itr, ++i)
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


int64_t DescribeVulFixSnapshotPreCheckResponse::GetTotalCount() const
{
    return m_totalCount;
}

bool DescribeVulFixSnapshotPreCheckResponse::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

int64_t DescribeVulFixSnapshotPreCheckResponse::GetLighthouseCount() const
{
    return m_lighthouseCount;
}

bool DescribeVulFixSnapshotPreCheckResponse::LighthouseCountHasBeenSet() const
{
    return m_lighthouseCountHasBeenSet;
}

int64_t DescribeVulFixSnapshotPreCheckResponse::GetReusableSnapshotCount() const
{
    return m_reusableSnapshotCount;
}

bool DescribeVulFixSnapshotPreCheckResponse::ReusableSnapshotCountHasBeenSet() const
{
    return m_reusableSnapshotCountHasBeenSet;
}

int64_t DescribeVulFixSnapshotPreCheckResponse::GetSnapshotUnavailableCount() const
{
    return m_snapshotUnavailableCount;
}

bool DescribeVulFixSnapshotPreCheckResponse::SnapshotUnavailableCountHasBeenSet() const
{
    return m_snapshotUnavailableCountHasBeenSet;
}

vector<VulFixSnapshotPreCheckItem> DescribeVulFixSnapshotPreCheckResponse::GetData() const
{
    return m_data;
}

bool DescribeVulFixSnapshotPreCheckResponse::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}


