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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPUpstreamInfoDetail.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPSessionConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWHealthCheckSetting.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLogConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWMCPServerParamRewriteConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWGatewayVerifyConfig.h>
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
                * MCP Server details.
                */
                class AIGWMCPServer : public AbstractModel
                {
                public:
                    AIGWMCPServer();
                    ~AIGWMCPServer() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>MCP Server ID</p>
                     * @return ServerId <p>MCP Server ID</p>
                     * 
                     */
                    std::string GetServerId() const;

                    /**
                     * 设置<p>MCP Server ID</p>
                     * @param _serverId <p>MCP Server ID</p>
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
                     * 获取<p>MCP Server name.</p>
                     * @return Name <p>MCP Server name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>MCP Server name.</p>
                     * @param _name <p>MCP Server name.</p>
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
                     * 获取<p>MCP Server type. Valid values: MCP/Rest2MCP.</p>
                     * @return ServerType <p>MCP Server type. Valid values: MCP/Rest2MCP.</p>
                     * 
                     */
                    std::string GetServerType() const;

                    /**
                     * 设置<p>MCP Server type. Valid values: MCP/Rest2MCP.</p>
                     * @param _serverType <p>MCP Server type. Valid values: MCP/Rest2MCP.</p>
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
                     * 获取<p>Protocol type. Valid values: StreamableHttp.</p>
                     * @return Transport <p>Protocol type. Valid values: StreamableHttp.</p>
                     * 
                     */
                    std::string GetTransport() const;

                    /**
                     * 设置<p>Protocol type. Valid values: StreamableHttp.</p>
                     * @param _transport <p>Protocol type. Valid values: StreamableHttp.</p>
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
                     * 获取<p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li></ul>
                     * @return UpstreamType <p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li></ul>
                     * 
                     */
                    std::string GetUpstreamType() const;

                    /**
                     * 设置<p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li></ul>
                     * @param _upstreamType <p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li></ul>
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
                     * 获取<p>Endpoint provided by MCP to clients.</p>
                     * @return MCPEndpoint <p>Endpoint provided by MCP to clients.</p>
                     * 
                     */
                    std::string GetMCPEndpoint() const;

                    /**
                     * 设置<p>Endpoint provided by MCP to clients.</p>
                     * @param _mCPEndpoint <p>Endpoint provided by MCP to clients.</p>
                     * 
                     */
                    void SetMCPEndpoint(const std::string& _mCPEndpoint);

                    /**
                     * 判断参数 MCPEndpoint 是否已赋值
                     * @return MCPEndpoint 是否已赋值
                     * 
                     */
                    bool MCPEndpointHasBeenSet() const;

                    /**
                     * 获取<p>Registry source information.</p>
                     * @return UpstreamInfo <p>Registry source information.</p>
                     * 
                     */
                    AIGWMCPUpstreamInfoDetail GetUpstreamInfo() const;

                    /**
                     * 设置<p>Registry source information.</p>
                     * @param _upstreamInfo <p>Registry source information.</p>
                     * 
                     */
                    void SetUpstreamInfo(const AIGWMCPUpstreamInfoDetail& _upstreamInfo);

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
                     * 获取<p>Timeout period, in milliseconds.</p>
                     * @return Timeout <p>Timeout period, in milliseconds.</p>
                     * 
                     */
                    uint64_t GetTimeout() const;

                    /**
                     * 设置<p>Timeout period, in milliseconds.</p>
                     * @param _timeout <p>Timeout period, in milliseconds.</p>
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
                     * 获取<p>Number of retries after failure.</p>
                     * @return RetryCount <p>Number of retries after failure.</p>
                     * 
                     */
                    uint64_t GetRetryCount() const;

                    /**
                     * 设置<p>Number of retries after failure.</p>
                     * @param _retryCount <p>Number of retries after failure.</p>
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
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update time.</p>
                     * @return UpdateTime <p>Update time.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time.</p>
                     * @param _updateTime <p>Update time.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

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
                     * 获取<p>Running status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Error</li></ul>
                     * @return Status <p>Running status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Error</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Running status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Error</li></ul>
                     * @param _status <p>Running status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Error</li></ul>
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
                     * 获取<p>Limit on the number of tools in a Tool group.</p>
                     * @return ToolCountLimit <p>Limit on the number of tools in a Tool group.</p>
                     * 
                     */
                    uint64_t GetToolCountLimit() const;

                    /**
                     * 设置<p>Limit on the number of tools in a Tool group.</p>
                     * @param _toolCountLimit <p>Limit on the number of tools in a Tool group.</p>
                     * 
                     */
                    void SetToolCountLimit(const uint64_t& _toolCountLimit);

                    /**
                     * 判断参数 ToolCountLimit 是否已赋值
                     * @return ToolCountLimit 是否已赋值
                     * 
                     */
                    bool ToolCountLimitHasBeenSet() const;

                    /**
                     * 获取<p>Policy for handling tool naming conflicts within a Tool group.</p><p>Enumeration values:</p><ul><li>AutoPrefix: Auto prefix</li><li>Reject: Reject</li></ul>
                     * @return ConflictStrategy <p>Policy for handling tool naming conflicts within a Tool group.</p><p>Enumeration values:</p><ul><li>AutoPrefix: Auto prefix</li><li>Reject: Reject</li></ul>
                     * 
                     */
                    std::string GetConflictStrategy() const;

                    /**
                     * 设置<p>Policy for handling tool naming conflicts within a Tool group.</p><p>Enumeration values:</p><ul><li>AutoPrefix: Auto prefix</li><li>Reject: Reject</li></ul>
                     * @param _conflictStrategy <p>Policy for handling tool naming conflicts within a Tool group.</p><p>Enumeration values:</p><ul><li>AutoPrefix: Auto prefix</li><li>Reject: Reject</li></ul>
                     * 
                     */
                    void SetConflictStrategy(const std::string& _conflictStrategy);

                    /**
                     * 判断参数 ConflictStrategy 是否已赋值
                     * @return ConflictStrategy 是否已赋值
                     * 
                     */
                    bool ConflictStrategyHasBeenSet() const;

                    /**
                     * 获取<p>MCP market publishing status.</p><p>Enumeration values:</p><ul><li>None: Unpublished</li><li>Published: Published</li></ul>
                     * @return MarketStatus <p>MCP market publishing status.</p><p>Enumeration values:</p><ul><li>None: Unpublished</li><li>Published: Published</li></ul>
                     * 
                     */
                    std::string GetMarketStatus() const;

                    /**
                     * 设置<p>MCP market publishing status.</p><p>Enumeration values:</p><ul><li>None: Unpublished</li><li>Published: Published</li></ul>
                     * @param _marketStatus <p>MCP market publishing status.</p><p>Enumeration values:</p><ul><li>None: Unpublished</li><li>Published: Published</li></ul>
                     * 
                     */
                    void SetMarketStatus(const std::string& _marketStatus);

                    /**
                     * 判断参数 MarketStatus 是否已赋值
                     * @return MarketStatus 是否已赋值
                     * 
                     */
                    bool MarketStatusHasBeenSet() const;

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
                     * 获取<p>Gateway signature verification configuration.</p>
                     * @return GatewayVerifyConfig <p>Gateway signature verification configuration.</p>
                     * 
                     */
                    AIGWGatewayVerifyConfig GetGatewayVerifyConfig() const;

                    /**
                     * 设置<p>Gateway signature verification configuration.</p>
                     * @param _gatewayVerifyConfig <p>Gateway signature verification configuration.</p>
                     * 
                     */
                    void SetGatewayVerifyConfig(const AIGWGatewayVerifyConfig& _gatewayVerifyConfig);

                    /**
                     * 判断参数 GatewayVerifyConfig 是否已赋值
                     * @return GatewayVerifyConfig 是否已赋值
                     * 
                     */
                    bool GatewayVerifyConfigHasBeenSet() const;

                    /**
                     * 获取<p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>text/event-stream: Streaming transmission</li></ul>
                     * @return ResponseContentType <p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>text/event-stream: Streaming transmission</li></ul>
                     * 
                     */
                    std::string GetResponseContentType() const;

                    /**
                     * 设置<p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>text/event-stream: Streaming transmission</li></ul>
                     * @param _responseContentType <p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>text/event-stream: Streaming transmission</li></ul>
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
                     * <p>MCP Server ID</p>
                     */
                    std::string m_serverId;
                    bool m_serverIdHasBeenSet;

                    /**
                     * <p>MCP Server name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>MCP Server type. Valid values: MCP/Rest2MCP.</p>
                     */
                    std::string m_serverType;
                    bool m_serverTypeHasBeenSet;

                    /**
                     * <p>Protocol type. Valid values: StreamableHttp.</p>
                     */
                    std::string m_transport;
                    bool m_transportHasBeenSet;

                    /**
                     * <p>Backend type.</p><p>Enumeration values:</p><ul><li>MCPRegistry: MCP registry</li><li>Registry: Common registry</li><li>HostIP: Domain name or ip</li><li>VirtualMCPServer: Virtual MCP server</li><li>DNS: Private domain name</li><li>Kubernetes: Kubernetes service</li></ul>
                     */
                    std::string m_upstreamType;
                    bool m_upstreamTypeHasBeenSet;

                    /**
                     * <p>Display name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Endpoint provided by MCP to clients.</p>
                     */
                    std::string m_mCPEndpoint;
                    bool m_mCPEndpointHasBeenSet;

                    /**
                     * <p>Registry source information.</p>
                     */
                    AIGWMCPUpstreamInfoDetail m_upstreamInfo;
                    bool m_upstreamInfoHasBeenSet;

                    /**
                     * <p>Session configuration.</p>
                     */
                    AIGWMCPSessionConfig m_sessionConfig;
                    bool m_sessionConfigHasBeenSet;

                    /**
                     * <p>Timeout period, in milliseconds.</p>
                     */
                    uint64_t m_timeout;
                    bool m_timeoutHasBeenSet;

                    /**
                     * <p>Number of retries after failure.</p>
                     */
                    uint64_t m_retryCount;
                    bool m_retryCountHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Running status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Error</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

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
                     * <p>Limit on the number of tools in a Tool group.</p>
                     */
                    uint64_t m_toolCountLimit;
                    bool m_toolCountLimitHasBeenSet;

                    /**
                     * <p>Policy for handling tool naming conflicts within a Tool group.</p><p>Enumeration values:</p><ul><li>AutoPrefix: Auto prefix</li><li>Reject: Reject</li></ul>
                     */
                    std::string m_conflictStrategy;
                    bool m_conflictStrategyHasBeenSet;

                    /**
                     * <p>MCP market publishing status.</p><p>Enumeration values:</p><ul><li>None: Unpublished</li><li>Published: Published</li></ul>
                     */
                    std::string m_marketStatus;
                    bool m_marketStatusHasBeenSet;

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
                     * <p>Gateway signature verification configuration.</p>
                     */
                    AIGWGatewayVerifyConfig m_gatewayVerifyConfig;
                    bool m_gatewayVerifyConfigHasBeenSet;

                    /**
                     * <p>Response format of the Rest2MCP service.</p><p>Enumeration values:</p><ul><li>application/json: json format</li><li>text/event-stream: Streaming transmission</li></ul>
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

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVER_H_
