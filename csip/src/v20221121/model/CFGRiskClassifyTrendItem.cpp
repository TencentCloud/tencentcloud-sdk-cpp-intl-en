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

#include <tencentcloud/csip/v20221121/model/CFGRiskClassifyTrendItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

CFGRiskClassifyTrendItem::CFGRiskClassifyTrendItem() :
    m_classifyHasBeenSet(false),
    m_classifyNameHasBeenSet(false),
    m_trendListHasBeenSet(false)
{
}

CoreInternalOutcome CFGRiskClassifyTrendItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Classify") && !value["Classify"].IsNull())
    {
        if (!value["Classify"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFGRiskClassifyTrendItem.Classify` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_classify = string(value["Classify"].GetString());
        m_classifyHasBeenSet = true;
    }

    if (value.HasMember("ClassifyName") && !value["ClassifyName"].IsNull())
    {
        if (!value["ClassifyName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFGRiskClassifyTrendItem.ClassifyName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_classifyName = string(value["ClassifyName"].GetString());
        m_classifyNameHasBeenSet = true;
    }

    if (value.HasMember("TrendList") && !value["TrendList"].IsNull())
    {
        if (!value["TrendList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CFGRiskClassifyTrendItem.TrendList` is not array type"));

        const rapidjson::Value &tmpValue = value["TrendList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CFGRiskTrendPoint item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_trendList.push_back(item);
        }
        m_trendListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CFGRiskClassifyTrendItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_classifyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Classify";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_classify.c_str(), allocator).Move(), allocator);
    }

    if (m_classifyNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ClassifyName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_classifyName.c_str(), allocator).Move(), allocator);
    }

    if (m_trendListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TrendList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_trendList.begin(); itr != m_trendList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string CFGRiskClassifyTrendItem::GetClassify() const
{
    return m_classify;
}

void CFGRiskClassifyTrendItem::SetClassify(const string& _classify)
{
    m_classify = _classify;
    m_classifyHasBeenSet = true;
}

bool CFGRiskClassifyTrendItem::ClassifyHasBeenSet() const
{
    return m_classifyHasBeenSet;
}

string CFGRiskClassifyTrendItem::GetClassifyName() const
{
    return m_classifyName;
}

void CFGRiskClassifyTrendItem::SetClassifyName(const string& _classifyName)
{
    m_classifyName = _classifyName;
    m_classifyNameHasBeenSet = true;
}

bool CFGRiskClassifyTrendItem::ClassifyNameHasBeenSet() const
{
    return m_classifyNameHasBeenSet;
}

vector<CFGRiskTrendPoint> CFGRiskClassifyTrendItem::GetTrendList() const
{
    return m_trendList;
}

void CFGRiskClassifyTrendItem::SetTrendList(const vector<CFGRiskTrendPoint>& _trendList)
{
    m_trendList = _trendList;
    m_trendListHasBeenSet = true;
}

bool CFGRiskClassifyTrendItem::TrendListHasBeenSet() const
{
    return m_trendListHasBeenSet;
}

