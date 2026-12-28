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

#include <tencentcloud/makers/v20261113/model/ModifyDomainHttpConfigRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

ModifyDomainHttpConfigRequest::ModifyDomainHttpConfigRequest() :
    m_zoneIdHasBeenSet(false),
    m_domainHasBeenSet(false),
    m_ipv6HasBeenSet(false),
    m_http2HasBeenSet(false),
    m_ocspStaplingHasBeenSet(false),
    m_forceRedirectHasBeenSet(false),
    m_hstsHasBeenSet(false)
{
}

string ModifyDomainHttpConfigRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_zoneIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ZoneId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_zoneId.c_str(), allocator).Move(), allocator);
    }

    if (m_domainHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Domain";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_domain.c_str(), allocator).Move(), allocator);
    }

    if (m_ipv6HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ipv6";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_ipv6.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_http2HasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Http2";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_http2.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_ocspStaplingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OcspStapling";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_ocspStapling.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_forceRedirectHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ForceRedirect";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_forceRedirect.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_hstsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Hsts";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_hsts.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyDomainHttpConfigRequest::GetZoneId() const
{
    return m_zoneId;
}

void ModifyDomainHttpConfigRequest::SetZoneId(const string& _zoneId)
{
    m_zoneId = _zoneId;
    m_zoneIdHasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::ZoneIdHasBeenSet() const
{
    return m_zoneIdHasBeenSet;
}

string ModifyDomainHttpConfigRequest::GetDomain() const
{
    return m_domain;
}

void ModifyDomainHttpConfigRequest::SetDomain(const string& _domain)
{
    m_domain = _domain;
    m_domainHasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::DomainHasBeenSet() const
{
    return m_domainHasBeenSet;
}

SwitchConfig ModifyDomainHttpConfigRequest::GetIpv6() const
{
    return m_ipv6;
}

void ModifyDomainHttpConfigRequest::SetIpv6(const SwitchConfig& _ipv6)
{
    m_ipv6 = _ipv6;
    m_ipv6HasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::Ipv6HasBeenSet() const
{
    return m_ipv6HasBeenSet;
}

SwitchConfig ModifyDomainHttpConfigRequest::GetHttp2() const
{
    return m_http2;
}

void ModifyDomainHttpConfigRequest::SetHttp2(const SwitchConfig& _http2)
{
    m_http2 = _http2;
    m_http2HasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::Http2HasBeenSet() const
{
    return m_http2HasBeenSet;
}

SwitchConfig ModifyDomainHttpConfigRequest::GetOcspStapling() const
{
    return m_ocspStapling;
}

void ModifyDomainHttpConfigRequest::SetOcspStapling(const SwitchConfig& _ocspStapling)
{
    m_ocspStapling = _ocspStapling;
    m_ocspStaplingHasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::OcspStaplingHasBeenSet() const
{
    return m_ocspStaplingHasBeenSet;
}

ForceRedirectConfig ModifyDomainHttpConfigRequest::GetForceRedirect() const
{
    return m_forceRedirect;
}

void ModifyDomainHttpConfigRequest::SetForceRedirect(const ForceRedirectConfig& _forceRedirect)
{
    m_forceRedirect = _forceRedirect;
    m_forceRedirectHasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::ForceRedirectHasBeenSet() const
{
    return m_forceRedirectHasBeenSet;
}

HstsConfig ModifyDomainHttpConfigRequest::GetHsts() const
{
    return m_hsts;
}

void ModifyDomainHttpConfigRequest::SetHsts(const HstsConfig& _hsts)
{
    m_hsts = _hsts;
    m_hstsHasBeenSet = true;
}

bool ModifyDomainHttpConfigRequest::HstsHasBeenSet() const
{
    return m_hstsHasBeenSet;
}


