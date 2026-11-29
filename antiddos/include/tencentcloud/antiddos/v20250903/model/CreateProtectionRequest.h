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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_CREATEPROTECTIONREQUEST_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_CREATEPROTECTIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/TagInfo.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * CreateProtection request structure.
                */
                class CreateProtectionRequest : public AbstractModel
                {
                public:
                    CreateProtectionRequest();
                    ~CreateProtectionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Protection instance name.</p><p>Input limit: The protection instance name can contain up to 60 characters and must be unique under the same root account.</p>
                     * @return Name <p>Protection instance name.</p><p>Input limit: The protection instance name can contain up to 60 characters and must be unique under the same root account.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Protection instance name.</p><p>Input limit: The protection instance name can contain up to 60 characters and must be unique under the same root account.</p>
                     * @param _name <p>Protection instance name.</p><p>Input limit: The protection instance name can contain up to 60 characters and must be unique under the same root account.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Protection level of the protection instance.</p><p>Valid values:</p><ul><li>advanced: Advanced protection;</li><li>ultimate: Ultimate protection, available only when the current root account has subscribed to any protection capacity add-on.</li></ul><p>Available protection levels vary by subscription plan, and the types of protected resources and protection capacity that can be connected also vary accordingly. For details, see <a href="https://www.tencentcloud.com/document/product/297/137986?from_cn_redirect=1">DDoS Protection Capacity Description</a>.</p>
                     * @return ProtectionLevel <p>Protection level of the protection instance.</p><p>Valid values:</p><ul><li>advanced: Advanced protection;</li><li>ultimate: Ultimate protection, available only when the current root account has subscribed to any protection capacity add-on.</li></ul><p>Available protection levels vary by subscription plan, and the types of protected resources and protection capacity that can be connected also vary accordingly. For details, see <a href="https://www.tencentcloud.com/document/product/297/137986?from_cn_redirect=1">DDoS Protection Capacity Description</a>.</p>
                     * 
                     */
                    std::string GetProtectionLevel() const;

                    /**
                     * 设置<p>Protection level of the protection instance.</p><p>Valid values:</p><ul><li>advanced: Advanced protection;</li><li>ultimate: Ultimate protection, available only when the current root account has subscribed to any protection capacity add-on.</li></ul><p>Available protection levels vary by subscription plan, and the types of protected resources and protection capacity that can be connected also vary accordingly. For details, see <a href="https://www.tencentcloud.com/document/product/297/137986?from_cn_redirect=1">DDoS Protection Capacity Description</a>.</p>
                     * @param _protectionLevel <p>Protection level of the protection instance.</p><p>Valid values:</p><ul><li>advanced: Advanced protection;</li><li>ultimate: Ultimate protection, available only when the current root account has subscribed to any protection capacity add-on.</li></ul><p>Available protection levels vary by subscription plan, and the types of protected resources and protection capacity that can be connected also vary accordingly. For details, see <a href="https://www.tencentcloud.com/document/product/297/137986?from_cn_redirect=1">DDoS Protection Capacity Description</a>.</p>
                     * 
                     */
                    void SetProtectionLevel(const std::string& _protectionLevel);

                    /**
                     * 判断参数 ProtectionLevel 是否已赋值
                     * @return ProtectionLevel 是否已赋值
                     * 
                     */
                    bool ProtectionLevelHasBeenSet() const;

                    /**
                     * 获取<p>Tag. It is used for permission control and cost allocation of protection instances.<p>You need to first create the corresponding tag in the <a href="https://console.tencentcloud.com/tag/taglist">Tag Console</a> before you can pass in the tag key and tag value here.</p></p>
                     * @return Tags <p>Tag. It is used for permission control and cost allocation of protection instances.<p>You need to first create the corresponding tag in the <a href="https://console.tencentcloud.com/tag/taglist">Tag Console</a> before you can pass in the tag key and tag value here.</p></p>
                     * 
                     */
                    std::vector<TagInfo> GetTags() const;

                    /**
                     * 设置<p>Tag. It is used for permission control and cost allocation of protection instances.<p>You need to first create the corresponding tag in the <a href="https://console.tencentcloud.com/tag/taglist">Tag Console</a> before you can pass in the tag key and tag value here.</p></p>
                     * @param _tags <p>Tag. It is used for permission control and cost allocation of protection instances.<p>You need to first create the corresponding tag in the <a href="https://console.tencentcloud.com/tag/taglist">Tag Console</a> before you can pass in the tag key and tag value here.</p></p>
                     * 
                     */
                    void SetTags(const std::vector<TagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>Protection instance name.</p><p>Input limit: The protection instance name can contain up to 60 characters and must be unique under the same root account.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Protection level of the protection instance.</p><p>Valid values:</p><ul><li>advanced: Advanced protection;</li><li>ultimate: Ultimate protection, available only when the current root account has subscribed to any protection capacity add-on.</li></ul><p>Available protection levels vary by subscription plan, and the types of protected resources and protection capacity that can be connected also vary accordingly. For details, see <a href="https://www.tencentcloud.com/document/product/297/137986?from_cn_redirect=1">DDoS Protection Capacity Description</a>.</p>
                     */
                    std::string m_protectionLevel;
                    bool m_protectionLevelHasBeenSet;

                    /**
                     * <p>Tag. It is used for permission control and cost allocation of protection instances.<p>You need to first create the corresponding tag in the <a href="https://console.tencentcloud.com/tag/taglist">Tag Console</a> before you can pass in the tag key and tag value here.</p></p>
                     */
                    std::vector<TagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_CREATEPROTECTIONREQUEST_H_
