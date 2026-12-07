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

#include <tencentcloud/tcsas/v20250106/model/DescribeDeviceRankRes.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeDeviceRankRes::DescribeDeviceRankRes() :
    m_activeDeviceRankHasBeenSet(false),
    m_newDeviceRankHasBeenSet(false)
{
}

CoreInternalOutcome DescribeDeviceRankRes::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ActiveDeviceRank") && !value["ActiveDeviceRank"].IsNull())
    {
        if (!value["ActiveDeviceRank"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankRes.ActiveDeviceRank` is not array type"));

        const rapidjson::Value &tmpValue = value["ActiveDeviceRank"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DescribeDeviceRankData item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_activeDeviceRank.push_back(item);
        }
        m_activeDeviceRankHasBeenSet = true;
    }

    if (value.HasMember("NewDeviceRank") && !value["NewDeviceRank"].IsNull())
    {
        if (!value["NewDeviceRank"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DescribeDeviceRankRes.NewDeviceRank` is not array type"));

        const rapidjson::Value &tmpValue = value["NewDeviceRank"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            DescribeDeviceRankData item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_newDeviceRank.push_back(item);
        }
        m_newDeviceRankHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeDeviceRankRes::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_activeDeviceRankHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActiveDeviceRank";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_activeDeviceRank.begin(); itr != m_activeDeviceRank.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_newDeviceRankHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NewDeviceRank";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_newDeviceRank.begin(); itr != m_newDeviceRank.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<DescribeDeviceRankData> DescribeDeviceRankRes::GetActiveDeviceRank() const
{
    return m_activeDeviceRank;
}

void DescribeDeviceRankRes::SetActiveDeviceRank(const vector<DescribeDeviceRankData>& _activeDeviceRank)
{
    m_activeDeviceRank = _activeDeviceRank;
    m_activeDeviceRankHasBeenSet = true;
}

bool DescribeDeviceRankRes::ActiveDeviceRankHasBeenSet() const
{
    return m_activeDeviceRankHasBeenSet;
}

vector<DescribeDeviceRankData> DescribeDeviceRankRes::GetNewDeviceRank() const
{
    return m_newDeviceRank;
}

void DescribeDeviceRankRes::SetNewDeviceRank(const vector<DescribeDeviceRankData>& _newDeviceRank)
{
    m_newDeviceRank = _newDeviceRank;
    m_newDeviceRankHasBeenSet = true;
}

bool DescribeDeviceRankRes::NewDeviceRankHasBeenSet() const
{
    return m_newDeviceRankHasBeenSet;
}

