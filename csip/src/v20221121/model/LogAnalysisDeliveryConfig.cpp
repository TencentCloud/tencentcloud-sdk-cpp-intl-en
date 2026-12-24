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

#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisDeliveryConfig::LogAnalysisDeliveryConfig() :
    m_productHasBeenSet(false),
    m_logCategoryHasBeenSet(false),
    m_switchHasBeenSet(false),
    m_topicNameHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_logSubCategoryHasBeenSet(false),
    m_isAllSubCategoryHasBeenSet(false),
    m_topicIdHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_logsetNameHasBeenSet(false),
    m_logsetIdHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_memberIdHasBeenSet(false),
    m_deliveryStatusHasBeenSet(false),
    m_errorInfoHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_appIdHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisDeliveryConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.Product` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_product = string(value["Product"].GetString());
        m_productHasBeenSet = true;
    }

    if (value.HasMember("LogCategory") && !value["LogCategory"].IsNull())
    {
        if (!value["LogCategory"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.LogCategory` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logCategory = string(value["LogCategory"].GetString());
        m_logCategoryHasBeenSet = true;
    }

    if (value.HasMember("Switch") && !value["Switch"].IsNull())
    {
        if (!value["Switch"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.Switch` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_switch = value["Switch"].GetInt64();
        m_switchHasBeenSet = true;
    }

    if (value.HasMember("TopicName") && !value["TopicName"].IsNull())
    {
        if (!value["TopicName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.TopicName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicName = string(value["TopicName"].GetString());
        m_topicNameHasBeenSet = true;
    }

    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("LogSubCategory") && !value["LogSubCategory"].IsNull())
    {
        if (!value["LogSubCategory"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.LogSubCategory` is not array type"));

        const rapidjson::Value &tmpValue = value["LogSubCategory"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_logSubCategory.push_back((*itr).GetString());
        }
        m_logSubCategoryHasBeenSet = true;
    }

    if (value.HasMember("IsAllSubCategory") && !value["IsAllSubCategory"].IsNull())
    {
        if (!value["IsAllSubCategory"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.IsAllSubCategory` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isAllSubCategory = value["IsAllSubCategory"].GetInt64();
        m_isAllSubCategoryHasBeenSet = true;
    }

    if (value.HasMember("TopicId") && !value["TopicId"].IsNull())
    {
        if (!value["TopicId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.TopicId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_topicId = string(value["TopicId"].GetString());
        m_topicIdHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("LogsetName") && !value["LogsetName"].IsNull())
    {
        if (!value["LogsetName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.LogsetName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logsetName = string(value["LogsetName"].GetString());
        m_logsetNameHasBeenSet = true;
    }

    if (value.HasMember("LogsetId") && !value["LogsetId"].IsNull())
    {
        if (!value["LogsetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.LogsetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logsetId = string(value["LogsetId"].GetString());
        m_logsetIdHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.Uin` is not array type"));

        const rapidjson::Value &tmpValue = value["Uin"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_uin.push_back((*itr).GetString());
        }
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("MemberId") && !value["MemberId"].IsNull())
    {
        if (!value["MemberId"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.MemberId` is not array type"));

        const rapidjson::Value &tmpValue = value["MemberId"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_memberId.push_back((*itr).GetString());
        }
        m_memberIdHasBeenSet = true;
    }

    if (value.HasMember("DeliveryStatus") && !value["DeliveryStatus"].IsNull())
    {
        if (!value["DeliveryStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.DeliveryStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_deliveryStatus = value["DeliveryStatus"].GetInt64();
        m_deliveryStatusHasBeenSet = true;
    }

    if (value.HasMember("ErrorInfo") && !value["ErrorInfo"].IsNull())
    {
        if (!value["ErrorInfo"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.ErrorInfo` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorInfo = string(value["ErrorInfo"].GetString());
        m_errorInfoHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("AppId") && !value["AppId"].IsNull())
    {
        if (!value["AppId"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisDeliveryConfig.AppId` is not array type"));

        const rapidjson::Value &tmpValue = value["AppId"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_appId.push_back((*itr).GetString());
        }
        m_appIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisDeliveryConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_logCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logCategory.c_str(), allocator).Move(), allocator);
    }

    if (m_switchHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Switch";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_switch, allocator);
    }

    if (m_topicNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicName.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_logSubCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogSubCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_logSubCategory.begin(); itr != m_logSubCategory.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_isAllSubCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsAllSubCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isAllSubCategory, allocator);
    }

    if (m_topicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TopicId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_topicId.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_logsetNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogsetName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logsetName.c_str(), allocator).Move(), allocator);
    }

    if (m_logsetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogsetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logsetId.c_str(), allocator).Move(), allocator);
    }

    if (m_uinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_uin.begin(); itr != m_uin.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_memberIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MemberId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_memberId.begin(); itr != m_memberId.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_deliveryStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeliveryStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_deliveryStatus, allocator);
    }

    if (m_errorInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorInfo.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_appIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AppId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_appId.begin(); itr != m_appId.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

}


string LogAnalysisDeliveryConfig::GetProduct() const
{
    return m_product;
}

void LogAnalysisDeliveryConfig::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetLogCategory() const
{
    return m_logCategory;
}

void LogAnalysisDeliveryConfig::SetLogCategory(const string& _logCategory)
{
    m_logCategory = _logCategory;
    m_logCategoryHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::LogCategoryHasBeenSet() const
{
    return m_logCategoryHasBeenSet;
}

int64_t LogAnalysisDeliveryConfig::GetSwitch() const
{
    return m_switch;
}

void LogAnalysisDeliveryConfig::SetSwitch(const int64_t& _switch)
{
    m_switch = _switch;
    m_switchHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::SwitchHasBeenSet() const
{
    return m_switchHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetTopicName() const
{
    return m_topicName;
}

void LogAnalysisDeliveryConfig::SetTopicName(const string& _topicName)
{
    m_topicName = _topicName;
    m_topicNameHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::TopicNameHasBeenSet() const
{
    return m_topicNameHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetInstanceId() const
{
    return m_instanceId;
}

void LogAnalysisDeliveryConfig::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

vector<string> LogAnalysisDeliveryConfig::GetLogSubCategory() const
{
    return m_logSubCategory;
}

void LogAnalysisDeliveryConfig::SetLogSubCategory(const vector<string>& _logSubCategory)
{
    m_logSubCategory = _logSubCategory;
    m_logSubCategoryHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::LogSubCategoryHasBeenSet() const
{
    return m_logSubCategoryHasBeenSet;
}

int64_t LogAnalysisDeliveryConfig::GetIsAllSubCategory() const
{
    return m_isAllSubCategory;
}

void LogAnalysisDeliveryConfig::SetIsAllSubCategory(const int64_t& _isAllSubCategory)
{
    m_isAllSubCategory = _isAllSubCategory;
    m_isAllSubCategoryHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::IsAllSubCategoryHasBeenSet() const
{
    return m_isAllSubCategoryHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetTopicId() const
{
    return m_topicId;
}

void LogAnalysisDeliveryConfig::SetTopicId(const string& _topicId)
{
    m_topicId = _topicId;
    m_topicIdHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::TopicIdHasBeenSet() const
{
    return m_topicIdHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetRegion() const
{
    return m_region;
}

void LogAnalysisDeliveryConfig::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetLogsetName() const
{
    return m_logsetName;
}

void LogAnalysisDeliveryConfig::SetLogsetName(const string& _logsetName)
{
    m_logsetName = _logsetName;
    m_logsetNameHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::LogsetNameHasBeenSet() const
{
    return m_logsetNameHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetLogsetId() const
{
    return m_logsetId;
}

void LogAnalysisDeliveryConfig::SetLogsetId(const string& _logsetId)
{
    m_logsetId = _logsetId;
    m_logsetIdHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::LogsetIdHasBeenSet() const
{
    return m_logsetIdHasBeenSet;
}

vector<string> LogAnalysisDeliveryConfig::GetUin() const
{
    return m_uin;
}

void LogAnalysisDeliveryConfig::SetUin(const vector<string>& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

vector<string> LogAnalysisDeliveryConfig::GetMemberId() const
{
    return m_memberId;
}

void LogAnalysisDeliveryConfig::SetMemberId(const vector<string>& _memberId)
{
    m_memberId = _memberId;
    m_memberIdHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::MemberIdHasBeenSet() const
{
    return m_memberIdHasBeenSet;
}

int64_t LogAnalysisDeliveryConfig::GetDeliveryStatus() const
{
    return m_deliveryStatus;
}

void LogAnalysisDeliveryConfig::SetDeliveryStatus(const int64_t& _deliveryStatus)
{
    m_deliveryStatus = _deliveryStatus;
    m_deliveryStatusHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::DeliveryStatusHasBeenSet() const
{
    return m_deliveryStatusHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetErrorInfo() const
{
    return m_errorInfo;
}

void LogAnalysisDeliveryConfig::SetErrorInfo(const string& _errorInfo)
{
    m_errorInfo = _errorInfo;
    m_errorInfoHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::ErrorInfoHasBeenSet() const
{
    return m_errorInfoHasBeenSet;
}

string LogAnalysisDeliveryConfig::GetUpdateTime() const
{
    return m_updateTime;
}

void LogAnalysisDeliveryConfig::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

vector<string> LogAnalysisDeliveryConfig::GetAppId() const
{
    return m_appId;
}

void LogAnalysisDeliveryConfig::SetAppId(const vector<string>& _appId)
{
    m_appId = _appId;
    m_appIdHasBeenSet = true;
}

bool LogAnalysisDeliveryConfig::AppIdHasBeenSet() const
{
    return m_appIdHasBeenSet;
}

