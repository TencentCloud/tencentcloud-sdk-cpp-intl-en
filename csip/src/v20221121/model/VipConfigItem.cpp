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

#include <tencentcloud/csip/v20221121/model/VipConfigItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

VipConfigItem::VipConfigItem() :
    m_vipHasBeenSet(false),
    m_hasPwdHasBeenSet(false),
    m_enableSSLHasBeenSet(false)
{
}

CoreInternalOutcome VipConfigItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Vip") && !value["Vip"].IsNull())
    {
        if (!value["Vip"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VipConfigItem.Vip` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_vip = string(value["Vip"].GetString());
        m_vipHasBeenSet = true;
    }

    if (value.HasMember("HasPwd") && !value["HasPwd"].IsNull())
    {
        if (!value["HasPwd"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VipConfigItem.HasPwd` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_hasPwd = value["HasPwd"].GetInt64();
        m_hasPwdHasBeenSet = true;
    }

    if (value.HasMember("EnableSSL") && !value["EnableSSL"].IsNull())
    {
        if (!value["EnableSSL"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `VipConfigItem.EnableSSL` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_enableSSL = value["EnableSSL"].GetInt64();
        m_enableSSLHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VipConfigItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_vipHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Vip";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_vip.c_str(), allocator).Move(), allocator);
    }

    if (m_hasPwdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HasPwd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_hasPwd, allocator);
    }

    if (m_enableSSLHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableSSL";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableSSL, allocator);
    }

}


string VipConfigItem::GetVip() const
{
    return m_vip;
}

void VipConfigItem::SetVip(const string& _vip)
{
    m_vip = _vip;
    m_vipHasBeenSet = true;
}

bool VipConfigItem::VipHasBeenSet() const
{
    return m_vipHasBeenSet;
}

int64_t VipConfigItem::GetHasPwd() const
{
    return m_hasPwd;
}

void VipConfigItem::SetHasPwd(const int64_t& _hasPwd)
{
    m_hasPwd = _hasPwd;
    m_hasPwdHasBeenSet = true;
}

bool VipConfigItem::HasPwdHasBeenSet() const
{
    return m_hasPwdHasBeenSet;
}

int64_t VipConfigItem::GetEnableSSL() const
{
    return m_enableSSL;
}

void VipConfigItem::SetEnableSSL(const int64_t& _enableSSL)
{
    m_enableSSL = _enableSSL;
    m_enableSSLHasBeenSet = true;
}

bool VipConfigItem::EnableSSLHasBeenSet() const
{
    return m_enableSSLHasBeenSet;
}

