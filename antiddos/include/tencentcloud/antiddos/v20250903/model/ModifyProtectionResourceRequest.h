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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_MODIFYPROTECTIONRESOURCEREQUEST_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_MODIFYPROTECTIONRESOURCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * ModifyProtectionResource request structure.
                */
                class ModifyProtectionResourceRequest : public AbstractModel
                {
                public:
                    ModifyProtectionResourceRequest();
                    ~ModifyProtectionResourceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the protection instance.</p>
                     * @return ProtectionId <p>ID of the protection instance.</p>
                     * 
                     */
                    std::string GetProtectionId() const;

                    /**
                     * 设置<p>ID of the protection instance.</p>
                     * @param _protectionId <p>ID of the protection instance.</p>
                     * 
                     */
                    void SetProtectionId(const std::string& _protectionId);

                    /**
                     * 判断参数 ProtectionId 是否已赋值
                     * @return ProtectionId 是否已赋值
                     * 
                     */
                    bool ProtectionIdHasBeenSet() const;

                    /**
                     * 获取<p>Operation type.</p><p>Valid values:</p><ul><li>APPEND: Adds new protected resources to the protection instance.</li><li>UPDATE: Replaces all protected resources in the protection instance.</li><li>REMOVE: Removes specified protected resources from the protection instance.</li></ul><p>Default value: APPEND</p>
                     * @return Mode <p>Operation type.</p><p>Valid values:</p><ul><li>APPEND: Adds new protected resources to the protection instance.</li><li>UPDATE: Replaces all protected resources in the protection instance.</li><li>REMOVE: Removes specified protected resources from the protection instance.</li></ul><p>Default value: APPEND</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>Operation type.</p><p>Valid values:</p><ul><li>APPEND: Adds new protected resources to the protection instance.</li><li>UPDATE: Replaces all protected resources in the protection instance.</li><li>REMOVE: Removes specified protected resources from the protection instance.</li></ul><p>Default value: APPEND</p>
                     * @param _mode <p>Operation type.</p><p>Valid values:</p><ul><li>APPEND: Adds new protected resources to the protection instance.</li><li>UPDATE: Replaces all protected resources in the protection instance.</li><li>REMOVE: Removes specified protected resources from the protection instance.</li></ul><p>Default value: APPEND</p>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>Protected resources, which must be in the six-segment resource format. The specific formats are as follows:<ul><li>CVM: <code>qcs::cvm:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>Lighthouse: <code>qcs::lighthouse:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>CLB: <code>qcs::clb:${region}:uin/${uin}:clb/${LoadBalancerId}</code></li><li>EIP: <code>qcs::cvm:${region}:uin/${uin}:eip/${AddressId}</code></li><li>WAF: <code>qcs::waf:${region}:uin/${uin}:waf/${InstanceId}</code></li><li>EdgeOne domain: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/Domain/${Domain}</code></li><li>EdgeOne L4 proxy: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/L4Proxy/${InstanceId}</code></li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/product/598/67350?from_cn_redirect=1">CAM-supported APIs</a></p>
                     * @return Resources <p>Protected resources, which must be in the six-segment resource format. The specific formats are as follows:<ul><li>CVM: <code>qcs::cvm:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>Lighthouse: <code>qcs::lighthouse:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>CLB: <code>qcs::clb:${region}:uin/${uin}:clb/${LoadBalancerId}</code></li><li>EIP: <code>qcs::cvm:${region}:uin/${uin}:eip/${AddressId}</code></li><li>WAF: <code>qcs::waf:${region}:uin/${uin}:waf/${InstanceId}</code></li><li>EdgeOne domain: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/Domain/${Domain}</code></li><li>EdgeOne L4 proxy: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/L4Proxy/${InstanceId}</code></li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/product/598/67350?from_cn_redirect=1">CAM-supported APIs</a></p>
                     * 
                     */
                    std::vector<std::string> GetResources() const;

                    /**
                     * 设置<p>Protected resources, which must be in the six-segment resource format. The specific formats are as follows:<ul><li>CVM: <code>qcs::cvm:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>Lighthouse: <code>qcs::lighthouse:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>CLB: <code>qcs::clb:${region}:uin/${uin}:clb/${LoadBalancerId}</code></li><li>EIP: <code>qcs::cvm:${region}:uin/${uin}:eip/${AddressId}</code></li><li>WAF: <code>qcs::waf:${region}:uin/${uin}:waf/${InstanceId}</code></li><li>EdgeOne domain: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/Domain/${Domain}</code></li><li>EdgeOne L4 proxy: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/L4Proxy/${InstanceId}</code></li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/product/598/67350?from_cn_redirect=1">CAM-supported APIs</a></p>
                     * @param _resources <p>Protected resources, which must be in the six-segment resource format. The specific formats are as follows:<ul><li>CVM: <code>qcs::cvm:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>Lighthouse: <code>qcs::lighthouse:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>CLB: <code>qcs::clb:${region}:uin/${uin}:clb/${LoadBalancerId}</code></li><li>EIP: <code>qcs::cvm:${region}:uin/${uin}:eip/${AddressId}</code></li><li>WAF: <code>qcs::waf:${region}:uin/${uin}:waf/${InstanceId}</code></li><li>EdgeOne domain: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/Domain/${Domain}</code></li><li>EdgeOne L4 proxy: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/L4Proxy/${InstanceId}</code></li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/product/598/67350?from_cn_redirect=1">CAM-supported APIs</a></p>
                     * 
                     */
                    void SetResources(const std::vector<std::string>& _resources);

                    /**
                     * 判断参数 Resources 是否已赋值
                     * @return Resources 是否已赋值
                     * 
                     */
                    bool ResourcesHasBeenSet() const;

                    /**
                     * 获取<p>Conflict policy.</p><p>Valid values:</p><ul><li>REJECT: Rejects the operation if any protected resource already exists in another protection instance.</li><li>FORCE: Forcibly adds the protected resource to the current instance if it already exists in another protection instance.</li></ul><p>Default value: REJECT</p>
                     * @return ConflictStrategy <p>Conflict policy.</p><p>Valid values:</p><ul><li>REJECT: Rejects the operation if any protected resource already exists in another protection instance.</li><li>FORCE: Forcibly adds the protected resource to the current instance if it already exists in another protection instance.</li></ul><p>Default value: REJECT</p>
                     * 
                     */
                    std::string GetConflictStrategy() const;

                    /**
                     * 设置<p>Conflict policy.</p><p>Valid values:</p><ul><li>REJECT: Rejects the operation if any protected resource already exists in another protection instance.</li><li>FORCE: Forcibly adds the protected resource to the current instance if it already exists in another protection instance.</li></ul><p>Default value: REJECT</p>
                     * @param _conflictStrategy <p>Conflict policy.</p><p>Valid values:</p><ul><li>REJECT: Rejects the operation if any protected resource already exists in another protection instance.</li><li>FORCE: Forcibly adds the protected resource to the current instance if it already exists in another protection instance.</li></ul><p>Default value: REJECT</p>
                     * 
                     */
                    void SetConflictStrategy(const std::string& _conflictStrategy);

                    /**
                     * 判断参数 ConflictStrategy 是否已赋值
                     * @return ConflictStrategy 是否已赋值
                     * 
                     */
                    bool ConflictStrategyHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the protection instance.</p>
                     */
                    std::string m_protectionId;
                    bool m_protectionIdHasBeenSet;

                    /**
                     * <p>Operation type.</p><p>Valid values:</p><ul><li>APPEND: Adds new protected resources to the protection instance.</li><li>UPDATE: Replaces all protected resources in the protection instance.</li><li>REMOVE: Removes specified protected resources from the protection instance.</li></ul><p>Default value: APPEND</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>Protected resources, which must be in the six-segment resource format. The specific formats are as follows:<ul><li>CVM: <code>qcs::cvm:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>Lighthouse: <code>qcs::lighthouse:${region}:uin/${uin}:instance/${InstanceId}</code></li><li>CLB: <code>qcs::clb:${region}:uin/${uin}:clb/${LoadBalancerId}</code></li><li>EIP: <code>qcs::cvm:${region}:uin/${uin}:eip/${AddressId}</code></li><li>WAF: <code>qcs::waf:${region}:uin/${uin}:waf/${InstanceId}</code></li><li>EdgeOne domain: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/Domain/${Domain}</code></li><li>EdgeOne L4 proxy: <code>qcs::teo::uin/${uin}:zone/${ZoneId}/L4Proxy/${InstanceId}</code></li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/product/598/67350?from_cn_redirect=1">CAM-supported APIs</a></p>
                     */
                    std::vector<std::string> m_resources;
                    bool m_resourcesHasBeenSet;

                    /**
                     * <p>Conflict policy.</p><p>Valid values:</p><ul><li>REJECT: Rejects the operation if any protected resource already exists in another protection instance.</li><li>FORCE: Forcibly adds the protected resource to the current instance if it already exists in another protection instance.</li></ul><p>Default value: REJECT</p>
                     */
                    std::string m_conflictStrategy;
                    bool m_conflictStrategyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_MODIFYPROTECTIONRESOURCEREQUEST_H_
