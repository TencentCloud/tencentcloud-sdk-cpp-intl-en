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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYDOMAINHTTPCONFIGREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYDOMAINHTTPCONFIGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/SwitchConfig.h>
#include <tencentcloud/makers/v20261113/model/ForceRedirectConfig.h>
#include <tencentcloud/makers/v20261113/model/HstsConfig.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyDomainHttpConfig request structure.
                */
                class ModifyDomainHttpConfigRequest : public AbstractModel
                {
                public:
                    ModifyDomainHttpConfigRequest();
                    ~ModifyDomainHttpConfigRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID</p>
                     * @return ZoneId <p>Makers site ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID</p>
                     * @param _zoneId <p>Makers site ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Domain name whose HTTP configuration is to be modified</p>
                     * @return Domain <p>Domain name whose HTTP configuration is to be modified</p>
                     * 
                     */
                    std::string GetDomain() const;

                    /**
                     * 设置<p>Domain name whose HTTP configuration is to be modified</p>
                     * @param _domain <p>Domain name whose HTTP configuration is to be modified</p>
                     * 
                     */
                    void SetDomain(const std::string& _domain);

                    /**
                     * 判断参数 Domain 是否已赋值
                     * @return Domain 是否已赋值
                     * 
                     */
                    bool DomainHasBeenSet() const;

                    /**
                     * 获取<p>IPv6 switch</p>
                     * @return Ipv6 <p>IPv6 switch</p>
                     * 
                     */
                    SwitchConfig GetIpv6() const;

                    /**
                     * 设置<p>IPv6 switch</p>
                     * @param _ipv6 <p>IPv6 switch</p>
                     * 
                     */
                    void SetIpv6(const SwitchConfig& _ipv6);

                    /**
                     * 判断参数 Ipv6 是否已赋值
                     * @return Ipv6 是否已赋值
                     * 
                     */
                    bool Ipv6HasBeenSet() const;

                    /**
                     * 获取<p>HTTP/2 switch</p>
                     * @return Http2 <p>HTTP/2 switch</p>
                     * 
                     */
                    SwitchConfig GetHttp2() const;

                    /**
                     * 设置<p>HTTP/2 switch</p>
                     * @param _http2 <p>HTTP/2 switch</p>
                     * 
                     */
                    void SetHttp2(const SwitchConfig& _http2);

                    /**
                     * 判断参数 Http2 是否已赋值
                     * @return Http2 是否已赋值
                     * 
                     */
                    bool Http2HasBeenSet() const;

                    /**
                     * 获取<p>OCSP stapling switch</p>
                     * @return OcspStapling <p>OCSP stapling switch</p>
                     * 
                     */
                    SwitchConfig GetOcspStapling() const;

                    /**
                     * 设置<p>OCSP stapling switch</p>
                     * @param _ocspStapling <p>OCSP stapling switch</p>
                     * 
                     */
                    void SetOcspStapling(const SwitchConfig& _ocspStapling);

                    /**
                     * 判断参数 OcspStapling 是否已赋值
                     * @return OcspStapling 是否已赋值
                     * 
                     */
                    bool OcspStaplingHasBeenSet() const;

                    /**
                     * 获取<p>Forced HTTPS redirect</p>
                     * @return ForceRedirect <p>Forced HTTPS redirect</p>
                     * 
                     */
                    ForceRedirectConfig GetForceRedirect() const;

                    /**
                     * 设置<p>Forced HTTPS redirect</p>
                     * @param _forceRedirect <p>Forced HTTPS redirect</p>
                     * 
                     */
                    void SetForceRedirect(const ForceRedirectConfig& _forceRedirect);

                    /**
                     * 判断参数 ForceRedirect 是否已赋值
                     * @return ForceRedirect 是否已赋值
                     * 
                     */
                    bool ForceRedirectHasBeenSet() const;

                    /**
                     * 获取<p>HSTS configuration</p>
                     * @return Hsts <p>HSTS configuration</p>
                     * 
                     */
                    HstsConfig GetHsts() const;

                    /**
                     * 设置<p>HSTS configuration</p>
                     * @param _hsts <p>HSTS configuration</p>
                     * 
                     */
                    void SetHsts(const HstsConfig& _hsts);

                    /**
                     * 判断参数 Hsts 是否已赋值
                     * @return Hsts 是否已赋值
                     * 
                     */
                    bool HstsHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Domain name whose HTTP configuration is to be modified</p>
                     */
                    std::string m_domain;
                    bool m_domainHasBeenSet;

                    /**
                     * <p>IPv6 switch</p>
                     */
                    SwitchConfig m_ipv6;
                    bool m_ipv6HasBeenSet;

                    /**
                     * <p>HTTP/2 switch</p>
                     */
                    SwitchConfig m_http2;
                    bool m_http2HasBeenSet;

                    /**
                     * <p>OCSP stapling switch</p>
                     */
                    SwitchConfig m_ocspStapling;
                    bool m_ocspStaplingHasBeenSet;

                    /**
                     * <p>Forced HTTPS redirect</p>
                     */
                    ForceRedirectConfig m_forceRedirect;
                    bool m_forceRedirectHasBeenSet;

                    /**
                     * <p>HSTS configuration</p>
                     */
                    HstsConfig m_hsts;
                    bool m_hstsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYDOMAINHTTPCONFIGREQUEST_H_
