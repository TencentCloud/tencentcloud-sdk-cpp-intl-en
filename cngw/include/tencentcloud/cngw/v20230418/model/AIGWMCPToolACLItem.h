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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLACLITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLACLITEM_H_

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
                * AI Gateway Tool ACL single record (element of the DescribeMCPToolACLList array)
                */
                class AIGWMCPToolACLItem : public AbstractModel
                {
                public:
                    AIGWMCPToolACLItem();
                    ~AIGWMCPToolACLItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>MCP tool ID.</p>
                     * @return ToolId <p>MCP tool ID.</p>
                     * 
                     */
                    std::string GetToolId() const;

                    /**
                     * 设置<p>MCP tool ID.</p>
                     * @param _toolId <p>MCP tool ID.</p>
                     * 
                     */
                    void SetToolId(const std::string& _toolId);

                    /**
                     * 判断参数 ToolId 是否已赋值
                     * @return ToolId 是否已赋值
                     * 
                     */
                    bool ToolIdHasBeenSet() const;

                    /**
                     * 获取<p>MCP tool name.</p>
                     * @return ToolName <p>MCP tool name.</p>
                     * 
                     */
                    std::string GetToolName() const;

                    /**
                     * 设置<p>MCP tool name.</p>
                     * @param _toolName <p>MCP tool name.</p>
                     * 
                     */
                    void SetToolName(const std::string& _toolName);

                    /**
                     * 判断参数 ToolName 是否已赋值
                     * @return ToolName 是否已赋值
                     * 
                     */
                    bool ToolNameHasBeenSet() const;

                    /**
                     * 获取<p>MCP tool authentication type.</p><p>Valid values:</p><ul><li>None: inherits the server authentication type.</li><li>Allow: allowlist.</li><li>Deny: blocklist.</li></ul>
                     * @return ACLType <p>MCP tool authentication type.</p><p>Valid values:</p><ul><li>None: inherits the server authentication type.</li><li>Allow: allowlist.</li><li>Deny: blocklist.</li></ul>
                     * 
                     */
                    std::string GetACLType() const;

                    /**
                     * 设置<p>MCP tool authentication type.</p><p>Valid values:</p><ul><li>None: inherits the server authentication type.</li><li>Allow: allowlist.</li><li>Deny: blocklist.</li></ul>
                     * @param _aCLType <p>MCP tool authentication type.</p><p>Valid values:</p><ul><li>None: inherits the server authentication type.</li><li>Allow: allowlist.</li><li>Deny: blocklist.</li></ul>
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

                private:

                    /**
                     * <p>MCP tool ID.</p>
                     */
                    std::string m_toolId;
                    bool m_toolIdHasBeenSet;

                    /**
                     * <p>MCP tool name.</p>
                     */
                    std::string m_toolName;
                    bool m_toolNameHasBeenSet;

                    /**
                     * <p>MCP tool authentication type.</p><p>Valid values:</p><ul><li>None: inherits the server authentication type.</li><li>Allow: allowlist.</li><li>Deny: blocklist.</li></ul>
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

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLACLITEM_H_
