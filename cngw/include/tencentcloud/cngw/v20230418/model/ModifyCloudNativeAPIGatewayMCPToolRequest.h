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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYMCPTOOLREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYMCPTOOLREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwMCPToolParam.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyCloudNativeAPIGatewayMCPTool request structure.
                */
                class ModifyCloudNativeAPIGatewayMCPToolRequest : public AbstractModel
                {
                public:
                    ModifyCloudNativeAPIGatewayMCPToolRequest();
                    ~ModifyCloudNativeAPIGatewayMCPToolRequest() = default;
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

                    /**
                     * 获取<p>Tool name.</p>
                     * @return Name <p>Tool name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Tool name.</p>
                     * @param _name <p>Tool name.</p>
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
                     * 获取<p>Path.</p>
                     * @return Path <p>Path.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Path.</p>
                     * @param _path <p>Path.</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Message format.</p>
                     * @return ContentType <p>Message format.</p>
                     * 
                     */
                    std::string GetContentType() const;

                    /**
                     * 设置<p>Message format.</p>
                     * @param _contentType <p>Message format.</p>
                     * 
                     */
                    void SetContentType(const std::string& _contentType);

                    /**
                     * 判断参数 ContentType 是否已赋值
                     * @return ContentType 是否已赋值
                     * 
                     */
                    bool ContentTypeHasBeenSet() const;

                    /**
                     * 获取<p>Request method.</p><p>Enumeration values:</p><ul><li>GET</li><li>PUT</li><li>POST</li><li>DELETE</li><li>PATCH</li></ul>
                     * @return Method <p>Request method.</p><p>Enumeration values:</p><ul><li>GET</li><li>PUT</li><li>POST</li><li>DELETE</li><li>PATCH</li></ul>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 设置<p>Request method.</p><p>Enumeration values:</p><ul><li>GET</li><li>PUT</li><li>POST</li><li>DELETE</li><li>PATCH</li></ul>
                     * @param _method <p>Request method.</p><p>Enumeration values:</p><ul><li>GET</li><li>PUT</li><li>POST</li><li>DELETE</li><li>PATCH</li></ul>
                     * 
                     */
                    void SetMethod(const std::string& _method);

                    /**
                     * 判断参数 Method 是否已赋值
                     * @return Method 是否已赋值
                     * 
                     */
                    bool MethodHasBeenSet() const;

                    /**
                     * 获取<p>Display.</p>
                     * @return DisplayName <p>Display.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Display.</p>
                     * @param _displayName <p>Display.</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>Input parameters.</p>
                     * @return InputParams <p>Input parameters.</p>
                     * 
                     */
                    std::vector<CNAPIGwMCPToolParam> GetInputParams() const;

                    /**
                     * 设置<p>Input parameters.</p>
                     * @param _inputParams <p>Input parameters.</p>
                     * 
                     */
                    void SetInputParams(const std::vector<CNAPIGwMCPToolParam>& _inputParams);

                    /**
                     * 判断参数 InputParams 是否已赋值
                     * @return InputParams 是否已赋值
                     * 
                     */
                    bool InputParamsHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>tool version.</p>
                     * @return ToolVersion <p>tool version.</p>
                     * 
                     */
                    std::string GetToolVersion() const;

                    /**
                     * 设置<p>tool version.</p>
                     * @param _toolVersion <p>tool version.</p>
                     * 
                     */
                    void SetToolVersion(const std::string& _toolVersion);

                    /**
                     * 判断参数 ToolVersion 是否已赋值
                     * @return ToolVersion 是否已赋值
                     * 
                     */
                    bool ToolVersionHasBeenSet() const;

                private:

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
                     * <p>Tool id.</p>
                     */
                    std::string m_toolId;
                    bool m_toolIdHasBeenSet;

                    /**
                     * <p>Tool name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Path.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Message format.</p>
                     */
                    std::string m_contentType;
                    bool m_contentTypeHasBeenSet;

                    /**
                     * <p>Request method.</p><p>Enumeration values:</p><ul><li>GET</li><li>PUT</li><li>POST</li><li>DELETE</li><li>PATCH</li></ul>
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * <p>Display.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Input parameters.</p>
                     */
                    std::vector<CNAPIGwMCPToolParam> m_inputParams;
                    bool m_inputParamsHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>tool version.</p>
                     */
                    std::string m_toolVersion;
                    bool m_toolVersionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYMCPTOOLREQUEST_H_
