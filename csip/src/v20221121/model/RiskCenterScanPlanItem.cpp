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

#include <tencentcloud/csip/v20221121/model/RiskCenterScanPlanItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

RiskCenterScanPlanItem::RiskCenterScanPlanItem() :
    m_iDHasBeenSet(false),
    m_createAppIDHasBeenSet(false),
    m_scanPlanNameHasBeenSet(false),
    m_scanPlanContentHasBeenSet(false),
    m_scanModuleHasBeenSet(false),
    m_scanItemHasBeenSet(false),
    m_scanAssetTypeHasBeenSet(false),
    m_targetAppIDCountHasBeenSet(false),
    m_assetCountHasBeenSet(false),
    m_excludeAssetCountHasBeenSet(false),
    m_scanPlanStatusHasBeenSet(false),
    m_taskCountHasBeenSet(false),
    m_scanPlanTimezoneHasBeenSet(false)
{
}

CoreInternalOutcome RiskCenterScanPlanItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ID") && !value["ID"].IsNull())
    {
        if (!value["ID"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ID` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_iD = value["ID"].GetUint64();
        m_iDHasBeenSet = true;
    }

    if (value.HasMember("CreateAppID") && !value["CreateAppID"].IsNull())
    {
        if (!value["CreateAppID"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.CreateAppID` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_createAppID = value["CreateAppID"].GetUint64();
        m_createAppIDHasBeenSet = true;
    }

    if (value.HasMember("ScanPlanName") && !value["ScanPlanName"].IsNull())
    {
        if (!value["ScanPlanName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanPlanName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanPlanName = string(value["ScanPlanName"].GetString());
        m_scanPlanNameHasBeenSet = true;
    }

    if (value.HasMember("ScanPlanContent") && !value["ScanPlanContent"].IsNull())
    {
        if (!value["ScanPlanContent"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanPlanContent` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanPlanContent = string(value["ScanPlanContent"].GetString());
        m_scanPlanContentHasBeenSet = true;
    }

    if (value.HasMember("ScanModule") && !value["ScanModule"].IsNull())
    {
        if (!value["ScanModule"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanModule` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scanModule = value["ScanModule"].GetUint64();
        m_scanModuleHasBeenSet = true;
    }

    if (value.HasMember("ScanItem") && !value["ScanItem"].IsNull())
    {
        if (!value["ScanItem"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanItem` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanItem = string(value["ScanItem"].GetString());
        m_scanItemHasBeenSet = true;
    }

    if (value.HasMember("ScanAssetType") && !value["ScanAssetType"].IsNull())
    {
        if (!value["ScanAssetType"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanAssetType` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_scanAssetType = value["ScanAssetType"].GetUint64();
        m_scanAssetTypeHasBeenSet = true;
    }

    if (value.HasMember("TargetAppIDCount") && !value["TargetAppIDCount"].IsNull())
    {
        if (!value["TargetAppIDCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.TargetAppIDCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_targetAppIDCount = value["TargetAppIDCount"].GetUint64();
        m_targetAppIDCountHasBeenSet = true;
    }

    if (value.HasMember("AssetCount") && !value["AssetCount"].IsNull())
    {
        if (!value["AssetCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.AssetCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_assetCount = value["AssetCount"].GetUint64();
        m_assetCountHasBeenSet = true;
    }

    if (value.HasMember("ExcludeAssetCount") && !value["ExcludeAssetCount"].IsNull())
    {
        if (!value["ExcludeAssetCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ExcludeAssetCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_excludeAssetCount = value["ExcludeAssetCount"].GetUint64();
        m_excludeAssetCountHasBeenSet = true;
    }

    if (value.HasMember("ScanPlanStatus") && !value["ScanPlanStatus"].IsNull())
    {
        if (!value["ScanPlanStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanPlanStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanPlanStatus = string(value["ScanPlanStatus"].GetString());
        m_scanPlanStatusHasBeenSet = true;
    }

    if (value.HasMember("TaskCount") && !value["TaskCount"].IsNull())
    {
        if (!value["TaskCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.TaskCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_taskCount = value["TaskCount"].GetUint64();
        m_taskCountHasBeenSet = true;
    }

    if (value.HasMember("ScanPlanTimezone") && !value["ScanPlanTimezone"].IsNull())
    {
        if (!value["ScanPlanTimezone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskCenterScanPlanItem.ScanPlanTimezone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_scanPlanTimezone = string(value["ScanPlanTimezone"].GetString());
        m_scanPlanTimezoneHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RiskCenterScanPlanItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_iDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_iD, allocator);
    }

    if (m_createAppIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateAppID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_createAppID, allocator);
    }

    if (m_scanPlanNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanPlanName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanPlanName.c_str(), allocator).Move(), allocator);
    }

    if (m_scanPlanContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanPlanContent";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanPlanContent.c_str(), allocator).Move(), allocator);
    }

    if (m_scanModuleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanModule";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_scanModule, allocator);
    }

    if (m_scanItemHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanItem";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanItem.c_str(), allocator).Move(), allocator);
    }

    if (m_scanAssetTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanAssetType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_scanAssetType, allocator);
    }

    if (m_targetAppIDCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetAppIDCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_targetAppIDCount, allocator);
    }

    if (m_assetCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_assetCount, allocator);
    }

    if (m_excludeAssetCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExcludeAssetCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_excludeAssetCount, allocator);
    }

    if (m_scanPlanStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanPlanStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanPlanStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_taskCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_taskCount, allocator);
    }

    if (m_scanPlanTimezoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ScanPlanTimezone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_scanPlanTimezone.c_str(), allocator).Move(), allocator);
    }

}


uint64_t RiskCenterScanPlanItem::GetID() const
{
    return m_iD;
}

void RiskCenterScanPlanItem::SetID(const uint64_t& _iD)
{
    m_iD = _iD;
    m_iDHasBeenSet = true;
}

bool RiskCenterScanPlanItem::IDHasBeenSet() const
{
    return m_iDHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetCreateAppID() const
{
    return m_createAppID;
}

void RiskCenterScanPlanItem::SetCreateAppID(const uint64_t& _createAppID)
{
    m_createAppID = _createAppID;
    m_createAppIDHasBeenSet = true;
}

bool RiskCenterScanPlanItem::CreateAppIDHasBeenSet() const
{
    return m_createAppIDHasBeenSet;
}

string RiskCenterScanPlanItem::GetScanPlanName() const
{
    return m_scanPlanName;
}

void RiskCenterScanPlanItem::SetScanPlanName(const string& _scanPlanName)
{
    m_scanPlanName = _scanPlanName;
    m_scanPlanNameHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanPlanNameHasBeenSet() const
{
    return m_scanPlanNameHasBeenSet;
}

string RiskCenterScanPlanItem::GetScanPlanContent() const
{
    return m_scanPlanContent;
}

void RiskCenterScanPlanItem::SetScanPlanContent(const string& _scanPlanContent)
{
    m_scanPlanContent = _scanPlanContent;
    m_scanPlanContentHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanPlanContentHasBeenSet() const
{
    return m_scanPlanContentHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetScanModule() const
{
    return m_scanModule;
}

void RiskCenterScanPlanItem::SetScanModule(const uint64_t& _scanModule)
{
    m_scanModule = _scanModule;
    m_scanModuleHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanModuleHasBeenSet() const
{
    return m_scanModuleHasBeenSet;
}

string RiskCenterScanPlanItem::GetScanItem() const
{
    return m_scanItem;
}

void RiskCenterScanPlanItem::SetScanItem(const string& _scanItem)
{
    m_scanItem = _scanItem;
    m_scanItemHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanItemHasBeenSet() const
{
    return m_scanItemHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetScanAssetType() const
{
    return m_scanAssetType;
}

void RiskCenterScanPlanItem::SetScanAssetType(const uint64_t& _scanAssetType)
{
    m_scanAssetType = _scanAssetType;
    m_scanAssetTypeHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanAssetTypeHasBeenSet() const
{
    return m_scanAssetTypeHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetTargetAppIDCount() const
{
    return m_targetAppIDCount;
}

void RiskCenterScanPlanItem::SetTargetAppIDCount(const uint64_t& _targetAppIDCount)
{
    m_targetAppIDCount = _targetAppIDCount;
    m_targetAppIDCountHasBeenSet = true;
}

bool RiskCenterScanPlanItem::TargetAppIDCountHasBeenSet() const
{
    return m_targetAppIDCountHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetAssetCount() const
{
    return m_assetCount;
}

void RiskCenterScanPlanItem::SetAssetCount(const uint64_t& _assetCount)
{
    m_assetCount = _assetCount;
    m_assetCountHasBeenSet = true;
}

bool RiskCenterScanPlanItem::AssetCountHasBeenSet() const
{
    return m_assetCountHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetExcludeAssetCount() const
{
    return m_excludeAssetCount;
}

void RiskCenterScanPlanItem::SetExcludeAssetCount(const uint64_t& _excludeAssetCount)
{
    m_excludeAssetCount = _excludeAssetCount;
    m_excludeAssetCountHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ExcludeAssetCountHasBeenSet() const
{
    return m_excludeAssetCountHasBeenSet;
}

string RiskCenterScanPlanItem::GetScanPlanStatus() const
{
    return m_scanPlanStatus;
}

void RiskCenterScanPlanItem::SetScanPlanStatus(const string& _scanPlanStatus)
{
    m_scanPlanStatus = _scanPlanStatus;
    m_scanPlanStatusHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanPlanStatusHasBeenSet() const
{
    return m_scanPlanStatusHasBeenSet;
}

uint64_t RiskCenterScanPlanItem::GetTaskCount() const
{
    return m_taskCount;
}

void RiskCenterScanPlanItem::SetTaskCount(const uint64_t& _taskCount)
{
    m_taskCount = _taskCount;
    m_taskCountHasBeenSet = true;
}

bool RiskCenterScanPlanItem::TaskCountHasBeenSet() const
{
    return m_taskCountHasBeenSet;
}

string RiskCenterScanPlanItem::GetScanPlanTimezone() const
{
    return m_scanPlanTimezone;
}

void RiskCenterScanPlanItem::SetScanPlanTimezone(const string& _scanPlanTimezone)
{
    m_scanPlanTimezone = _scanPlanTimezone;
    m_scanPlanTimezoneHasBeenSet = true;
}

bool RiskCenterScanPlanItem::ScanPlanTimezoneHasBeenSet() const
{
    return m_scanPlanTimezoneHasBeenSet;
}

