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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERACLRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERACLRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWACLSubject.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway MCP Server ACL configuration details
                */
                class AIGWMCPServerACLResult : public AbstractModel
                {
                public:
                    AIGWMCPServerACLResult();
                    ~AIGWMCPServerACLResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Allowlist/blocklist authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * @return ACLType <p>Allowlist/blocklist authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * 
                     */
                    std::string GetACLType() const;

                    /**
                     * 设置<p>Allowlist/blocklist authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * @param _aCLType <p>Allowlist/blocklist authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * 
                     */
                    void SetACLType(const std::string& _aCLType);

                    /**
                     * 判断参数 ACLType 是否已赋值
                     * @return ACLType 是否已赋值
                     * 
                     */
                    bool ACLTypeHasBeenSet() const;

                    /**
                     * 获取<p>List of associated consumer IDs.</p>
                     * @return ACLConsumers <p>List of associated consumer IDs.</p>
                     * 
                     */
                    std::vector<AIGWACLSubject> GetACLConsumers() const;

                    /**
                     * 设置<p>List of associated consumer IDs.</p>
                     * @param _aCLConsumers <p>List of associated consumer IDs.</p>
                     * 
                     */
                    void SetACLConsumers(const std::vector<AIGWACLSubject>& _aCLConsumers);

                    /**
                     * 判断参数 ACLConsumers 是否已赋值
                     * @return ACLConsumers 是否已赋值
                     * 
                     */
                    bool ACLConsumersHasBeenSet() const;

                    /**
                     * 获取<p>List of associated consumer group IDs.</p>
                     * @return ACLConsumerGroups <p>List of associated consumer group IDs.</p>
                     * 
                     */
                    std::vector<AIGWACLSubject> GetACLConsumerGroups() const;

                    /**
                     * 设置<p>List of associated consumer group IDs.</p>
                     * @param _aCLConsumerGroups <p>List of associated consumer group IDs.</p>
                     * 
                     */
                    void SetACLConsumerGroups(const std::vector<AIGWACLSubject>& _aCLConsumerGroups);

                    /**
                     * 判断参数 ACLConsumerGroups 是否已赋值
                     * @return ACLConsumerGroups 是否已赋值
                     * 
                     */
                    bool ACLConsumerGroupsHasBeenSet() const;

                    /**
                     * 获取<p>Authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * @return AuthType <p>Authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * 
                     */
                    std::string GetAuthType() const;

                    /**
                     * 设置<p>Authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * @param _authType <p>Authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * 
                     */
                    void SetAuthType(const std::string& _authType);

                    /**
                     * 判断参数 AuthType 是否已赋值
                     * @return AuthType 是否已赋值
                     * 
                     */
                    bool AuthTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Allowlist/blocklist authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     */
                    std::string m_aCLType;
                    bool m_aCLTypeHasBeenSet;

                    /**
                     * <p>List of associated consumer IDs.</p>
                     */
                    std::vector<AIGWACLSubject> m_aCLConsumers;
                    bool m_aCLConsumersHasBeenSet;

                    /**
                     * <p>List of associated consumer group IDs.</p>
                     */
                    std::vector<AIGWACLSubject> m_aCLConsumerGroups;
                    bool m_aCLConsumerGroupsHasBeenSet;

                    /**
                     * <p>Authentication type.</p><p>Valid values:</p><ul><li>None: No authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     */
                    std::string m_authType;
                    bool m_authTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERACLRESULT_H_
