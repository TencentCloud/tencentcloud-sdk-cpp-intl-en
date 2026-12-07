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

#include <tencentcloud/tcsas/v20250106/model/DescribeAppReportDetailedData.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeAppReportDetailedData::DescribeAppReportDetailedData() :
    m_activeDeviceNumHasBeenSet(false),
    m_adEffectiveShowNumHasBeenSet(false),
    m_adEstimatedIncomeHasBeenSet(false),
    m_dataTimeHasBeenSet(false),
    m_mNGAvgDurationHasBeenSet(false),
    m_mNGOpenNumHasBeenSet(false),
    m_mNPAvgDurationHasBeenSet(false),
    m_mNPOpenNumHasBeenSet(false),
    m_newDeviceNumHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAppReportDetailedData::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ActiveDeviceNum") && !value["ActiveDeviceNum"].IsNull())
    {
        if (!value["ActiveDeviceNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.ActiveDeviceNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_activeDeviceNum = value["ActiveDeviceNum"].GetInt64();
        m_activeDeviceNumHasBeenSet = true;
    }

    if (value.HasMember("AdEffectiveShowNum") && !value["AdEffectiveShowNum"].IsNull())
    {
        if (!value["AdEffectiveShowNum"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.AdEffectiveShowNum` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_adEffectiveShowNum = string(value["AdEffectiveShowNum"].GetString());
        m_adEffectiveShowNumHasBeenSet = true;
    }

    if (value.HasMember("AdEstimatedIncome") && !value["AdEstimatedIncome"].IsNull())
    {
        if (!value["AdEstimatedIncome"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.AdEstimatedIncome` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_adEstimatedIncome = string(value["AdEstimatedIncome"].GetString());
        m_adEstimatedIncomeHasBeenSet = true;
    }

    if (value.HasMember("DataTime") && !value["DataTime"].IsNull())
    {
        if (!value["DataTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.DataTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dataTime = string(value["DataTime"].GetString());
        m_dataTimeHasBeenSet = true;
    }

    if (value.HasMember("MNGAvgDuration") && !value["MNGAvgDuration"].IsNull())
    {
        if (!value["MNGAvgDuration"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.MNGAvgDuration` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mNGAvgDuration = string(value["MNGAvgDuration"].GetString());
        m_mNGAvgDurationHasBeenSet = true;
    }

    if (value.HasMember("MNGOpenNum") && !value["MNGOpenNum"].IsNull())
    {
        if (!value["MNGOpenNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.MNGOpenNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mNGOpenNum = value["MNGOpenNum"].GetInt64();
        m_mNGOpenNumHasBeenSet = true;
    }

    if (value.HasMember("MNPAvgDuration") && !value["MNPAvgDuration"].IsNull())
    {
        if (!value["MNPAvgDuration"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.MNPAvgDuration` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mNPAvgDuration = string(value["MNPAvgDuration"].GetString());
        m_mNPAvgDurationHasBeenSet = true;
    }

    if (value.HasMember("MNPOpenNum") && !value["MNPOpenNum"].IsNull())
    {
        if (!value["MNPOpenNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.MNPOpenNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mNPOpenNum = value["MNPOpenNum"].GetInt64();
        m_mNPOpenNumHasBeenSet = true;
    }

    if (value.HasMember("NewDeviceNum") && !value["NewDeviceNum"].IsNull())
    {
        if (!value["NewDeviceNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportDetailedData.NewDeviceNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_newDeviceNum = value["NewDeviceNum"].GetInt64();
        m_newDeviceNumHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeAppReportDetailedData::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_activeDeviceNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActiveDeviceNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_activeDeviceNum, allocator);
    }

    if (m_adEffectiveShowNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdEffectiveShowNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_adEffectiveShowNum.c_str(), allocator).Move(), allocator);
    }

    if (m_adEstimatedIncomeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdEstimatedIncome";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_adEstimatedIncome.c_str(), allocator).Move(), allocator);
    }

    if (m_dataTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DataTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dataTime.c_str(), allocator).Move(), allocator);
    }

    if (m_mNGAvgDurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNGAvgDuration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mNGAvgDuration.c_str(), allocator).Move(), allocator);
    }

    if (m_mNGOpenNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNGOpenNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mNGOpenNum, allocator);
    }

    if (m_mNPAvgDurationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPAvgDuration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mNPAvgDuration.c_str(), allocator).Move(), allocator);
    }

    if (m_mNPOpenNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPOpenNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mNPOpenNum, allocator);
    }

    if (m_newDeviceNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NewDeviceNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_newDeviceNum, allocator);
    }

}


