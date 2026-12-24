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

#include <tencentcloud/csip/v20221121/model/LogAnalysisPayItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisPayItem::LogAnalysisPayItem() :
    m_itemTypeHasBeenSet(false),
    m_logStorageHasBeenSet(false),
    m_logIngestionHasBeenSet(false),
    m_beginTimeHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_orderStatusHasBeenSet(false),
    m_payModeHasBeenSet(false),
    m_autoRenewHasBeenSet(false),
    m_timeSpanHasBeenSet(false),
    m_timeUnitHasBeenSet(false),
    m_resourceIdHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisPayItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ItemType") && !value["ItemType"].IsNull())
    {
        if (!value["ItemType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.ItemType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_itemType = string(value["ItemType"].GetString());
        m_itemTypeHasBeenSet = true;
    }

    if (value.HasMember("LogStorage") && !value["LogStorage"].IsNull())
    {
        if (!value["LogStorage"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.LogStorage` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logStorage = value["LogStorage"].GetInt64();
        m_logStorageHasBeenSet = true;
    }

    if (value.HasMember("LogIngestion") && !value["LogIngestion"].IsNull())
    {
        if (!value["LogIngestion"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.LogIngestion` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_logIngestion = value["LogIngestion"].GetInt64();
        m_logIngestionHasBeenSet = true;
    }

    if (value.HasMember("BeginTime") && !value["BeginTime"].IsNull())
    {
        if (!value["BeginTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.BeginTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_beginTime = string(value["BeginTime"].GetString());
        m_beginTimeHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("OrderStatus") && !value["OrderStatus"].IsNull())
    {
        if (!value["OrderStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.OrderStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_orderStatus = value["OrderStatus"].GetInt64();
        m_orderStatusHasBeenSet = true;
    }

    if (value.HasMember("PayMode") && !value["PayMode"].IsNull())
    {
        if (!value["PayMode"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.PayMode` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_payMode = value["PayMode"].GetInt64();
        m_payModeHasBeenSet = true;
    }

    if (value.HasMember("AutoRenew") && !value["AutoRenew"].IsNull())
    {
        if (!value["AutoRenew"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.AutoRenew` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_autoRenew = value["AutoRenew"].GetInt64();
        m_autoRenewHasBeenSet = true;
    }

    if (value.HasMember("TimeSpan") && !value["TimeSpan"].IsNull())
    {
        if (!value["TimeSpan"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.TimeSpan` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeSpan = value["TimeSpan"].GetInt64();
        m_timeSpanHasBeenSet = true;
    }

    if (value.HasMember("TimeUnit") && !value["TimeUnit"].IsNull())
    {
        if (!value["TimeUnit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.TimeUnit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_timeUnit = string(value["TimeUnit"].GetString());
        m_timeUnitHasBeenSet = true;
    }

    if (value.HasMember("ResourceId") && !value["ResourceId"].IsNull())
    {
        if (!value["ResourceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisPayItem.ResourceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceId = string(value["ResourceId"].GetString());
        m_resourceIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisPayItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_itemTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ItemType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_itemType.c_str(), allocator).Move(), allocator);
    }

    if (m_logStorageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogStorage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logStorage, allocator);
    }

    if (m_logIngestionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogIngestion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_logIngestion, allocator);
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

    if (m_orderStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OrderStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_orderStatus, allocator);
    }

    if (m_payModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_payMode, allocator);
    }

    if (m_autoRenewHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AutoRenew";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_autoRenew, allocator);
    }

    if (m_timeSpanHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeSpan";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeSpan, allocator);
    }

    if (m_timeUnitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeUnit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_timeUnit.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceId.c_str(), allocator).Move(), allocator);
    }

}


string LogAnalysisPayItem::GetItemType() const
{
    return m_itemType;
}

void LogAnalysisPayItem::SetItemType(const string& _itemType)
{
    m_itemType = _itemType;
    m_itemTypeHasBeenSet = true;
}

bool LogAnalysisPayItem::ItemTypeHasBeenSet() const
{
    return m_itemTypeHasBeenSet;
}

int64_t LogAnalysisPayItem::GetLogStorage() const
{
    return m_logStorage;
}

void LogAnalysisPayItem::SetLogStorage(const int64_t& _logStorage)
{
    m_logStorage = _logStorage;
    m_logStorageHasBeenSet = true;
}

bool LogAnalysisPayItem::LogStorageHasBeenSet() const
{
    return m_logStorageHasBeenSet;
}

int64_t LogAnalysisPayItem::GetLogIngestion() const
{
    return m_logIngestion;
}

void LogAnalysisPayItem::SetLogIngestion(const int64_t& _logIngestion)
{
    m_logIngestion = _logIngestion;
    m_logIngestionHasBeenSet = true;
}

bool LogAnalysisPayItem::LogIngestionHasBeenSet() const
{
    return m_logIngestionHasBeenSet;
}

string LogAnalysisPayItem::GetBeginTime() const
{
    return m_beginTime;
}

void LogAnalysisPayItem::SetBeginTime(const string& _beginTime)
{
    m_beginTime = _beginTime;
    m_beginTimeHasBeenSet = true;
}

bool LogAnalysisPayItem::BeginTimeHasBeenSet() const
{
    return m_beginTimeHasBeenSet;
}

string LogAnalysisPayItem::GetEndTime() const
{
    return m_endTime;
}

void LogAnalysisPayItem::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool LogAnalysisPayItem::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

int64_t LogAnalysisPayItem::GetOrderStatus() const
{
    return m_orderStatus;
}

void LogAnalysisPayItem::SetOrderStatus(const int64_t& _orderStatus)
{
    m_orderStatus = _orderStatus;
    m_orderStatusHasBeenSet = true;
}

bool LogAnalysisPayItem::OrderStatusHasBeenSet() const
{
    return m_orderStatusHasBeenSet;
}

int64_t LogAnalysisPayItem::GetPayMode() const
{
    return m_payMode;
}

void LogAnalysisPayItem::SetPayMode(const int64_t& _payMode)
{
    m_payMode = _payMode;
    m_payModeHasBeenSet = true;
}

bool LogAnalysisPayItem::PayModeHasBeenSet() const
{
    return m_payModeHasBeenSet;
}

int64_t LogAnalysisPayItem::GetAutoRenew() const
{
    return m_autoRenew;
}

void LogAnalysisPayItem::SetAutoRenew(const int64_t& _autoRenew)
{
    m_autoRenew = _autoRenew;
    m_autoRenewHasBeenSet = true;
}

bool LogAnalysisPayItem::AutoRenewHasBeenSet() const
{
    return m_autoRenewHasBeenSet;
}

int64_t LogAnalysisPayItem::GetTimeSpan() const
{
    return m_timeSpan;
}

void LogAnalysisPayItem::SetTimeSpan(const int64_t& _timeSpan)
{
    m_timeSpan = _timeSpan;
    m_timeSpanHasBeenSet = true;
}

bool LogAnalysisPayItem::TimeSpanHasBeenSet() const
{
    return m_timeSpanHasBeenSet;
}

string LogAnalysisPayItem::GetTimeUnit() const
{
    return m_timeUnit;
}

void LogAnalysisPayItem::SetTimeUnit(const string& _timeUnit)
{
    m_timeUnit = _timeUnit;
    m_timeUnitHasBeenSet = true;
}

bool LogAnalysisPayItem::TimeUnitHasBeenSet() const
{
    return m_timeUnitHasBeenSet;
}

string LogAnalysisPayItem::GetResourceId() const
{
    return m_resourceId;
}

void LogAnalysisPayItem::SetResourceId(const string& _resourceId)
{
    m_resourceId = _resourceId;
    m_resourceIdHasBeenSet = true;
}

bool LogAnalysisPayItem::ResourceIdHasBeenSet() const
{
    return m_resourceIdHasBeenSet;
}

