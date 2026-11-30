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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_IPACLRULE_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_IPACLRULE_H_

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
                * IP allowlist and blocklist rule.
                */
                class IPACLRule : public AbstractModel
                {
                public:
                    IPACLRule();
                    ~IPACLRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Action.</p><p>Valid values:</p><ul><li>drop: blocklist (block).</li><li>allow: allowlist (allow).</li></ul>
                     * @return Action <p>Action.</p><p>Valid values:</p><ul><li>drop: blocklist (block).</li><li>allow: allowlist (allow).</li></ul>
                     * 
                     */
                    std::string GetAction() const;

                    /**
                     * 设置<p>Action.</p><p>Valid values:</p><ul><li>drop: blocklist (block).</li><li>allow: allowlist (allow).</li></ul>
                     * @param _action <p>Action.</p><p>Valid values:</p><ul><li>drop: blocklist (block).</li><li>allow: allowlist (allow).</li></ul>
                     * 
                     */
                    void SetAction(const std::string& _action);

                    /**
                     * 判断参数 Action 是否已赋值
                     * @return Action 是否已赋值
                     * 
                     */
                    bool ActionHasBeenSet() const;

                    /**
                     * 获取<p>IP list.</p><p>Format: IPv4, IPv6, and CIDR formats are supported.</p>
                     * @return IPs <p>IP list.</p><p>Format: IPv4, IPv6, and CIDR formats are supported.</p>
                     * 
                     */
                    std::vector<std::string> GetIPs() const;

                    /**
                     * 设置<p>IP list.</p><p>Format: IPv4, IPv6, and CIDR formats are supported.</p>
                     * @param _iPs <p>IP list.</p><p>Format: IPv4, IPv6, and CIDR formats are supported.</p>
                     * 
                     */
                    void SetIPs(const std::vector<std::string>& _iPs);

                    /**
                     * 判断参数 IPs 是否已赋值
                     * @return IPs 是否已赋值
                     * 
                     */
                    bool IPsHasBeenSet() const;

                private:

                    /**
                     * <p>Action.</p><p>Valid values:</p><ul><li>drop: blocklist (block).</li><li>allow: allowlist (allow).</li></ul>
                     */
                    std::string m_action;
                    bool m_actionHasBeenSet;

                    /**
                     * <p>IP list.</p><p>Format: IPv4, IPv6, and CIDR formats are supported.</p>
                     */
                    std::vector<std::string> m_iPs;
                    bool m_iPsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_IPACLRULE_H_
