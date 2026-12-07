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

#include <tencentcloud/tcsas/v20250106/model/DescribeApplicationUsageAnalysisRes.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeApplicationUsageAnalysisRes::DescribeApplicationUsageAnalysisRes() :
    m_activeUsersHasBeenSet(false),
    m_newUsersHasBeenSet(false),
    m_startsNumsHasBeenSet(false),
    m_avgUsageDurationHasBeenSet(false),
    m_advertImpressionsHasBeenSet(false),
    m_advertEstimatedEarningsHasBeenSet(false)
{
}

CoreInternalOutcome DescribeApplicationUsageAnalysisRes::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ActiveUsers") && !value["ActiveUsers"].IsNull())
    {
        if (!value["ActiveUsers"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeApplicationUsageAnalysisRes.ActiveUsers` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_activeUsers = value["ActiveUsers"].GetInt64();
        m_activeUsersHasBeenSet = true;
    }

    if (value.HasMember("NewUsers") && !value["NewUsers"].IsNull())
    {
        if (!value["NewUsers"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeApplicationUsageAnalysisRes.NewUsers` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_newUsers = value["NewUsers"].GetInt64();
        m_newUsersHasBeenSet = true;
    }

    if (value.HasMember("StartsNums") && !value["StartsNums"].IsNull())
    {
        if (!value["StartsNums"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeApplicationUsageAnalysisRes.StartsNums` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startsNums = value["StartsNums"].GetInt64();
        m_startsNumsHasBeenSet = true;
    }

    if (value.HasMember("AvgUsageDuration") && !value["AvgUsageDuration"].IsNull())
    {
        if (!value["AvgUsageDuration"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeApplicationUsageAnalysisRes.AvgUsageDuration` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_avgUsageDuration = string(value["AvgUsageDuration"].GetString());
        m_avgUsageDurationHasBeenSet = true;
    }

    if (value.HasMember("AdvertImpressions") && !value["AdvertImpressions"].IsNull())
    {
        if (!value["AdvertImpressions"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeApplicationUsageAnalysisRes.AdvertImpressions` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_advertImpressions = value["AdvertImpressions"].GetInt64();
        m_advertImpressionsHasBeenSet = true;
    }

    if (value.HasMember("AdvertEstimatedEarnings") && !value["AdvertEstimatedEarnings"].IsNull())
    {
        if (!value["AdvertEstimatedEarnings"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeApplicationUsageAnalysisRes.AdvertEstimatedEarnings` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_advertEstimatedEarnings = string(value["AdvertEstimatedEarnings"].GetString());
        m_advertEstimatedEarningsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeApplicationUsageAnalysisRes::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_activeUsersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActiveUsers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_activeUsers, allocator);
    }

    if (m_newUsersHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NewUsers";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_newUsers, allocator);
    }

    if (m_startsNumsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartsNums";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startsNums, allocator);
    }

    if (m_avgUsageDurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AvgUsageDuration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_avgUsageDuration.c_str(), allocator).Move(), allocator);
    }

    if (m_advertImpressionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvertImpressions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_advertImpressions, allocator);
    }

    if (m_advertEstimatedEarningsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdvertEstimatedEarnings";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_advertEstimatedEarnings.c_str(), allocator).Move(), allocator);
    }

}


int64_t DescribeApplicationUsageAnalysisRes::GetActiveUsers() const
{
    return m_activeUsers;
}

void DescribeApplicationUsageAnalysisRes::SetActiveUsers(const int64_t& _activeUsers)
{
    m_activeUsers = _activeUsers;
    m_activeUsersHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRes::ActiveUsersHasBeenSet() const
{
    return m_activeUsersHasBeenSet;
}

int64_t DescribeApplicationUsageAnalysisRes::GetNewUsers() const
{
    return m_newUsers;
}

void DescribeApplicationUsageAnalysisRes::SetNewUsers(const int64_t& _newUsers)
{
    m_newUsers = _newUsers;
    m_newUsersHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRes::NewUsersHasBeenSet() const
{
    return m_newUsersHasBeenSet;
}

int64_t DescribeApplicationUsageAnalysisRes::GetStartsNums() const
{
    return m_startsNums;
}

void DescribeApplicationUsageAnalysisRes::SetStartsNums(const int64_t& _startsNums)
{
    m_startsNums = _startsNums;
    m_startsNumsHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRes::StartsNumsHasBeenSet() const
{
    return m_startsNumsHasBeenSet;
}

string DescribeApplicationUsageAnalysisRes::GetAvgUsageDuration() const
{
    return m_avgUsageDuration;
}

void DescribeApplicationUsageAnalysisRes::SetAvgUsageDuration(const string& _avgUsageDuration)
{
    m_avgUsageDuration = _avgUsageDuration;
    m_avgUsageDurationHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRes::AvgUsageDurationHasBeenSet() const
{
    return m_avgUsageDurationHasBeenSet;
}

int64_t DescribeApplicationUsageAnalysisRes::GetAdvertImpressions() const
{
    return m_advertImpressions;
}

void DescribeApplicationUsageAnalysisRes::SetAdvertImpressions(const int64_t& _advertImpressions)
{
    m_advertImpressions = _advertImpressions;
    m_advertImpressionsHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRes::AdvertImpressionsHasBeenSet() const
{
    return m_advertImpressionsHasBeenSet;
}

string DescribeApplicationUsageAnalysisRes::GetAdvertEstimatedEarnings() const
{
    return m_advertEstimatedEarnings;
}

void DescribeApplicationUsageAnalysisRes::SetAdvertEstimatedEarnings(const string& _advertEstimatedEarnings)
{
    m_advertEstimatedEarnings = _advertEstimatedEarnings;
    m_advertEstimatedEarningsHasBeenSet = true;
}

bool DescribeApplicationUsageAnalysisRes::AdvertEstimatedEarningsHasBeenSet() const
{
    return m_advertEstimatedEarningsHasBeenSet;
}

