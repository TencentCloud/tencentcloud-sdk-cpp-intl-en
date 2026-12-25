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

#include <tencentcloud/csip/v20221121/model/CLSRegionGroupInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

CLSRegionGroupInfo::CLSRegionGroupInfo() :
    m_groupHasBeenSet(false),
    m_storeRegionsHasBeenSet(false)
{
}

CoreInternalOutcome CLSRegionGroupInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Group") && !value["Group"].IsNull())
    {
        if (!value["Group"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CLSRegionGroupInfo.Group` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_group = string(value["Group"].GetString());
        m_groupHasBeenSet = true;
    }

    if (value.HasMember("StoreRegions") && !value["StoreRegions"].IsNull())
    {
        if (!value["StoreRegions"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CLSRegionGroupInfo.StoreRegions` is not array type"));

        const rapidjson::Value &tmpValue = value["StoreRegions"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CLSRegionInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_storeRegions.push_back(item);
        }
        m_storeRegionsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CLSRegionGroupInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_groupHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Group";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_group.c_str(), allocator).Move(), allocator);
    }

    if (m_storeRegionsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StoreRegions";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_storeRegions.begin(); itr != m_storeRegions.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string CLSRegionGroupInfo::GetGroup() const
{
    return m_group;
}

void CLSRegionGroupInfo::SetGroup(const string& _group)
{
    m_group = _group;
    m_groupHasBeenSet = true;
}

bool CLSRegionGroupInfo::GroupHasBeenSet() const
{
    return m_groupHasBeenSet;
}

vector<CLSRegionInfo> CLSRegionGroupInfo::GetStoreRegions() const
{
    return m_storeRegions;
}

void CLSRegionGroupInfo::SetStoreRegions(const vector<CLSRegionInfo>& _storeRegions)
{
    m_storeRegions = _storeRegions;
    m_storeRegionsHasBeenSet = true;
}

bool CLSRegionGroupInfo::StoreRegionsHasBeenSet() const
{
    return m_storeRegionsHasBeenSet;
}

