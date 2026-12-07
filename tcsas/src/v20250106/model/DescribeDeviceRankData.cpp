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

#include <tencentcloud/tcsas/v20250106/model/DescribeDeviceRankData.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeDeviceRankData::DescribeDeviceRankData() :
    m_deviceNumHasBeenSet(false),
    m_mNPEngineTypeHasBeenSet(false),
    m_mNPIdHasBeenSet(false),
    m_mNPNameHasBeenSet(false),
    m_rankHasBeenSet(false)
{
}

CoreInternalOutcome DescribeDeviceRankData::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DeviceNum") && !value["DeviceNum"].IsNull())
    {
        if (!value["DeviceNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankData.DeviceNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_deviceNum = value["DeviceNum"].GetInt64();
        m_deviceNumHasBeenSet = true;
    }

    if (value.HasMember("MNPEngineType") && !value["MNPEngineType"].IsNull())
    {
        if (!value["MNPEngineType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankData.MNPEngineType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mNPEngineType = value["MNPEngineType"].GetInt64();
        m_mNPEngineTypeHasBeenSet = true;
    }

    if (value.HasMember("MNPId") && !value["MNPId"].IsNull())
    {
        if (!value["MNPId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankData.MNPId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mNPId = string(value["MNPId"].GetString());
        m_mNPIdHasBeenSet = true;
    }

    if (value.HasMember("MNPName") && !value["MNPName"].IsNull())
    {
        if (!value["MNPName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankData.MNPName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mNPName = string(value["MNPName"].GetString());
        m_mNPNameHasBeenSet = true;
    }

    if (value.HasMember("Rank") && !value["Rank"].IsNull())
    {
        if (!value["Rank"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankData.Rank` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rank = value["Rank"].GetInt64();
        m_rankHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeDeviceRankData::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_deviceNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeviceNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_deviceNum, allocator);
    }

    if (m_mNPEngineTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPEngineType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mNPEngineType, allocator);
    }

    if (m_mNPIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mNPId.c_str(), allocator).Move(), allocator);
    }

    if (m_mNPNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mNPName.c_str(), allocator).Move(), allocator);
    }

    if (m_rankHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rank";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rank, allocator);
    }

}


int64_t DescribeDeviceRankData::GetDeviceNum() const
{
    return m_deviceNum;
}

void DescribeDeviceRankData::SetDeviceNum(const int64_t& _deviceNum)
{
    m_deviceNum = _deviceNum;
    m_deviceNumHasBeenSet = true;
}

bool DescribeDeviceRankData::DeviceNumHasBeenSet() const
{
    return m_deviceNumHasBeenSet;
}

int64_t DescribeDeviceRankData::GetMNPEngineType() const
{
    return m_mNPEngineType;
}

void DescribeDeviceRankData::SetMNPEngineType(const int64_t& _mNPEngineType)
{
    m_mNPEngineType = _mNPEngineType;
    m_mNPEngineTypeHasBeenSet = true;
}

bool DescribeDeviceRankData::MNPEngineTypeHasBeenSet() const
{
    return m_mNPEngineTypeHasBeenSet;
}

string DescribeDeviceRankData::GetMNPId() const
{
    return m_mNPId;
}

void DescribeDeviceRankData::SetMNPId(const string& _mNPId)
{
    m_mNPId = _mNPId;
    m_mNPIdHasBeenSet = true;
}

bool DescribeDeviceRankData::MNPIdHasBeenSet() const
{
    return m_mNPIdHasBeenSet;
}

string DescribeDeviceRankData::GetMNPName() const
{
    return m_mNPName;
}

void DescribeDeviceRankData::SetMNPName(const string& _mNPName)
{
    m_mNPName = _mNPName;
    m_mNPNameHasBeenSet = true;
}

bool DescribeDeviceRankData::MNPNameHasBeenSet() const
{
    return m_mNPNameHasBeenSet;
}

int64_t DescribeDeviceRankData::GetRank() const
{
    return m_rank;
}

void DescribeDeviceRankData::SetRank(const int64_t& _rank)
{
    m_rank = _rank;
    m_rankHasBeenSet = true;
}

bool DescribeDeviceRankData::RankHasBeenSet() const
{
    return m_rankHasBeenSet;
}

