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

#include <tencentcloud/csip/v20221121/model/NetScanVulRiskItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

NetScanVulRiskItem::NetScanVulRiskItem() :
    m_instanceTypeHasBeenSet(false),
    m_instanceIdHasBeenSet(false),
    m_instanceNameHasBeenSet(false),
    m_firstFindTimeHasBeenSet(false),
    m_lastFindTimeHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_appidHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_vulNameHasBeenSet(false),
    m_vulUrlHasBeenSet(false),
    m_aIJudgeHasBeenSet(false),
    m_vulDetailHasBeenSet(false),
    m_riskLevelHasBeenSet(false),
    m_riskIdHasBeenSet(false),
    m_emRiskIdHasBeenSet(false),
    m_hostHasBeenSet(false),
    m_portHasBeenSet(false),
    m_providerHasBeenSet(false),
    m_assetTypeIconURLHasBeenSet(false)
{
}

CoreInternalOutcome NetScanVulRiskItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("InstanceType") && !value["InstanceType"].IsNull())
    {
        if (!value["InstanceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.InstanceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceType = string(value["InstanceType"].GetString());
        m_instanceTypeHasBeenSet = true;
    }

    if (value.HasMember("InstanceId") && !value["InstanceId"].IsNull())
    {
        if (!value["InstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.InstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceId = string(value["InstanceId"].GetString());
        m_instanceIdHasBeenSet = true;
    }

    if (value.HasMember("InstanceName") && !value["InstanceName"].IsNull())
    {
        if (!value["InstanceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.InstanceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceName = string(value["InstanceName"].GetString());
        m_instanceNameHasBeenSet = true;
    }

    if (value.HasMember("FirstFindTime") && !value["FirstFindTime"].IsNull())
    {
        if (!value["FirstFindTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.FirstFindTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstFindTime = string(value["FirstFindTime"].GetString());
        m_firstFindTimeHasBeenSet = true;
    }

    if (value.HasMember("LastFindTime") && !value["LastFindTime"].IsNull())
    {
        if (!value["LastFindTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.LastFindTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_lastFindTime = string(value["LastFindTime"].GetString());
        m_lastFindTimeHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("Appid") && !value["Appid"].IsNull())
    {
        if (!value["Appid"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.Appid` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_appid = value["Appid"].GetUint64();
        m_appidHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.Status` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_status = value["Status"].GetUint64();
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("VulName") && !value["VulName"].IsNull())
    {
        if (!value["VulName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.VulName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vulName = string(value["VulName"].GetString());
        m_vulNameHasBeenSet = true;
    }

    if (value.HasMember("VulUrl") && !value["VulUrl"].IsNull())
    {
        if (!value["VulUrl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.VulUrl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vulUrl = string(value["VulUrl"].GetString());
        m_vulUrlHasBeenSet = true;
    }

    if (value.HasMember("AIJudge") && !value["AIJudge"].IsNull())
    {
        if (!value["AIJudge"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.AIJudge` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_aIJudge = string(value["AIJudge"].GetString());
        m_aIJudgeHasBeenSet = true;
    }

    if (value.HasMember("VulDetail") && !value["VulDetail"].IsNull())
    {
        if (!value["VulDetail"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.VulDetail` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vulDetail = string(value["VulDetail"].GetString());
        m_vulDetailHasBeenSet = true;
    }

    if (value.HasMember("RiskLevel") && !value["RiskLevel"].IsNull())
    {
        if (!value["RiskLevel"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.RiskLevel` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_riskLevel = string(value["RiskLevel"].GetString());
        m_riskLevelHasBeenSet = true;
    }

    if (value.HasMember("RiskId") && !value["RiskId"].IsNull())
    {
        if (!value["RiskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.RiskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_riskId = string(value["RiskId"].GetString());
        m_riskIdHasBeenSet = true;
    }

    if (value.HasMember("EmRiskId") && !value["EmRiskId"].IsNull())
    {
        if (!value["EmRiskId"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.EmRiskId` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_emRiskId = value["EmRiskId"].GetUint64();
        m_emRiskIdHasBeenSet = true;
    }

    if (value.HasMember("Host") && !value["Host"].IsNull())
    {
        if (!value["Host"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.Host` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_host = string(value["Host"].GetString());
        m_hostHasBeenSet = true;
    }

    if (value.HasMember("Port") && !value["Port"].IsNull())
    {
        if (!value["Port"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.Port` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_port = value["Port"].GetUint64();
        m_portHasBeenSet = true;
    }

    if (value.HasMember("Provider") && !value["Provider"].IsNull())
    {
        if (!value["Provider"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.Provider` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_provider = string(value["Provider"].GetString());
        m_providerHasBeenSet = true;
    }

    if (value.HasMember("AssetTypeIconURL") && !value["AssetTypeIconURL"].IsNull())
    {
        if (!value["AssetTypeIconURL"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NetScanVulRiskItem.AssetTypeIconURL` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_assetTypeIconURL = string(value["AssetTypeIconURL"].GetString());
        m_assetTypeIconURLHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void NetScanVulRiskItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_instanceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceType.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceName.c_str(), allocator).Move(), allocator);
    }

    if (m_firstFindTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstFindTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_firstFindTime.c_str(), allocator).Move(), allocator);
    }

    if (m_lastFindTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LastFindTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_lastFindTime.c_str(), allocator).Move(), allocator);
    }

    if (m_uinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uin.c_str(), allocator).Move(), allocator);
    }

    if (m_appidHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Appid";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_appid, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_status, allocator);
    }

    if (m_vulNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VulName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vulName.c_str(), allocator).Move(), allocator);
    }

    if (m_vulUrlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VulUrl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vulUrl.c_str(), allocator).Move(), allocator);
    }

    if (m_aIJudgeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AIJudge";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_aIJudge.c_str(), allocator).Move(), allocator);
    }

    if (m_vulDetailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VulDetail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vulDetail.c_str(), allocator).Move(), allocator);
    }

    if (m_riskLevelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RiskLevel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_riskLevel.c_str(), allocator).Move(), allocator);
    }

    if (m_riskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RiskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_riskId.c_str(), allocator).Move(), allocator);
    }

    if (m_emRiskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EmRiskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_emRiskId, allocator);
    }

    if (m_hostHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Host";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_host.c_str(), allocator).Move(), allocator);
    }

    if (m_portHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Port";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_port, allocator);
    }

    if (m_providerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Provider";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_provider.c_str(), allocator).Move(), allocator);
    }

    if (m_assetTypeIconURLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssetTypeIconURL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_assetTypeIconURL.c_str(), allocator).Move(), allocator);
    }

}


string NetScanVulRiskItem::GetInstanceType() const
{
    return m_instanceType;
}

void NetScanVulRiskItem::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool NetScanVulRiskItem::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string NetScanVulRiskItem::GetInstanceId() const
{
    return m_instanceId;
}

void NetScanVulRiskItem::SetInstanceId(const string& _instanceId)
{
    m_instanceId = _instanceId;
    m_instanceIdHasBeenSet = true;
}

bool NetScanVulRiskItem::InstanceIdHasBeenSet() const
{
    return m_instanceIdHasBeenSet;
}

string NetScanVulRiskItem::GetInstanceName() const
{
    return m_instanceName;
}

void NetScanVulRiskItem::SetInstanceName(const string& _instanceName)
{
    m_instanceName = _instanceName;
    m_instanceNameHasBeenSet = true;
}

bool NetScanVulRiskItem::InstanceNameHasBeenSet() const
{
    return m_instanceNameHasBeenSet;
}

string NetScanVulRiskItem::GetFirstFindTime() const
{
    return m_firstFindTime;
}

void NetScanVulRiskItem::SetFirstFindTime(const string& _firstFindTime)
{
    m_firstFindTime = _firstFindTime;
    m_firstFindTimeHasBeenSet = true;
}

bool NetScanVulRiskItem::FirstFindTimeHasBeenSet() const
{
    return m_firstFindTimeHasBeenSet;
}

string NetScanVulRiskItem::GetLastFindTime() const
{
    return m_lastFindTime;
}

void NetScanVulRiskItem::SetLastFindTime(const string& _lastFindTime)
{
    m_lastFindTime = _lastFindTime;
    m_lastFindTimeHasBeenSet = true;
}

bool NetScanVulRiskItem::LastFindTimeHasBeenSet() const
{
    return m_lastFindTimeHasBeenSet;
}

string NetScanVulRiskItem::GetUin() const
{
    return m_uin;
}

void NetScanVulRiskItem::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool NetScanVulRiskItem::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

uint64_t NetScanVulRiskItem::GetAppid() const
{
    return m_appid;
}

void NetScanVulRiskItem::SetAppid(const uint64_t& _appid)
{
    m_appid = _appid;
    m_appidHasBeenSet = true;
}

bool NetScanVulRiskItem::AppidHasBeenSet() const
{
    return m_appidHasBeenSet;
}

uint64_t NetScanVulRiskItem::GetStatus() const
{
    return m_status;
}

void NetScanVulRiskItem::SetStatus(const uint64_t& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool NetScanVulRiskItem::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string NetScanVulRiskItem::GetVulName() const
{
    return m_vulName;
}

void NetScanVulRiskItem::SetVulName(const string& _vulName)
{
    m_vulName = _vulName;
    m_vulNameHasBeenSet = true;
}

bool NetScanVulRiskItem::VulNameHasBeenSet() const
{
    return m_vulNameHasBeenSet;
}

string NetScanVulRiskItem::GetVulUrl() const
{
    return m_vulUrl;
}

void NetScanVulRiskItem::SetVulUrl(const string& _vulUrl)
{
    m_vulUrl = _vulUrl;
    m_vulUrlHasBeenSet = true;
}

bool NetScanVulRiskItem::VulUrlHasBeenSet() const
{
    return m_vulUrlHasBeenSet;
}

string NetScanVulRiskItem::GetAIJudge() const
{
    return m_aIJudge;
}

void NetScanVulRiskItem::SetAIJudge(const string& _aIJudge)
{
    m_aIJudge = _aIJudge;
    m_aIJudgeHasBeenSet = true;
}

bool NetScanVulRiskItem::AIJudgeHasBeenSet() const
{
    return m_aIJudgeHasBeenSet;
}

string NetScanVulRiskItem::GetVulDetail() const
{
    return m_vulDetail;
}

void NetScanVulRiskItem::SetVulDetail(const string& _vulDetail)
{
    m_vulDetail = _vulDetail;
    m_vulDetailHasBeenSet = true;
}

bool NetScanVulRiskItem::VulDetailHasBeenSet() const
{
    return m_vulDetailHasBeenSet;
}

string NetScanVulRiskItem::GetRiskLevel() const
{
    return m_riskLevel;
}

void NetScanVulRiskItem::SetRiskLevel(const string& _riskLevel)
{
    m_riskLevel = _riskLevel;
    m_riskLevelHasBeenSet = true;
}

bool NetScanVulRiskItem::RiskLevelHasBeenSet() const
{
    return m_riskLevelHasBeenSet;
}

string NetScanVulRiskItem::GetRiskId() const
{
    return m_riskId;
}

void NetScanVulRiskItem::SetRiskId(const string& _riskId)
{
    m_riskId = _riskId;
    m_riskIdHasBeenSet = true;
}

bool NetScanVulRiskItem::RiskIdHasBeenSet() const
{
    return m_riskIdHasBeenSet;
}

uint64_t NetScanVulRiskItem::GetEmRiskId() const
{
    return m_emRiskId;
}

void NetScanVulRiskItem::SetEmRiskId(const uint64_t& _emRiskId)
{
    m_emRiskId = _emRiskId;
    m_emRiskIdHasBeenSet = true;
}

bool NetScanVulRiskItem::EmRiskIdHasBeenSet() const
{
    return m_emRiskIdHasBeenSet;
}

string NetScanVulRiskItem::GetHost() const
{
    return m_host;
}

void NetScanVulRiskItem::SetHost(const string& _host)
{
    m_host = _host;
    m_hostHasBeenSet = true;
}

bool NetScanVulRiskItem::HostHasBeenSet() const
{
    return m_hostHasBeenSet;
}

uint64_t NetScanVulRiskItem::GetPort() const
{
    return m_port;
}

void NetScanVulRiskItem::SetPort(const uint64_t& _port)
{
    m_port = _port;
    m_portHasBeenSet = true;
}

bool NetScanVulRiskItem::PortHasBeenSet() const
{
    return m_portHasBeenSet;
}

string NetScanVulRiskItem::GetProvider() const
{
    return m_provider;
}

void NetScanVulRiskItem::SetProvider(const string& _provider)
{
    m_provider = _provider;
    m_providerHasBeenSet = true;
}

bool NetScanVulRiskItem::ProviderHasBeenSet() const
{
    return m_providerHasBeenSet;
}

string NetScanVulRiskItem::GetAssetTypeIconURL() const
{
    return m_assetTypeIconURL;
}

void NetScanVulRiskItem::SetAssetTypeIconURL(const string& _assetTypeIconURL)
{
    m_assetTypeIconURL = _assetTypeIconURL;
    m_assetTypeIconURLHasBeenSet = true;
}

bool NetScanVulRiskItem::AssetTypeIconURLHasBeenSet() const
{
    return m_assetTypeIconURLHasBeenSet;
}

