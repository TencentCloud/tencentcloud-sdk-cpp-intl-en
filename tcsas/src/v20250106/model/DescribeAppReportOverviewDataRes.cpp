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

#include <tencentcloud/tcsas/v20250106/model/DescribeAppReportOverviewDataRes.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tcsas::V20250106::Model;
using namespace std;

DescribeAppReportOverviewDataRes::DescribeAppReportOverviewDataRes() :
    m_mAUHasBeenSet(false),
    m_mNPNumHasBeenSet(false),
    m_onlineMNPNumHasBeenSet(false)
{
}

CoreInternalOutcome DescribeAppReportOverviewDataRes::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MAU") && !value["MAU"].IsNull())
    {
        if (!value["MAU"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportOverviewDataRes.MAU` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mAU = value["MAU"].GetInt64();
        m_mAUHasBeenSet = true;
    }

    if (value.HasMember("MNPNum") && !value["MNPNum"].IsNull())
    {
        if (!value["MNPNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportOverviewDataRes.MNPNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_mNPNum = value["MNPNum"].GetInt64();
        m_mNPNumHasBeenSet = true;
    }

    if (value.HasMember("OnlineMNPNum") && !value["OnlineMNPNum"].IsNull())
    {
        if (!value["OnlineMNPNum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `DescribeAppReportOverviewDataRes.OnlineMNPNum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_onlineMNPNum = value["OnlineMNPNum"].GetInt64();
        m_onlineMNPNumHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DescribeAppReportOverviewDataRes::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_mAUHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MAU";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mAU, allocator);
    }

    if (m_mNPNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MNPNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_mNPNum, allocator);
    }

    if (m_onlineMNPNumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OnlineMNPNum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_onlineMNPNum, allocator);
    }

}


int64_t DescribeAppReportOverviewDataRes::GetMAU() const
{
    return m_mAU;
}

void DescribeAppReportOverviewDataRes::SetMAU(const int64_t& _mAU)
{
    m_mAU = _mAU;
    m_mAUHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRes::MAUHasBeenSet() const
{
    return m_mAUHasBeenSet;
}

int64_t DescribeAppReportOverviewDataRes::GetMNPNum() const
{
    return m_mNPNum;
}

void DescribeAppReportOverviewDataRes::SetMNPNum(const int64_t& _mNPNum)
{
    m_mNPNum = _mNPNum;
    m_mNPNumHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRes::MNPNumHasBeenSet() const
{
    return m_mNPNumHasBeenSet;
}

int64_t DescribeAppReportOverviewDataRes::GetOnlineMNPNum() const
{
    return m_onlineMNPNum;
}

void DescribeAppReportOverviewDataRes::SetOnlineMNPNum(const int64_t& _onlineMNPNum)
{
    m_onlineMNPNum = _onlineMNPNum;
    m_onlineMNPNumHasBeenSet = true;
}

bool DescribeAppReportOverviewDataRes::OnlineMNPNumHasBeenSet() const
{
    return m_onlineMNPNumHasBeenSet;
}

