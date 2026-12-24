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

#include <tencentcloud/csip/v20221121/model/KafkaConfigDetailV2.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

KafkaConfigDetailV2::KafkaConfigDetailV2() :
    m_kafkaNameHasBeenSet(false),
    m_kafkaIdHasBeenSet(false),
    m_accessMethodHasBeenSet(false),
    m_kafkaAddrHasBeenSet(false),
    m_userNameHasBeenSet(false),
    m_hasPwdHasBeenSet(false),
    m_passwordHasBeenSet(false),
    m_enableSSLHasBeenSet(false),
    m_ckafkaUinHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_bandWidthHasBeenSet(false),
    m_diskSizeHasBeenSet(false),
    m_kafkaVersionHasBeenSet(false),
    m_vpcIdHasBeenSet(false),
    m_subnetIdHasBeenSet(false),
    m_instanceStatusHasBeenSet(false),
    m_passwordTypeHasBeenSet(false)
{
}

CoreInternalOutcome KafkaConfigDetailV2::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("KafkaName") && !value["KafkaName"].IsNull())
    {
        if (!value["KafkaName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.KafkaName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kafkaName = string(value["KafkaName"].GetString());
        m_kafkaNameHasBeenSet = true;
    }

    if (value.HasMember("KafkaId") && !value["KafkaId"].IsNull())
    {
        if (!value["KafkaId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.KafkaId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kafkaId = string(value["KafkaId"].GetString());
        m_kafkaIdHasBeenSet = true;
    }

    if (value.HasMember("AccessMethod") && !value["AccessMethod"].IsNull())
    {
        if (!value["AccessMethod"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.AccessMethod` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_accessMethod = value["AccessMethod"].GetInt64();
        m_accessMethodHasBeenSet = true;
    }

    if (value.HasMember("KafkaAddr") && !value["KafkaAddr"].IsNull())
    {
        if (!value["KafkaAddr"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.KafkaAddr` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kafkaAddr = string(value["KafkaAddr"].GetString());
        m_kafkaAddrHasBeenSet = true;
    }

    if (value.HasMember("UserName") && !value["UserName"].IsNull())
    {
        if (!value["UserName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.UserName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_userName = string(value["UserName"].GetString());
        m_userNameHasBeenSet = true;
    }

    if (value.HasMember("HasPwd") && !value["HasPwd"].IsNull())
    {
        if (!value["HasPwd"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.HasPwd` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hasPwd = value["HasPwd"].GetInt64();
        m_hasPwdHasBeenSet = true;
    }

    if (value.HasMember("Password") && !value["Password"].IsNull())
    {
        if (!value["Password"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.Password` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_password = string(value["Password"].GetString());
        m_passwordHasBeenSet = true;
    }

    if (value.HasMember("EnableSSL") && !value["EnableSSL"].IsNull())
    {
        if (!value["EnableSSL"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.EnableSSL` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_enableSSL = value["EnableSSL"].GetInt64();
        m_enableSSLHasBeenSet = true;
    }

    if (value.HasMember("CkafkaUin") && !value["CkafkaUin"].IsNull())
    {
        if (!value["CkafkaUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.CkafkaUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_ckafkaUin = string(value["CkafkaUin"].GetString());
        m_ckafkaUinHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("BandWidth") && !value["BandWidth"].IsNull())
    {
        if (!value["BandWidth"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.BandWidth` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_bandWidth = value["BandWidth"].GetInt64();
        m_bandWidthHasBeenSet = true;
    }

    if (value.HasMember("DiskSize") && !value["DiskSize"].IsNull())
    {
        if (!value["DiskSize"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.DiskSize` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_diskSize = value["DiskSize"].GetInt64();
        m_diskSizeHasBeenSet = true;
    }

    if (value.HasMember("KafkaVersion") && !value["KafkaVersion"].IsNull())
    {
        if (!value["KafkaVersion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.KafkaVersion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kafkaVersion = string(value["KafkaVersion"].GetString());
        m_kafkaVersionHasBeenSet = true;
    }

    if (value.HasMember("VpcId") && !value["VpcId"].IsNull())
    {
        if (!value["VpcId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.VpcId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vpcId = string(value["VpcId"].GetString());
        m_vpcIdHasBeenSet = true;
    }

    if (value.HasMember("SubnetId") && !value["SubnetId"].IsNull())
    {
        if (!value["SubnetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.SubnetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subnetId = string(value["SubnetId"].GetString());
        m_subnetIdHasBeenSet = true;
    }

    if (value.HasMember("InstanceStatus") && !value["InstanceStatus"].IsNull())
    {
        if (!value["InstanceStatus"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.InstanceStatus` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instanceStatus = value["InstanceStatus"].GetInt64();
        m_instanceStatusHasBeenSet = true;
    }

    if (value.HasMember("PasswordType") && !value["PasswordType"].IsNull())
    {
        if (!value["PasswordType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `KafkaConfigDetailV2.PasswordType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_passwordType = value["PasswordType"].GetInt64();
        m_passwordTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void KafkaConfigDetailV2::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_kafkaNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KafkaName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kafkaName.c_str(), allocator).Move(), allocator);
    }

    if (m_kafkaIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KafkaId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kafkaId.c_str(), allocator).Move(), allocator);
    }

    if (m_accessMethodHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessMethod";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_accessMethod, allocator);
    }

    if (m_kafkaAddrHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KafkaAddr";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kafkaAddr.c_str(), allocator).Move(), allocator);
    }

    if (m_userNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UserName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_userName.c_str(), allocator).Move(), allocator);
    }

    if (m_hasPwdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasPwd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasPwd, allocator);
    }

    if (m_passwordHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Password";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_password.c_str(), allocator).Move(), allocator);
    }

    if (m_enableSSLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableSSL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableSSL, allocator);
    }

    if (m_ckafkaUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CkafkaUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_ckafkaUin.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_bandWidthHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BandWidth";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_bandWidth, allocator);
    }

    if (m_diskSizeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DiskSize";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_diskSize, allocator);
    }

    if (m_kafkaVersionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KafkaVersion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kafkaVersion.c_str(), allocator).Move(), allocator);
    }

    if (m_vpcIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "VpcId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vpcId.c_str(), allocator).Move(), allocator);
    }

    if (m_subnetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubnetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subnetId.c_str(), allocator).Move(), allocator);
    }

    if (m_instanceStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_instanceStatus, allocator);
    }

    if (m_passwordTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PasswordType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_passwordType, allocator);
    }

}


string KafkaConfigDetailV2::GetKafkaName() const
{
    return m_kafkaName;
}

void KafkaConfigDetailV2::SetKafkaName(const string& _kafkaName)
{
    m_kafkaName = _kafkaName;
    m_kafkaNameHasBeenSet = true;
}

bool KafkaConfigDetailV2::KafkaNameHasBeenSet() const
{
    return m_kafkaNameHasBeenSet;
}

string KafkaConfigDetailV2::GetKafkaId() const
{
    return m_kafkaId;
}

void KafkaConfigDetailV2::SetKafkaId(const string& _kafkaId)
{
    m_kafkaId = _kafkaId;
    m_kafkaIdHasBeenSet = true;
}

bool KafkaConfigDetailV2::KafkaIdHasBeenSet() const
{
    return m_kafkaIdHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetAccessMethod() const
{
    return m_accessMethod;
}

void KafkaConfigDetailV2::SetAccessMethod(const int64_t& _accessMethod)
{
    m_accessMethod = _accessMethod;
    m_accessMethodHasBeenSet = true;
}

bool KafkaConfigDetailV2::AccessMethodHasBeenSet() const
{
    return m_accessMethodHasBeenSet;
}

string KafkaConfigDetailV2::GetKafkaAddr() const
{
    return m_kafkaAddr;
}

void KafkaConfigDetailV2::SetKafkaAddr(const string& _kafkaAddr)
{
    m_kafkaAddr = _kafkaAddr;
    m_kafkaAddrHasBeenSet = true;
}

bool KafkaConfigDetailV2::KafkaAddrHasBeenSet() const
{
    return m_kafkaAddrHasBeenSet;
}

string KafkaConfigDetailV2::GetUserName() const
{
    return m_userName;
}

void KafkaConfigDetailV2::SetUserName(const string& _userName)
{
    m_userName = _userName;
    m_userNameHasBeenSet = true;
}

bool KafkaConfigDetailV2::UserNameHasBeenSet() const
{
    return m_userNameHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetHasPwd() const
{
    return m_hasPwd;
}

void KafkaConfigDetailV2::SetHasPwd(const int64_t& _hasPwd)
{
    m_hasPwd = _hasPwd;
    m_hasPwdHasBeenSet = true;
}

bool KafkaConfigDetailV2::HasPwdHasBeenSet() const
{
    return m_hasPwdHasBeenSet;
}

string KafkaConfigDetailV2::GetPassword() const
{
    return m_password;
}

void KafkaConfigDetailV2::SetPassword(const string& _password)
{
    m_password = _password;
    m_passwordHasBeenSet = true;
}

bool KafkaConfigDetailV2::PasswordHasBeenSet() const
{
    return m_passwordHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetEnableSSL() const
{
    return m_enableSSL;
}

void KafkaConfigDetailV2::SetEnableSSL(const int64_t& _enableSSL)
{
    m_enableSSL = _enableSSL;
    m_enableSSLHasBeenSet = true;
}

bool KafkaConfigDetailV2::EnableSSLHasBeenSet() const
{
    return m_enableSSLHasBeenSet;
}

string KafkaConfigDetailV2::GetCkafkaUin() const
{
    return m_ckafkaUin;
}

void KafkaConfigDetailV2::SetCkafkaUin(const string& _ckafkaUin)
{
    m_ckafkaUin = _ckafkaUin;
    m_ckafkaUinHasBeenSet = true;
}

bool KafkaConfigDetailV2::CkafkaUinHasBeenSet() const
{
    return m_ckafkaUinHasBeenSet;
}

string KafkaConfigDetailV2::GetRegion() const
{
    return m_region;
}

void KafkaConfigDetailV2::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool KafkaConfigDetailV2::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetBandWidth() const
{
    return m_bandWidth;
}

void KafkaConfigDetailV2::SetBandWidth(const int64_t& _bandWidth)
{
    m_bandWidth = _bandWidth;
    m_bandWidthHasBeenSet = true;
}

bool KafkaConfigDetailV2::BandWidthHasBeenSet() const
{
    return m_bandWidthHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetDiskSize() const
{
    return m_diskSize;
}

void KafkaConfigDetailV2::SetDiskSize(const int64_t& _diskSize)
{
    m_diskSize = _diskSize;
    m_diskSizeHasBeenSet = true;
}

bool KafkaConfigDetailV2::DiskSizeHasBeenSet() const
{
    return m_diskSizeHasBeenSet;
}

string KafkaConfigDetailV2::GetKafkaVersion() const
{
    return m_kafkaVersion;
}

void KafkaConfigDetailV2::SetKafkaVersion(const string& _kafkaVersion)
{
    m_kafkaVersion = _kafkaVersion;
    m_kafkaVersionHasBeenSet = true;
}

bool KafkaConfigDetailV2::KafkaVersionHasBeenSet() const
{
    return m_kafkaVersionHasBeenSet;
}

string KafkaConfigDetailV2::GetVpcId() const
{
    return m_vpcId;
}

void KafkaConfigDetailV2::SetVpcId(const string& _vpcId)
{
    m_vpcId = _vpcId;
    m_vpcIdHasBeenSet = true;
}

bool KafkaConfigDetailV2::VpcIdHasBeenSet() const
{
    return m_vpcIdHasBeenSet;
}

string KafkaConfigDetailV2::GetSubnetId() const
{
    return m_subnetId;
}

void KafkaConfigDetailV2::SetSubnetId(const string& _subnetId)
{
    m_subnetId = _subnetId;
    m_subnetIdHasBeenSet = true;
}

bool KafkaConfigDetailV2::SubnetIdHasBeenSet() const
{
    return m_subnetIdHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetInstanceStatus() const
{
    return m_instanceStatus;
}

void KafkaConfigDetailV2::SetInstanceStatus(const int64_t& _instanceStatus)
{
    m_instanceStatus = _instanceStatus;
    m_instanceStatusHasBeenSet = true;
}

bool KafkaConfigDetailV2::InstanceStatusHasBeenSet() const
{
    return m_instanceStatusHasBeenSet;
}

int64_t KafkaConfigDetailV2::GetPasswordType() const
{
    return m_passwordType;
}

void KafkaConfigDetailV2::SetPasswordType(const int64_t& _passwordType)
{
    m_passwordType = _passwordType;
    m_passwordTypeHasBeenSet = true;
}

bool KafkaConfigDetailV2::PasswordTypeHasBeenSet() const
{
    return m_passwordTypeHasBeenSet;
}

