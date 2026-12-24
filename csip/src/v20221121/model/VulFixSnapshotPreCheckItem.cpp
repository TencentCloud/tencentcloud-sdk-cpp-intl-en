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

#include <tencentcloud/csip/v20221121/model/VulFixSnapshotPreCheckItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

VulFixSnapshotPreCheckItem::VulFixSnapshotPreCheckItem() :
    m_instanceIdHasBeenSet(false),
    m_machineNameHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_reasonCodeHasBeenSet(false),
    m_reasonMessageHasBeenSet(false)
{
}

CoreInternalOutcome VulFixSnapshotPreCheckItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixSnapshotPreCheckItem.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("MachineName") && !value["MachineName"].IsNull())
    {
        if (!value["MachineName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixSnapshotPreCheckItem.MachineName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_machineName = string(value["MachineName"].GetString());
        m_machineNameHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixSnapshotPreCheckItem.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("ReasonCode") && !value["ReasonCode"].IsNull())
    {
        if (!value["ReasonCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixSnapshotPreCheckItem.ReasonCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reasonCode = string(value["ReasonCode"].GetString());
        m_reasonCodeHasBeenSet = true;
    }

    if (value.HasMember("ReasonMessage") && !value["ReasonMessage"].IsNull())
    {
        if (!value["ReasonMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VulFixSnapshotPreCheckItem.ReasonMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_reasonMessage = string(value["ReasonMessage"].GetString());
        m_reasonMessageHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VulFixSnapshotPreCheckItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_machineNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MachineName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_machineName.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_reasonCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReasonCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reasonCode.c_str(), allocator).Move(), allocator);
    }

    if (m_reasonMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReasonMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_reasonMessage.c_str(), allocator).Move(), allocator);
    }

}


string VulFixSnapshotPreCheckItem::GetInstanceId() const
{
    return m_instanceId;
}

void VulFixSnapshotPreCheckItem::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool VulFixSnapshotPreCheckItem::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string VulFixSnapshotPreCheckItem::GetMachineName() const
{
    return m_machineName;
}

void VulFixSnapshotPreCheckItem::SetMachineName(const string& _machineName)
{
    m_machineName = _machineName;
    m_machineNameHasBeenSet = true;
}

bool VulFixSnapshotPreCheckItem::MachineNameHasBeenSet() const
{
    return m_machineNameHasBeenSet;
}

string VulFixSnapshotPreCheckItem::GetRegion() const
{
    return m_region;
}

void VulFixSnapshotPreCheckItem::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool VulFixSnapshotPreCheckItem::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string VulFixSnapshotPreCheckItem::GetReasonCode() const
{
    return m_reasonCode;
}

void VulFixSnapshotPreCheckItem::SetReasonCode(const string& _reasonCode)
{
    m_reasonCode = _reasonCode;
    m_reasonCodeHasBeenSet = true;
}

bool VulFixSnapshotPreCheckItem::ReasonCodeHasBeenSet() const
{
    return m_reasonCodeHasBeenSet;
}

string VulFixSnapshotPreCheckItem::GetReasonMessage() const
{
    return m_reasonMessage;
}

void VulFixSnapshotPreCheckItem::SetReasonMessage(const string& _reasonMessage)
{
    m_reasonMessage = _reasonMessage;
    m_reasonMessageHasBeenSet = true;
}

bool VulFixSnapshotPreCheckItem::ReasonMessageHasBeenSet() const
{
    return m_reasonMessageHasBeenSet;
}