int64_t DescribeAppReportDetailedData::GetActiveDeviceNum() const
{
    return m_activeDeviceNum;
}

void DescribeAppReportDetailedData::SetActiveDeviceNum(const int64_t& _activeDeviceNum)
{
    m_activeDeviceNum = _activeDeviceNum;
    m_activeDeviceNumHasBeenSet = true;
}

bool DescribeAppReportDetailedData::ActiveDeviceNumHasBeenSet() const
{
    return m_activeDeviceNumHasBeenSet;
}

string DescribeAppReportDetailedData::GetAdEffectiveShowNum() const
{
    return m_adEffectiveShowNum;
}

void DescribeAppReportDetailedData::SetAdEffectiveShowNum(const string& _adEffectiveShowNum)
{
    m_adEffectiveShowNum = _adEffectiveShowNum;
    m_adEffectiveShowNumHasBeenSet = true;
}

bool DescribeAppReportDetailedData::AdEffectiveShowNumHasBeenSet() const
{
    return m_adEffectiveShowNumHasBeenSet;
}

string DescribeAppReportDetailedData::GetAdEstimatedIncome() const
{
    return m_adEstimatedIncome;
}

void DescribeAppReportDetailedData::SetAdEstimatedIncome(const string& _adEstimatedIncome)
{
    m_adEstimatedIncome = _adEstimatedIncome;
    m_adEstimatedIncomeHasBeenSet = true;
}

bool DescribeAppReportDetailedData::AdEstimatedIncomeHasBeenSet() const
{
    return m_adEstimatedIncomeHasBeenSet;
}

string DescribeAppReportDetailedData::GetDataTime() const
{
    return m_dataTime;
}

void DescribeAppReportDetailedData::SetDataTime(const string& _dataTime)
{
    m_dataTime = _dataTime;
    m_dataTimeHasBeenSet = true;
}

bool DescribeAppReportDetailedData::DataTimeHasBeenSet() const
{
    return m_dataTimeHasBeenSet;
}

string DescribeAppReportDetailedData::GetMNGAvgDuration() const
{
    return m_mNGAvgDuration;
}

void DescribeAppReportDetailedData::SetMNGAvgDuration(const string& _mNGAvgDuration)
{
    m_mNGAvgDuration = _mNGAvgDuration;
    m_mNGAvgDurationHasBeenSet = true;
}

bool DescribeAppReportDetailedData::MNGAvgDurationHasBeenSet() const
{
    return m_mNGAvgDurationHasBeenSet;
}

int64_t DescribeAppReportDetailedData::GetMNGOpenNum() const
{
    return m_mNGOpenNum;
}

void DescribeAppReportDetailedData::SetMNGOpenNum(const int64_t& _mNGOpenNum)
{
    m_mNGOpenNum = _mNGOpenNum;
    m_mNGOpenNumHasBeenSet = true;
}

bool DescribeAppReportDetailedData::MNGOpenNumHasBeenSet() const
{
    return m_mNGOpenNumHasBeenSet;
}

string DescribeAppReportDetailedData::GetMNPAvgDuration() const
{
    return m_mNPAvgDuration;
}

void DescribeAppReportDetailedData::SetMNPAvgDuration(const string& _mNPAvgDuration)
{
    m_mNPAvgDuration = _mNPAvgDuration;
    m_mNPAvgDurationHasBeenSet = true;
}

bool DescribeAppReportDetailedData::MNPAvgDurationHasBeenSet() const
{
    return m_mNPAvgDurationHasBeenSet;
}

int64_t DescribeAppReportDetailedData::GetMNPOpenNum() const
{
    return m_mNPOpenNum;
}

void DescribeAppReportDetailedData::SetMNPOpenNum(const int64_t& _mNPOpenNum)
{
    m_mNPOpenNum = _mNPOpenNum;
    m_mNPOpenNumHasBeenSet = true;
}

bool DescribeAppReportDetailedData::MNPOpenNumHasBeenSet() const
{
    return m_mNPOpenNumHasBeenSet;
}

int64_t DescribeAppReportDetailedData::GetNewDeviceNum() const
{
    return m_newDeviceNum;
}

void DescribeAppReportDetailedData::SetNewDeviceNum(const int64_t& _newDeviceNum)
{
    m_newDeviceNum = _newDeviceNum;
    m_newDeviceNumHasBeenSet = true;
}

bool DescribeAppReportDetailedData::NewDeviceNumHasBeenSet() const
{
    return m_newDeviceNumHasBeenSet;
}

