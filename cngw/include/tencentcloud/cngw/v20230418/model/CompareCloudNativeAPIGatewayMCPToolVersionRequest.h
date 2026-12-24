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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_COMPARECLOUDNATIVEAPIGATEWAYMCPTOOLVERSIONREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_COMPARECLOUDNATIVEAPIGATEWAYMCPTOOLVERSIONREQUEST_H_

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
                * CompareCloudNativeAPIGatewayMCPToolVersion request structure.
                */
                class CompareCloudNativeAPIGatewayMCPToolVersionRequest : public AbstractModel
                {
                public:
                    CompareCloudNativeAPIGatewayMCPToolVersionRequest();
                    ~CompareCloudNativeAPIGatewayMCPToolVersionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Source version number for comparison.</p>
                     * @return BaseVersion <p>Source version number for comparison.</p>
                     * 
                     */
                    std::string GetBaseVersion() const;

                    /**
                     * 设置<p>Source version number for comparison.</p>
                     * @param _baseVersion <p>Source version number for comparison.</p>
                     * 
                     */
                    void SetBaseVersion(const std::string& _baseVersion);

                    /**
                     * 判断参数 BaseVersion 是否已赋值
                     * @return BaseVersion 是否已赋值
                     * 
                     */
                    bool BaseVersionHasBeenSet() const;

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
                     * 获取<p>MCPserverId</p>
                     * @return ServerId <p>MCPserverId</p>
                     * 
                     */
                    std::string GetServerId() const;

                    /**
                     * 设置<p>MCPserverId</p>
                     * @param _serverId <p>MCPserverId</p>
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
                     * 获取<p>Target version number for comparison.</p>
                     * @return TargetVersion <p>Target version number for comparison.</p>
                     * 
                     */
                    std::string GetTargetVersion() const;

                    /**
                     * 设置<p>Target version number for comparison.</p>
                     * @param _targetVersion <p>Target version number for comparison.</p>
                     * 
                     */
                    void SetTargetVersion(const std::string& _targetVersion);

                    /**
                     * 判断参数 TargetVersion 是否已赋值
                     * @return TargetVersion 是否已赋值
                     * 
                     */
                    bool TargetVersionHasBeenSet() const;

                    /**
                     * 获取<p>Tool id.</p>
                     * @return ToolId <p>Tool id.</p>
                     * 
                     */
                    std::string GetToolId() const;

                    /**
                     * 设置<p>Tool id.</p>
                     * @param _toolId <p>Tool id.</p>
                     * 
                     */
                    void SetToolId(const std::string& _toolId);

                    /**
                     * 判断参数 ToolId 是否已赋值
                     * @return ToolId 是否已赋值
                     * 
                     */
                    bool ToolIdHasBeenSet() const;

                private:

                    /**
                     * <p>Source version number for comparison.</p>
                     */
                    std::string m_baseVersion;
                    bool m_baseVersionHasBeenSet;

                    /**
                     * <p>Gateway instance id.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>MCPserverId</p>
                     */
                    std::string m_serverId;
                    bool m_serverIdHasBeenSet;

                    /**
                     * <p>Target version number for comparison.</p>
                     */
                    std::string m_targetVersion;
                    bool m_targetVersionHasBeenSet;

                    /**
                     * <p>Tool id.</p>
                     */
                    std::string m_toolId;
                    bool m_toolIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_COMPARECLOUDNATIVEAPIGATEWAYMCPTOOLVERSIONREQUEST_H_
