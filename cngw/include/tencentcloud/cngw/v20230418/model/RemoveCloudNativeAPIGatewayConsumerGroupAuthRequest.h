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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_REMOVECLOUDNATIVEAPIGATEWAYCONSUMERGROUPAUTHREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_REMOVECLOUDNATIVEAPIGATEWAYCONSUMERGROUPAUTHREQUEST_H_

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
                * RemoveCloudNativeAPIGatewayConsumerGroupAuth request structure.
                */
                class RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest : public AbstractModel
                {
                public:
                    RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest();
                    ~RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest() = default;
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
                     * 获取<p>Authorized resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li><li>MCPServer: MCP Server</li></ul>
                     * @return ResourceType <p>Authorized resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li><li>MCPServer: MCP Server</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Authorized resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li><li>MCPServer: MCP Server</li></ul>
                     * @param _resourceType <p>Authorized resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li><li>MCPServer: MCP Server</li></ul>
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
                     * 获取<p>ID of the corresponding resource.</p><ul><li>When ResourceType=ModelAPI, it is the model API ID.</li><li>When ResourceType=MCPServer, it is the MCP Server ID.</li></ul>
                     * @return ResourceId <p>ID of the corresponding resource.</p><ul><li>When ResourceType=ModelAPI, it is the model API ID.</li><li>When ResourceType=MCPServer, it is the MCP Server ID.</li></ul>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>ID of the corresponding resource.</p><ul><li>When ResourceType=ModelAPI, it is the model API ID.</li><li>When ResourceType=MCPServer, it is the MCP Server ID.</li></ul>
                     * @param _resourceId <p>ID of the corresponding resource.</p><ul><li>When ResourceType=ModelAPI, it is the model API ID.</li><li>When ResourceType=MCPServer, it is the MCP Server ID.</li></ul>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>List of consumer group IDs (each ID starting with cg-), with a length of 1 to 10.</p>
                     * @return ConsumerGroupIds <p>List of consumer group IDs (each ID starting with cg-), with a length of 1 to 10.</p>
                     * 
                     */
                    std::vector<std::string> GetConsumerGroupIds() const;

                    /**
                     * 设置<p>List of consumer group IDs (each ID starting with cg-), with a length of 1 to 10.</p>
                     * @param _consumerGroupIds <p>List of consumer group IDs (each ID starting with cg-), with a length of 1 to 10.</p>
                     * 
                     */
                    void SetConsumerGroupIds(const std::vector<std::string>& _consumerGroupIds);

                    /**
                     * 判断参数 ConsumerGroupIds 是否已赋值
                     * @return ConsumerGroupIds 是否已赋值
                     * 
                     */
                    bool ConsumerGroupIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance id.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Authorized resource type.</p><p>Enumeration values:</p><ul><li>ModelAPI: model API</li><li>MCPServer: MCP Server</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>ID of the corresponding resource.</p><ul><li>When ResourceType=ModelAPI, it is the model API ID.</li><li>When ResourceType=MCPServer, it is the MCP Server ID.</li></ul>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>List of consumer group IDs (each ID starting with cg-), with a length of 1 to 10.</p>
                     */
                    std::vector<std::string> m_consumerGroupIds;
                    bool m_consumerGroupIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_REMOVECLOUDNATIVEAPIGATEWAYCONSUMERGROUPAUTHREQUEST_H_
