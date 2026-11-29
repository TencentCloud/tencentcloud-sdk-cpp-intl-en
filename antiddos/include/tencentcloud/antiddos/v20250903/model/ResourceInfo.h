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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_RESOURCEINFO_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_RESOURCEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Detailed information of the protected resource.
                */
                class ResourceInfo : public AbstractModel
                {
                public:
                    ResourceInfo();
                    ~ResourceInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Six-segment resource identifier of the protected resource.</p>
                     * @return Resource <p>Six-segment resource identifier of the protected resource.</p>
                     * 
                     */
                    std::string GetResource() const;

                    /**
                     * 设置<p>Six-segment resource identifier of the protected resource.</p>
                     * @param _resource <p>Six-segment resource identifier of the protected resource.</p>
                     * 
                     */
                    void SetResource(const std::string& _resource);

                    /**
                     * 判断参数 Resource 是否已赋值
                     * @return Resource 是否已赋值
                     * 
                     */
                    bool ResourceHasBeenSet() const;

                    /**
                     * 获取<p>Protected resource type.</p><p>Valid values:</p><ul><li>cvm: Cloud Virtual Machine</li><li>lighthouse: Lighthouse</li><li>clb: Cloud Load Balancer</li><li>eip: Elastic IP</li><li>waf: Web Application Firewall</li><li>teo_l7_domain: EdgeOne domain</li><li>teo_l4_proxy: EdgeOne L4 proxy</li></ul>
                     * @return ResourceType <p>Protected resource type.</p><p>Valid values:</p><ul><li>cvm: Cloud Virtual Machine</li><li>lighthouse: Lighthouse</li><li>clb: Cloud Load Balancer</li><li>eip: Elastic IP</li><li>waf: Web Application Firewall</li><li>teo_l7_domain: EdgeOne domain</li><li>teo_l4_proxy: EdgeOne L4 proxy</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Protected resource type.</p><p>Valid values:</p><ul><li>cvm: Cloud Virtual Machine</li><li>lighthouse: Lighthouse</li><li>clb: Cloud Load Balancer</li><li>eip: Elastic IP</li><li>waf: Web Application Firewall</li><li>teo_l7_domain: EdgeOne domain</li><li>teo_l4_proxy: EdgeOne L4 proxy</li></ul>
                     * @param _resourceType <p>Protected resource type.</p><p>Valid values:</p><ul><li>cvm: Cloud Virtual Machine</li><li>lighthouse: Lighthouse</li><li>clb: Cloud Load Balancer</li><li>eip: Elastic IP</li><li>waf: Web Application Firewall</li><li>teo_l7_domain: EdgeOne domain</li><li>teo_l4_proxy: EdgeOne L4 proxy</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Protection status of the protected resource.</p><p>Valid values:</p><ul><li>protecting: Protection in progress</li><li>processing: Protection change in progress</li><li>disabling: Protection being disabled</li><li>disabled: Protection disabled</li><li>process_failed: Protection change failed</li><li>disabled_failed: Protection disabling failed</li></ul>
                     * @return Status <p>Protection status of the protected resource.</p><p>Valid values:</p><ul><li>protecting: Protection in progress</li><li>processing: Protection change in progress</li><li>disabling: Protection being disabled</li><li>disabled: Protection disabled</li><li>process_failed: Protection change failed</li><li>disabled_failed: Protection disabling failed</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Protection status of the protected resource.</p><p>Valid values:</p><ul><li>protecting: Protection in progress</li><li>processing: Protection change in progress</li><li>disabling: Protection being disabled</li><li>disabled: Protection disabled</li><li>process_failed: Protection change failed</li><li>disabled_failed: Protection disabling failed</li></ul>
                     * @param _status <p>Protection status of the protected resource.</p><p>Valid values:</p><ul><li>protecting: Protection in progress</li><li>processing: Protection change in progress</li><li>disabling: Protection being disabled</li><li>disabled: Protection disabled</li><li>process_failed: Protection change failed</li><li>disabled_failed: Protection disabling failed</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Region to which the protected resource belongs, for example, <code>ap-beijing</code>.</p><p>If the resource type is EdgeOne-related, valid values of Region are as follows:</p><ul><li>global: Global area.</li><li>mainland: Chinese mainland area.</li><li>overseas: Global area (excluding the Chinese mainland).</li></ul>
                     * @return Region <p>Region to which the protected resource belongs, for example, <code>ap-beijing</code>.</p><p>If the resource type is EdgeOne-related, valid values of Region are as follows:</p><ul><li>global: Global area.</li><li>mainland: Chinese mainland area.</li><li>overseas: Global area (excluding the Chinese mainland).</li></ul>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Region to which the protected resource belongs, for example, <code>ap-beijing</code>.</p><p>If the resource type is EdgeOne-related, valid values of Region are as follows:</p><ul><li>global: Global area.</li><li>mainland: Chinese mainland area.</li><li>overseas: Global area (excluding the Chinese mainland).</li></ul>
                     * @param _region <p>Region to which the protected resource belongs, for example, <code>ap-beijing</code>.</p><p>If the resource type is EdgeOne-related, valid values of Region are as follows:</p><ul><li>global: Global area.</li><li>mainland: Chinese mainland area.</li><li>overseas: Global area (excluding the Chinese mainland).</li></ul>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>Public access address.</p><ul><li>If the resource type is a cloud asset that provides access through a public IP, the corresponding public IP is returned.</li><li>If the resource type is a cloud asset that provides access through a domain name, the corresponding domain name is returned, for example, <a href="https://www.tencentcloud.com/document/product/214/86948?from_cn_redirect=1">domain-based load balancer instances</a>.</li><li>If the resource type is an EdgeOne L4 proxy or L7 domain, this field is not returned.</li></ul>
                     * @return PublicAddresses <p>Public access address.</p><ul><li>If the resource type is a cloud asset that provides access through a public IP, the corresponding public IP is returned.</li><li>If the resource type is a cloud asset that provides access through a domain name, the corresponding domain name is returned, for example, <a href="https://www.tencentcloud.com/document/product/214/86948?from_cn_redirect=1">domain-based load balancer instances</a>.</li><li>If the resource type is an EdgeOne L4 proxy or L7 domain, this field is not returned.</li></ul>
                     * 
                     */
                    std::vector<std::string> GetPublicAddresses() const;

                    /**
                     * 设置<p>Public access address.</p><ul><li>If the resource type is a cloud asset that provides access through a public IP, the corresponding public IP is returned.</li><li>If the resource type is a cloud asset that provides access through a domain name, the corresponding domain name is returned, for example, <a href="https://www.tencentcloud.com/document/product/214/86948?from_cn_redirect=1">domain-based load balancer instances</a>.</li><li>If the resource type is an EdgeOne L4 proxy or L7 domain, this field is not returned.</li></ul>
                     * @param _publicAddresses <p>Public access address.</p><ul><li>If the resource type is a cloud asset that provides access through a public IP, the corresponding public IP is returned.</li><li>If the resource type is a cloud asset that provides access through a domain name, the corresponding domain name is returned, for example, <a href="https://www.tencentcloud.com/document/product/214/86948?from_cn_redirect=1">domain-based load balancer instances</a>.</li><li>If the resource type is an EdgeOne L4 proxy or L7 domain, this field is not returned.</li></ul>
                     * 
                     */
                    void SetPublicAddresses(const std::vector<std::string>& _publicAddresses);

                    /**
                     * 判断参数 PublicAddresses 是否已赋值
                     * @return PublicAddresses 是否已赋值
                     * 
                     */
                    bool PublicAddressesHasBeenSet() const;

                private:

                    /**
                     * <p>Six-segment resource identifier of the protected resource.</p>
                     */
                    std::string m_resource;
                    bool m_resourceHasBeenSet;

                    /**
                     * <p>Protected resource type.</p><p>Valid values:</p><ul><li>cvm: Cloud Virtual Machine</li><li>lighthouse: Lighthouse</li><li>clb: Cloud Load Balancer</li><li>eip: Elastic IP</li><li>waf: Web Application Firewall</li><li>teo_l7_domain: EdgeOne domain</li><li>teo_l4_proxy: EdgeOne L4 proxy</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Protection status of the protected resource.</p><p>Valid values:</p><ul><li>protecting: Protection in progress</li><li>processing: Protection change in progress</li><li>disabling: Protection being disabled</li><li>disabled: Protection disabled</li><li>process_failed: Protection change failed</li><li>disabled_failed: Protection disabling failed</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Region to which the protected resource belongs, for example, <code>ap-beijing</code>.</p><p>If the resource type is EdgeOne-related, valid values of Region are as follows:</p><ul><li>global: Global area.</li><li>mainland: Chinese mainland area.</li><li>overseas: Global area (excluding the Chinese mainland).</li></ul>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Public access address.</p><ul><li>If the resource type is a cloud asset that provides access through a public IP, the corresponding public IP is returned.</li><li>If the resource type is a cloud asset that provides access through a domain name, the corresponding domain name is returned, for example, <a href="https://www.tencentcloud.com/document/product/214/86948?from_cn_redirect=1">domain-based load balancer instances</a>.</li><li>If the resource type is an EdgeOne L4 proxy or L7 domain, this field is not returned.</li></ul>
                     */
                    std::vector<std::string> m_publicAddresses;
                    bool m_publicAddressesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_RESOURCEINFO_H_
