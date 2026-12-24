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

#include <tencentcloud/csip/v20221121/model/LogAnalysisSplunkConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisSplunkConfig::LogAnalysisSplunkConfig() :
    m_networkTypeHasBeenSet(false),
    m_serviceTypeHasBeenSet(false),
    m_hECIpHasBeenSet(false),
    m_hECPortHasBeenSet(false),
    m_hECTokenHasBeenSet(false),
    m_customUriHasBeenSet(false),
    m_sourceTypeHasBeenSet(false),
    m_indexNameHasBeenSet(false),
    m_sPLUNKUinHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_zoneHasBeenSet(false),
    m_azHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_instanceStatusHasBeenSet(false),
    m_authTypeHasBeenSet(false),
    m_enableIndexerHasBeenSet(false),
    m_sourceHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisSplunkConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("NetworkType") && !value["NetworkType"].IsNull())
    {
        if (!value["NetworkType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.NetworkType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_networkType = value["NetworkType"].GetInt64();
        m_networkTypeHasBeenSet = true;
    }

    if (value.HasMember("ServiceType") && !value["ServiceType"].IsNull())
    {
        if (!value["ServiceType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.ServiceType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_serviceType = value["ServiceType"].GetInt64();
        m_serviceTypeHasBeenSet = true;
    }

    if (value.HasMember("HECIp") && !value["HECIp"].IsNull())
    {
        if (!value["HECIp"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.HECIp` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_hECIp = string(value["HECIp"].GetString());
        m_hECIpHasBeenSet = true;
    }

    if (value.HasMember("HECPort") && !value["HECPort"].IsNull())
    {
        if (!value["HECPort"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.HECPort` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hECPort = value["HECPort"].GetInt64();
        m_hECPortHasBeenSet = true;
    }

    if (value.HasMember("HECToken") && !value["HECToken"].IsNull())
    {
        if (!value["HECToken"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.HECToken` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_hECToken = string(value["HECToken"].GetString());
        m_hECTokenHasBeenSet = true;
    }

    if (value.HasMember("CustomUri") && !value["CustomUri"].IsNull())
    {
        if (!value["CustomUri"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.CustomUri` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_customUri = string(value["CustomUri"].GetString());
        m_customUriHasBeenSet = true;
    }

    if (value.HasMember("SourceType") && !value["SourceType"].IsNull())
    {
        if (!value["SourceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.SourceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sourceType = string(value["SourceType"].GetString());
        m_sourceTypeHasBeenSet = true;
    }

    if (value.HasMember("IndexName") && !value["IndexName"].IsNull())
    {
        if (!value["IndexName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.IndexName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_indexName = string(value["IndexName"].GetString());
        m_indexNameHasBeenSet = true;
    }

    if (value.HasMember("SPLUNKUin") && !value["SPLUNKUin"].IsNull())
    {
        if (!value["SPLUNKUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.SPLUNKUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sPLUNKUin = string(value["SPLUNKUin"].GetString());
        m_sPLUNKUinHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("Zone") && !value["Zone"].IsNull())
    {
        if (!value["Zone"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.Zone` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_zone = string(value["Zone"].GetString());
        m_zoneHasBeenSet = true;
    }

    if (value.HasMember("Az") && !value["Az"].IsNull())
    {
        if (!value["Az"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.Az` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_az = string(value["Az"].GetString());
        m_azHasBeenSet = true;
    }

    if (value.HasMember("VpcId") && !value["VpcId"].IsNull())
    {
        if (!value["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(value["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (value.HasMember("InstanceStatus") && !value["InstanceStatus"].IsNull())
    {
        if (!value["InstanceStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.InstanceStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instanceStatus = value["InstanceStatus"].GetInt64();
        m_instanceStatusHasBeenSet = true;
    }

    if (value.HasMember("AuthType") && !value["AuthType"].IsNull())
    {
        if (!value["AuthType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.AuthType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_authType = value["AuthType"].GetInt64();
        m_authTypeHasBeenSet = true;
    }

    if (value.HasMember("EnableIndexer") && !value["EnableIndexer"].IsNull())
    {
        if (!value["EnableIndexer"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.EnableIndexer` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_enableIndexer = value["EnableIndexer"].GetInt64();
        m_enableIndexerHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisSplunkConfig.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisSplunkConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_networkTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NetworkType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_networkType, allocator);
    }

    if (m_serviceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServiceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_serviceType, allocator);
    }

    if (m_hECIpHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HECIp";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_hECIp.c_str(), allocator).Move(), allocator);
    }

    if (m_hECPortHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HECPort";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hECPort, allocator);
    }

    if (m_hECTokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HECToken";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_hECToken.c_str(), allocator).Move(), allocator);
    }

    if (m_customUriHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomUri";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_customUri.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SourceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sourceType.c_str(), allocator).Move(), allocator);
    }

    if (m_indexNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IndexName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_indexName.c_str(), allocator).Move(), allocator);
    }

    if (m_sPLUNKUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SPLUNKUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sPLUNKUin.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_zoneHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Zone";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_zone.c_str(), allocator).Move(), allocator);
    }

    if (m_azHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Az";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_az.c_str(), allocator).Move(), allocator);
    }

    if (m_vpcIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vpcId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_instanceStatus, allocator);
    }

    if (m_authTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AuthType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_authType, allocator);
    }

    if (m_enableIndexerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableIndexer";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableIndexer, allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

}


int64_t LogAnalysisSplunkConfig::GetNetworkType() const
{
    return m_networkType;
}

void LogAnalysisSplunkConfig::SetNetworkType(const int64_t& _networkType)
{
    m_networkType = _networkType;
    m_networkTypeHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::NetworkTypeHasBeenSet() const
{
    return m_networkTypeHasBeenSet;
}

int64_t LogAnalysisSplunkConfig::GetServiceType() const
{
    return m_serviceType;
}

void LogAnalysisSplunkConfig::SetServiceType(const int64_t& _serviceType)
{
    m_serviceType = _serviceType;
    m_serviceTypeHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::ServiceTypeHasBeenSet() const
{
    return m_serviceTypeHasBeenSet;
}

string LogAnalysisSplunkConfig::GetHECIp() const
{
    return m_hECIp;
}

void LogAnalysisSplunkConfig::SetHECIp(const string& _hECIp)
{
    m_hECIp = _hECIp;
    m_hECIpHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::HECIpHasBeenSet() const
{
    return m_hECIpHasBeenSet;
}

int64_t LogAnalysisSplunkConfig::GetHECPort() const
{
    return m_hECPort;
}

void LogAnalysisSplunkConfig::SetHECPort(const int64_t& _hECPort)
{
    m_hECPort = _hECPort;
    m_hECPortHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::HECPortHasBeenSet() const
{
    return m_hECPortHasBeenSet;
}

string LogAnalysisSplunkConfig::GetHECToken() const
{
    return m_hECToken;
}

void LogAnalysisSplunkConfig::SetHECToken(const string& _hECToken)
{
    m_hECToken = _hECToken;
    m_hECTokenHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::HECTokenHasBeenSet() const
{
    return m_hECTokenHasBeenSet;
}

string LogAnalysisSplunkConfig::GetCustomUri() const
{
    return m_customUri;
}

void LogAnalysisSplunkConfig::SetCustomUri(const string& _customUri)
{
    m_customUri = _customUri;
    m_customUriHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::CustomUriHasBeenSet() const
{
    return m_customUriHasBeenSet;
}

string LogAnalysisSplunkConfig::GetSourceType() const
{
    return m_sourceType;
}

void LogAnalysisSplunkConfig::SetSourceType(const string& _sourceType)
{
    m_sourceType = _sourceType;
    m_sourceTypeHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::SourceTypeHasBeenSet() const
{
    return m_sourceTypeHasBeenSet;
}

string LogAnalysisSplunkConfig::GetIndexName() const
{
    return m_indexName;
}

void LogAnalysisSplunkConfig::SetIndexName(const string& _indexName)
{
    m_indexName = _indexName;
    m_indexNameHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::IndexNameHasBeenSet() const
{
    return m_indexNameHasBeenSet;
}

string LogAnalysisSplunkConfig::GetSPLUNKUin() const
{
    return m_sPLUNKUin;
}

void LogAnalysisSplunkConfig::SetSPLUNKUin(const string& _sPLUNKUin)
{
    m_sPLUNKUin = _sPLUNKUin;
    m_sPLUNKUinHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::SPLUNKUinHasBeenSet() const
{
    return m_sPLUNKUinHasBeenSet;
}

string LogAnalysisSplunkConfig::GetRegion() const
{
    return m_region;
}

void LogAnalysisSplunkConfig::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string LogAnalysisSplunkConfig::GetZone() const
{
    return m_zone;
}

void LogAnalysisSplunkConfig::SetZone(const string& _zone)
{
    m_zone = _zone;
    m_zoneHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::ZoneHasBeenSet() const
{
    return m_zoneHasBeenSet;
}

string LogAnalysisSplunkConfig::GetAz() const
{
    return m_az;
}

void LogAnalysisSplunkConfig::SetAz(const string& _az)
{
    m_az = _az;
    m_azHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::AzHasBeenSet() const
{
    return m_azHasBeenSet;
}

string LogAnalysisSplunkConfig::GetVpcId() const
{
    return m_vpcId;
}

void LogAnalysisSplunkConfig::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

int64_t LogAnalysisSplunkConfig::GetInstanceStatus() const
{
    return m_instanceStatus;
}

void LogAnalysisSplunkConfig::SetInstanceStatus(const int64_t& _instanceStatus)
{
    m_instanceStatus = _instanceStatus;
    m_instanceStatusHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::InstanceStatusHasBeenSet() const
{
    return m_instanceStatusHasBeenSet;
}

int64_t LogAnalysisSplunkConfig::GetAuthType() const
{
    return m_authType;
}

void LogAnalysisSplunkConfig::SetAuthType(const int64_t& _authType)
{
    m_authType = _authType;
    m_authTypeHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::AuthTypeHasBeenSet() const
{
    return m_authTypeHasBeenSet;
}

int64_t LogAnalysisSplunkConfig::GetEnableIndexer() const
{
    return m_enableIndexer;
}

void LogAnalysisSplunkConfig::SetEnableIndexer(const int64_t& _enableIndexer)
{
    m_enableIndexer = _enableIndexer;
    m_enableIndexerHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::EnableIndexerHasBeenSet() const
{
    return m_enableIndexerHasBeenSet;
}

string LogAnalysisSplunkConfig::GetSource() const
{
    return m_source;
}

void LogAnalysisSplunkConfig::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool LogAnalysisSplunkConfig::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

