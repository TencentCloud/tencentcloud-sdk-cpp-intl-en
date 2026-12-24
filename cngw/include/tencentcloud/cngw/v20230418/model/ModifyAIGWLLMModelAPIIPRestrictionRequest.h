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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWLLMMODELAPIIPRESTRICTIONREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWLLMMODELAPIIPRESTRICTIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyAIGWLLMModelAPIIPRestriction request structure.
                */
                class ModifyAIGWLLMModelAPIIPRestrictionRequest : public AbstractModel
                {
                public:
                    ModifyAIGWLLMModelAPIIPRestrictionRequest();
                    ~ModifyAIGWLLMModelAPIIPRestrictionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance id.</p>
                     * @return GatewayId <p>Gateway instance id.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance id.</p>
                     * @param _gatewayId <p>Gateway instance id.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>ModelAPI ID.</p>
                     * @return ModelAPIId <p>ModelAPI ID.</p>
                     * 
                     */
                    std::string GetModelAPIId() const;

                    /**
                     * 设置<p>ModelAPI ID.</p>
                     * @param _modelAPIId <p>ModelAPI ID.</p>
                     * 
                     */
                    void SetModelAPIId(const std::string& _modelAPIId);

                    /**
                     * 判断参数 ModelAPIId 是否已赋值
                     * @return ModelAPIId 是否已赋值
                     * 
                     */
                    bool ModelAPIIdHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the IP allowlist and blocklist. If omitted, it is enabled by default. Pass false to disable it. When enabled, RestrictionType and AddressList must also be passed in.</p>
                     * @return Enable <p>Whether to enable the IP allowlist and blocklist. If omitted, it is enabled by default. Pass false to disable it. When enabled, RestrictionType and AddressList must also be passed in.</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 设置<p>Whether to enable the IP allowlist and blocklist. If omitted, it is enabled by default. Pass false to disable it. When enabled, RestrictionType and AddressList must also be passed in.</p>
                     * @param _enable <p>Whether to enable the IP allowlist and blocklist. If omitted, it is enabled by default. Pass false to disable it. When enabled, RestrictionType and AddressList must also be passed in.</p>
                     * 
                     */
                    void SetEnable(const bool& _enable);

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>Restriction type.</p><p>Enumeration values:</p><ul><li>whiteList: allowlist</li><li>blackList: blocklist</li></ul>
                     * @return RestrictionType <p>Restriction type.</p><p>Enumeration values:</p><ul><li>whiteList: allowlist</li><li>blackList: blocklist</li></ul>
                     * 
                     */
                    std::string GetRestrictionType() const;

                    /**
                     * 设置<p>Restriction type.</p><p>Enumeration values:</p><ul><li>whiteList: allowlist</li><li>blackList: blocklist</li></ul>
                     * @param _restrictionType <p>Restriction type.</p><p>Enumeration values:</p><ul><li>whiteList: allowlist</li><li>blackList: blocklist</li></ul>
                     * 
                     */
                    void SetRestrictionType(const std::string& _restrictionType);

                    /**
                     * 判断参数 RestrictionType 是否已赋值
                     * @return RestrictionType 是否已赋值
                     * 
                     */
                    bool RestrictionTypeHasBeenSet() const;

                    /**
                     * 获取<p>List of IPs or CIDRs. Each item must be a valid IP/CIDR (IPv4/IPv6 supported), with a length of [1,400].</p>
                     * @return AddressList <p>List of IPs or CIDRs. Each item must be a valid IP/CIDR (IPv4/IPv6 supported), with a length of [1,400].</p>
                     * 
                     */
                    std::vector<std::string> GetAddressList() const;

                    /**
                     * 设置<p>List of IPs or CIDRs. Each item must be a valid IP/CIDR (IPv4/IPv6 supported), with a length of [1,400].</p>
                     * @param _addressList <p>List of IPs or CIDRs. Each item must be a valid IP/CIDR (IPv4/IPv6 supported), with a length of [1,400].</p>
                     * 
                     */
                    void SetAddressList(const std::vector<std::string>& _addressList);

                    /**
                     * 判断参数 AddressList 是否已赋值
                     * @return AddressList 是否已赋值
                     * 
                     */
                    bool AddressListHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance id.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>ModelAPI ID.</p>
                     */
                    std::string m_modelAPIId;
                    bool m_modelAPIIdHasBeenSet;

                    /**
                     * <p>Whether to enable the IP allowlist and blocklist. If omitted, it is enabled by default. Pass false to disable it. When enabled, RestrictionType and AddressList must also be passed in.</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>Restriction type.</p><p>Enumeration values:</p><ul><li>whiteList: allowlist</li><li>blackList: blocklist</li></ul>
                     */
                    std::string m_restrictionType;
                    bool m_restrictionTypeHasBeenSet;

                    /**
                     * <p>List of IPs or CIDRs. Each item must be a valid IP/CIDR (IPv4/IPv6 supported), with a length of [1,400].</p>
                     */
                    std::vector<std::string> m_addressList;
                    bool m_addressListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYAIGWLLMMODELAPIIPRESTRICTIONREQUEST_H_
