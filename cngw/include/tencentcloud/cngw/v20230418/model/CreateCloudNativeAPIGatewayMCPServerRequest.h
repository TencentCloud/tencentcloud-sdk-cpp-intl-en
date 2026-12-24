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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYMCPSERVERREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYMCPSERVERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPUpstreamInfo.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPSessionConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWHealthCheckSetting.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLogConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPServerParamRewriteConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWDBMappingConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateCloudNativeAPIGatewayMCPServer request structure.
                */
                class CreateCloudNativeAPIGatewayMCPServerRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayMCPServerRequest();
                    ~CreateCloudNativeAPIGatewayMCPServerRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Instance ID.</p>
                     * @return GatewayId <p>Instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _gatewayId <p>Instance ID.</p>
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
                     * 获取<p>Name.</p>
                     * @return Name <p>Name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name.</p>
                     * @param _name <p>Name.</p>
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
                     * 获取<p>Display name.</p>
                     * @return DisplayName <p>Display name.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Display name.</p>
                     * @param _displayName <p>Display name.</p>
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
                     * 获取<p>MCP service type.</p><p>Enumeration values:</p><ul><li>MCP: MCP</li><li>Rest2MCP: Rest2MCP</li><li>Database: Database</li></ul>
                     * @return ServerType <p>MCP service type.</p><p>Enumeration values:</p><ul><li>MCP: MCP</li><li>Rest2MCP: Rest2MCP</li><li>Database: Database</li></ul>
                     * 
                     */
                    std::string GetServerType() const;

                    /**
                     * 设置<p>MCP service type.</p><p>Enumeration values:</p><ul><li>MCP: MCP</li><li>Rest2MCP: Rest2MCP</li><li>Database: Database</li></ul>
                     * @param _serverType <p>MCP service type.</p><p>Enumeration values:</p><ul><li>MCP: MCP</li><li>Rest2MCP: Rest2MCP</li><li>Database: Database</li></ul>
                     * 
                     */
                    void SetServerType(const std::string& _serverType);

                    /**
                     * 判断参数 ServerType 是否已赋值
                     * @return ServerType 是否已赋值
                     * 
                     */
                    bool ServerTypeHasBeenSet() const;

                    /**
                     * 获取<p>Transport protocol: StreamableHttp or SSE.</p><p>Enumeration values:</p><ul><li>StreamableHttp: Streamable HTTP</li><li>SSE: Server-Sent Events</li></ul>
                     * @return Transport <p>Transport protocol: StreamableHttp or SSE.</p><p>Enumeration values:</p><ul><li>StreamableHttp: Streamable HTTP</li><li>SSE: Server-Sent Events</li></ul>
                     * 
                     */
                    std::string GetTransport() const;

                    /**
                     * 设置<p>Transport protocol: StreamableHttp or SSE.</p><p>Enumeration values:</p><ul><li>StreamableHttp: Streamable HTTP</li><li>SSE: Server-Sent Events</li></ul>
                     * @param _transport <p>Transport protocol: StreamableHttp or SSE.</p><p>Enumeration values:</p><ul><li>StreamableHttp: Streamable HTTP</li><li>SSE: Server-Sent Events</li></ul>
                     * 
                     */
                    void SetTransport(const std::string& _transport);

                    /**
                     * 判断参数 Transport 是否已赋值
                     * @return Transport 是否已赋值
                     * 
                     */
                    bool TransportHasBeenSet() const;

                    /**
                     * 获取<p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li><li>Database: Database</li></ul>
                     * @return UpstreamType <p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li><li>Database: Database</li></ul>
                     * 
                     */
                    std::string GetUpstreamType() const;

                    /**
                     * 设置<p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li><li>Database: Database</li></ul>
                     * @param _upstreamType <p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li><li>Database: Database</li></ul>
                     * 
                     */
                    void SetUpstreamType(const std::string& _upstreamType);

                    /**
                     * 判断参数 UpstreamType 是否已赋值
                     * @return UpstreamType 是否已赋值
                     * 
                     */
                    bool UpstreamTypeHasBeenSet() const;

                    /**
                     * 获取<p>Registry source information.</p>
                     * @return UpstreamInfo <p>Registry source information.</p>
                     * 
                     */
                    AIGWMCPUpstreamInfo GetUpstreamInfo() const;

                    /**
                     * 设置<p>Registry source information.</p>
                     * @param _upstreamInfo <p>Registry source information.</p>
                     * 
                     */
                    void SetUpstreamInfo(const AIGWMCPUpstreamInfo& _upstreamInfo);

                    /**
                     * 判断参数 UpstreamInfo 是否已赋值
                     * @return UpstreamInfo 是否已赋值
                     * 
                     */
                    bool UpstreamInfoHasBeenSet() const;

                    /**
                     * 获取<p>Session configuration.</p>
                     * @return SessionConfig <p>Session configuration.</p>
                     * 
                     */
                    AIGWMCPSessionConfig GetSessionConfig() const;

                    /**
                     * 设置<p>Session configuration.</p>
                     * @param _sessionConfig <p>Session configuration.</p>
                     * 
                     */
                    void SetSessionConfig(const AIGWMCPSessionConfig& _sessionConfig);

                    /**
                     * 判断参数 SessionConfig 是否已赋值
                     * @return SessionConfig 是否已赋值
                     * 
                     */
                    bool SessionConfigHasBeenSet() const;

                    /**
                     * 获取<p>Timeout period, in milliseconds. Maximum value: 60000.</p>
                     * @return Timeout <p>Timeout period, in milliseconds. Maximum value: 60000.</p>
                     * 
                     */
                    uint64_t GetTimeout() const;

                    /**
                     * 设置<p>Timeout period, in milliseconds. Maximum value: 60000.</p>
                     * @param _timeout <p>Timeout period, in milliseconds. Maximum value: 60000.</p>
                     * 
                     */
                    void SetTimeout(const uint64_t& _timeout);

                    /**
                     * 判断参数 Timeout 是否已赋值
                     * @return Timeout 是否已赋值
                     * 
                     */
                    bool TimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Number of retries. Maximum value: 3.</p>
                     * @return RetryCount <p>Number of retries. Maximum value: 3.</p>
                     * 
                     */
                    uint64_t GetRetryCount() const;

                    /**
                     * 设置<p>Number of retries. Maximum value: 3.</p>
                     * @param _retryCount <p>Number of retries. Maximum value: 3.</p>
                     * 
                     */
                    void SetRetryCount(const uint64_t& _retryCount);

                    /**
                     * 判断参数 RetryCount 是否已赋值
                     * @return RetryCount 是否已赋值
                     * 
                     */
                    bool RetryCountHasBeenSet() const;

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
                     * 获取<p>Whether to enable health check.</p>
                     * @return EnableHealthCheck <p>Whether to enable health check.</p>
                     * 
                     */
                    bool GetEnableHealthCheck() const;

                    /**
                     * 设置<p>Whether to enable health check.</p>
                     * @param _enableHealthCheck <p>Whether to enable health check.</p>
                     * 
                     */
                    void SetEnableHealthCheck(const bool& _enableHealthCheck);

                    /**
                     * 判断参数 EnableHealthCheck 是否已赋值
                     * @return EnableHealthCheck 是否已赋值
                     * 
                     */
                    bool EnableHealthCheckHasBeenSet() const;

                    /**
                     * 获取<p>Health check configuration.</p>
                     * @return HealthCheck <p>Health check configuration.</p>
                     * 
                     */
                    AIGWHealthCheckSetting GetHealthCheck() const;

                    /**
                     * 设置<p>Health check configuration.</p>
                     * @param _healthCheck <p>Health check configuration.</p>
                     * 
                     */
                    void SetHealthCheck(const AIGWHealthCheckSetting& _healthCheck);

                    /**
                     * 判断参数 HealthCheck 是否已赋值
                     * @return HealthCheck 是否已赋值
                     * 
                     */
                    bool HealthCheckHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the feature of retaining the original Host.</p>
                     * @return PreserveHost <p>Whether to enable the feature of retaining the original Host.</p>
                     * 
                     */
                    bool GetPreserveHost() const;

                    /**
                     * 设置<p>Whether to enable the feature of retaining the original Host.</p>
                     * @param _preserveHost <p>Whether to enable the feature of retaining the original Host.</p>
                     * 
                     */
                    void SetPreserveHost(const bool& _preserveHost);

                    /**
                     * 判断参数 PreserveHost 是否已赋值
                     * @return PreserveHost 是否已赋值
                     * 
                     */
                    bool PreserveHostHasBeenSet() const;

                    /**
                     * 获取<p>Log collection configuration.</p>
                     * @return LogConfig <p>Log collection configuration.</p>
                     * 
                     */
                    AIGWLogConfig GetLogConfig() const;

                    /**
                     * 设置<p>Log collection configuration.</p>
                     * @param _logConfig <p>Log collection configuration.</p>
                     * 
                     */
                    void SetLogConfig(const AIGWLogConfig& _logConfig);

                    /**
                     * 判断参数 LogConfig 是否已赋值
                     * @return LogConfig 是否已赋值
                     * 
                     */
                    bool LogConfigHasBeenSet() const;

                    /**
                     * 获取<p>Service-level parameter rewriting rule.</p>
                     * @return ParamRewriteConfig <p>Service-level parameter rewriting rule.</p>
                     * 
                     */
                    AIGWMCPServerParamRewriteConfig GetParamRewriteConfig() const;

                    /**
                     * 设置<p>Service-level parameter rewriting rule.</p>
                     * @param _paramRewriteConfig <p>Service-level parameter rewriting rule.</p>
                     * 
                     */
                    void SetParamRewriteConfig(const AIGWMCPServerParamRewriteConfig& _paramRewriteConfig);

                    /**
                     * 判断参数 ParamRewriteConfig 是否已赋值
                     * @return ParamRewriteConfig 是否已赋值
                     * 
                     */
                    bool ParamRewriteConfigHasBeenSet() const;

                    /**
                     * 获取<p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>text/event-stream: Streaming transmission</li><li>application/json: json format</li></ul>
                     * @return ResponseContentType <p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>text/event-stream: Streaming transmission</li><li>application/json: json format</li></ul>
                     * 
                     */
                    std::string GetResponseContentType() const;

                    /**
                     * 设置<p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>text/event-stream: Streaming transmission</li><li>application/json: json format</li></ul>
                     * @param _responseContentType <p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>text/event-stream: Streaming transmission</li><li>application/json: json format</li></ul>
                     * 
                     */
                    void SetResponseContentType(const std::string& _responseContentType);

                    /**
                     * 判断参数 ResponseContentType 是否已赋值
                     * @return ResponseContentType 是否已赋值
                     * 
                     */
                    bool ResponseContentTypeHasBeenSet() const;

                    /**
                     * 获取<p>Database mapping configuration.</p>
                     * @return MappingConfig <p>Database mapping configuration.</p>
                     * 
                     */
                    AIGWDBMappingConfig GetMappingConfig() const;

                    /**
                     * 设置<p>Database mapping configuration.</p>
                     * @param _mappingConfig <p>Database mapping configuration.</p>
                     * 
                     */
                    void SetMappingConfig(const AIGWDBMappingConfig& _mappingConfig);

                    /**
                     * 判断参数 MappingConfig 是否已赋值
                     * @return MappingConfig 是否已赋值
                     * 
                     */
                    bool MappingConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Display name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>MCP service type.</p><p>Enumeration values:</p><ul><li>MCP: MCP</li><li>Rest2MCP: Rest2MCP</li><li>Database: Database</li></ul>
                     */
                    std::string m_serverType;
                    bool m_serverTypeHasBeenSet;

                    /**
                     * <p>Transport protocol: StreamableHttp or SSE.</p><p>Enumeration values:</p><ul><li>StreamableHttp: Streamable HTTP</li><li>SSE: Server-Sent Events</li></ul>
                     */
                    std::string m_transport;
                    bool m_transportHasBeenSet;

                    /**
                     * <p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li><li>Database: Database</li></ul>
                     */
                    std::string m_upstreamType;
                    bool m_upstreamTypeHasBeenSet;

                    /**
                     * <p>Registry source information.</p>
                     */
                    AIGWMCPUpstreamInfo m_upstreamInfo;
                    bool m_upstreamInfoHasBeenSet;

                    /**
                     * <p>Session configuration.</p>
                     */
                    AIGWMCPSessionConfig m_sessionConfig;
                    bool m_sessionConfigHasBeenSet;

                    /**
                     * <p>Timeout period, in milliseconds. Maximum value: 60000.</p>
                     */
                    uint64_t m_timeout;
                    bool m_timeoutHasBeenSet;

                    /**
                     * <p>Number of retries. Maximum value: 3.</p>
                     */
                    uint64_t m_retryCount;
                    bool m_retryCountHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Whether to enable health check.</p>
                     */
                    bool m_enableHealthCheck;
                    bool m_enableHealthCheckHasBeenSet;

                    /**
                     * <p>Health check configuration.</p>
                     */
                    AIGWHealthCheckSetting m_healthCheck;
                    bool m_healthCheckHasBeenSet;

                    /**
                     * <p>Whether to enable the feature of retaining the original Host.</p>
                     */
                    bool m_preserveHost;
                    bool m_preserveHostHasBeenSet;

                    /**
                     * <p>Log collection configuration.</p>
                     */
                    AIGWLogConfig m_logConfig;
                    bool m_logConfigHasBeenSet;

                    /**
                     * <p>Service-level parameter rewriting rule.</p>
                     */
                    AIGWMCPServerParamRewriteConfig m_paramRewriteConfig;
                    bool m_paramRewriteConfigHasBeenSet;

                    /**
                     * <p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>text/event-stream: Streaming transmission</li><li>application/json: json format</li></ul>
                     */
                    std::string m_responseContentType;
                    bool m_responseContentTypeHasBeenSet;

                    /**
                     * <p>Database mapping configuration.</p>
                     */
                    AIGWDBMappingConfig m_mappingConfig;
                    bool m_mappingConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYMCPSERVERREQUEST_H_
