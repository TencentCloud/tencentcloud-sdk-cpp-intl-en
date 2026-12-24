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

#include <tencentcloud/csip/v20221121/model/DescribeLogAnalysisPayInfoResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

DescribeLogAnalysisPayInfoResponse::DescribeLogAnalysisPayInfoResponse() :
    m_appIDHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_nickNameHasBeenSet(false),
    m_logIngestionHasBeenSet(false),
    m_logStorageHasBeenSet(false),
    m_usedLogStorageHasBeenSet(false),
    m_beginTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_timeNowHasBeenSet(false),
    m_isSelfBuyHasBeenSet(false),
    m_isShareToOtherHasBeenSet(false),
    m_betaEndTimeHasBeenSet(false),
    m_itemsHasBeenSet(false),
    m_orderStatusHasBeenSet(false)
{
}

CoreInternalOutcome DescribeLogAnalysisPayInfoResponse::Deserialize(const string &payload)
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


    if (rsp.HasMember("AppID") && !rsp["AppID"].IsNull())
    {
        if (!rsp["AppID"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AppID` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_appID = rsp["AppID"].GetUint64();
        m_appIDHasBeenSet = true;
    }

    if (rsp.HasMember("Uin") && !rsp["Uin"].IsNull())
    {
        if (!rsp["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(rsp["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (rsp.HasMember("NickName") && !rsp["NickName"].IsNull())
    {
        if (!rsp["NickName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NickName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nickName = string(rsp["NickName"].GetString());
        m_nickNameHasBeenSet = true;
    }

    if (rsp.HasMember("LogIngestion") && !rsp["LogIngestion"].IsNull())
    {
        if (!rsp["LogIngestion"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogIngestion` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logIngestion = rsp["LogIngestion"].GetInt64();
        m_logIngestionHasBeenSet = true;
    }

    if (rsp.HasMember("LogStorage") && !rsp["LogStorage"].IsNull())
    {
        if (!rsp["LogStorage"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogStorage` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logStorage = rsp["LogStorage"].GetInt64();
        m_logStorageHasBeenSet = true;
    }

    if (rsp.HasMember("UsedLogStorage") && !rsp["UsedLogStorage"].IsNull())
    {
        if (!rsp["UsedLogStorage"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `UsedLogStorage` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_usedLogStorage = rsp["UsedLogStorage"].GetDouble();
        m_usedLogStorageHasBeenSet = true;
    }

    if (rsp.HasMember("BeginTime") && !rsp["BeginTime"].IsNull())
    {
        if (!rsp["BeginTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BeginTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_beginTime = string(rsp["BeginTime"].GetString());
        m_beginTimeHasBeenSet = true;
    }

    if (rsp.HasMember("EndTime") && !rsp["EndTime"].IsNull())
    {
        if (!rsp["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(rsp["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (rsp.HasMember("TimeNow") && !rsp["TimeNow"].IsNull())
    {
        if (!rsp["TimeNow"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TimeNow` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeNow = string(rsp["TimeNow"].GetString());
        m_timeNowHasBeenSet = true;
    }

    if (rsp.HasMember("IsSelfBuy") && !rsp["IsSelfBuy"].IsNull())
    {
        if (!rsp["IsSelfBuy"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `IsSelfBuy` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isSelfBuy = rsp["IsSelfBuy"].GetInt64();
        m_isSelfBuyHasBeenSet = true;
    }

    if (rsp.HasMember("IsShareToOther") && !rsp["IsShareToOther"].IsNull())
    {
        if (!rsp["IsShareToOther"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `IsShareToOther` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isShareToOther = rsp["IsShareToOther"].GetInt64();
        m_isShareToOtherHasBeenSet = true;
    }

    if (rsp.HasMember("BetaEndTime") && !rsp["BetaEndTime"].IsNull())
    {
        if (!rsp["BetaEndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `BetaEndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_betaEndTime = string(rsp["BetaEndTime"].GetString());
        m_betaEndTimeHasBeenSet = true;
    }

    if (rsp.HasMember("Items") && !rsp["Items"].IsNull())
    {
        if (!rsp["Items"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Items` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Items"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogAnalysisPayItem item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_items.push_back(item);
        }
        m_itemsHasBeenSet = true;
    }

    if (rsp.HasMember("OrderStatus") && !rsp["OrderStatus"].IsNull())
    {
        if (!rsp["OrderStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `OrderStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_orderStatus = rsp["OrderStatus"].GetInt64();
        m_orderStatusHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeLogAnalysisPayInfoResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_appIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appID, allocator);
    }

    if (m_uinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uin.c_str(), allocator).Move(), allocator);
    }

    if (m_nickNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NickName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nickName.c_str(), allocator).Move(), allocator);
    }

    if (m_logIngestionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogIngestion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logIngestion, allocator);
    }

    if (m_logStorageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogStorage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logStorage, allocator);
    }

    if (m_usedLogStorageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UsedLogStorage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_usedLogStorage, allocator);
    }

    if (m_beginTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BeginTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_beginTime.c_str(), allocator).Move(), allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_timeNowHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeNow";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeNow.c_str(), allocator).Move(), allocator);
    }

    if (m_isSelfBuyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsSelfBuy";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isSelfBuy, allocator);
    }

    if (m_isShareToOtherHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsShareToOther";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isShareToOther, allocator);
    }

    if (m_betaEndTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BetaEndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_betaEndTime.c_str(), allocator).Move(), allocator);
    }

    if (m_itemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Items";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_items.begin(); itr != m_items.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_orderStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_orderStatus, allocator);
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


uint64_t DescribeLogAnalysisPayInfoResponse::GetAppID() const
{
    return m_appID;
}

bool DescribeLogAnalysisPayInfoResponse::AppIDHasBeenSet() const
{
    return m_appIDHasBeenSet;
}

string DescribeLogAnalysisPayInfoResponse::GetUin() const
{
    return m_uin;
}

bool DescribeLogAnalysisPayInfoResponse::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string DescribeLogAnalysisPayInfoResponse::GetNickName() const
{
    return m_nickName;
}

bool DescribeLogAnalysisPayInfoResponse::NickNameHasBeenSet() const
{
    return m_nickNameHasBeenSet;
}

int64_t DescribeLogAnalysisPayInfoResponse::GetLogIngestion() const
{
    return m_logIngestion;
}

bool DescribeLogAnalysisPayInfoResponse::LogIngestionHasBeenSet() const
{
    return m_logIngestionHasBeenSet;
}

int64_t DescribeLogAnalysisPayInfoResponse::GetLogStorage() const
{
    return m_logStorage;
}

bool DescribeLogAnalysisPayInfoResponse::LogStorageHasBeenSet() const
{
    return m_logStorageHasBeenSet;
}

double DescribeLogAnalysisPayInfoResponse::GetUsedLogStorage() const
{
    return m_usedLogStorage;
}

bool DescribeLogAnalysisPayInfoResponse::UsedLogStorageHasBeenSet() const
{
    return m_usedLogStorageHasBeenSet;
}

string DescribeLogAnalysisPayInfoResponse::GetBeginTime() const
{
    return m_beginTime;
}

bool DescribeLogAnalysisPayInfoResponse::BeginTimeHasBeenSet() const
{
    return m_beginTimeHasBeenSet;
}

string DescribeLogAnalysisPayInfoResponse::GetEndTime() const
{
    return m_endTime;
}

bool DescribeLogAnalysisPayInfoResponse::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

string DescribeLogAnalysisPayInfoResponse::GetTimeNow() const
{
    return m_timeNow;
}

bool DescribeLogAnalysisPayInfoResponse::TimeNowHasBeenSet() const
{
    return m_timeNowHasBeenSet;
}

int64_t DescribeLogAnalysisPayInfoResponse::GetIsSelfBuy() const
{
    return m_isSelfBuy;
}

bool DescribeLogAnalysisPayInfoResponse::IsSelfBuyHasBeenSet() const
{
    return m_isSelfBuyHasBeenSet;
}

int64_t DescribeLogAnalysisPayInfoResponse::GetIsShareToOther() const
{
    return m_isShareToOther;
}

bool DescribeLogAnalysisPayInfoResponse::IsShareToOtherHasBeenSet() const
{
    return m_isShareToOtherHasBeenSet;
}

string DescribeLogAnalysisPayInfoResponse::GetBetaEndTime() const
{
    return m_betaEndTime;
}

bool DescribeLogAnalysisPayInfoResponse::BetaEndTimeHasBeenSet() const
{
    return m_betaEndTimeHasBeenSet;
}

vector<LogAnalysisPayItem> DescribeLogAnalysisPayInfoResponse::GetItems() const
{
    return m_items;
}

bool DescribeLogAnalysisPayInfoResponse::ItemsHasBeenSet() const
{
    return m_itemsHasBeenSet;
}

int64_t DescribeLogAnalysisPayInfoResponse::GetOrderStatus() const
{
    return m_orderStatus;
}

bool DescribeLogAnalysisPayInfoResponse::OrderStatusHasBeenSet() const
{
    return m_orderStatusHasBeenSet;
}


