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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYMCPTOOLACLREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYMCPTOOLACLREQUEST_H_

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
                * ModifyCloudNativeAPIGatewayMCPToolACL request structure.
                */
                class ModifyCloudNativeAPIGatewayMCPToolACLRequest : public AbstractModel
                {
                public:
                    ModifyCloudNativeAPIGatewayMCPToolACLRequest();
                    ~ModifyCloudNativeAPIGatewayMCPToolACLRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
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
                     * 获取<p>MCP service ID.</p>
                     * @return ServerId <p>MCP service ID.</p>
                     * 
                     */
                    std::string GetServerId() const;

                    /**
                     * 设置<p>MCP service ID.</p>
                     * @param _serverId <p>MCP service ID.</p>
                     * 
                     */
                    void SetServerId(const std::string& _serverId);

                    /**
                     * 判断参数 ServerId 是否已赋值
                     * @return ServerId 是否已赋值
                     * 
                     */
                    bool ServerIdHasBeenSet() const;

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
                     * 获取<p>Authentication type.</p><p>Valid values:</p><ul><li>None: Inherits the server authentication type.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * @return ACLType <p>Authentication type.</p><p>Valid values:</p><ul><li>None: Inherits the server authentication type.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * 
                     */
                    std::string GetACLType() const;

                    /**
                     * 设置<p>Authentication type.</p><p>Valid values:</p><ul><li>None: Inherits the server authentication type.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     * @param _aCLType <p>Authentication type.</p><p>Valid values:</p><ul><li>None: Inherits the server authentication type.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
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
                     * 获取<p>List of consumer IDs to associate.</p>
                     * @return ACLConsumerIds <p>List of consumer IDs to associate.</p>
                     * 
                     */
                    std::vector<std::string> GetACLConsumerIds() const;

                    /**
                     * 设置<p>List of consumer IDs to associate.</p>
                     * @param _aCLConsumerIds <p>List of consumer IDs to associate.</p>
                     * 
                     */
                    void SetACLConsumerIds(const std::vector<std::string>& _aCLConsumerIds);

                    /**
                     * 判断参数 ACLConsumerIds 是否已赋值
                     * @return ACLConsumerIds 是否已赋值
                     * 
                     */
                    bool ACLConsumerIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of consumer group IDs to associate.</p>
                     * @return ACLConsumerGroupIds <p>List of consumer group IDs to associate.</p>
                     * 
                     */
                    std::vector<std::string> GetACLConsumerGroupIds() const;

                    /**
                     * 设置<p>List of consumer group IDs to associate.</p>
                     * @param _aCLConsumerGroupIds <p>List of consumer group IDs to associate.</p>
                     * 
                     */
                    void SetACLConsumerGroupIds(const std::vector<std::string>& _aCLConsumerGroupIds);

                    /**
                     * 判断参数 ACLConsumerGroupIds 是否已赋值
                     * @return ACLConsumerGroupIds 是否已赋值
                     * 
                     */
                    bool ACLConsumerGroupIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>MCP service ID.</p>
                     */
                    std::string m_serverId;
                    bool m_serverIdHasBeenSet;

                    /**
                     * <p>MCP tool ID.</p>
                     */
                    std::string m_toolId;
                    bool m_toolIdHasBeenSet;

                    /**
                     * <p>Authentication type.</p><p>Valid values:</p><ul><li>None: Inherits the server authentication type.</li><li>Allow: Allowlist.</li><li>Deny: Blocklist.</li></ul>
                     */
                    std::string m_aCLType;
                    bool m_aCLTypeHasBeenSet;

                    /**
                     * <p>List of consumer IDs to associate.</p>
                     */
                    std::vector<std::string> m_aCLConsumerIds;
                    bool m_aCLConsumerIdsHasBeenSet;

                    /**
                     * <p>List of consumer group IDs to associate.</p>
                     */
                    std::vector<std::string> m_aCLConsumerGroupIds;
                    bool m_aCLConsumerGroupIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYMCPTOOLACLREQUEST_H_
