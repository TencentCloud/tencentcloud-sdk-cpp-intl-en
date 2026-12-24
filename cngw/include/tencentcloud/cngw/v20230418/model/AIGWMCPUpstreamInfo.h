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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPUPSTREAMINFO_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPUPSTREAMINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWUpstreamTLSConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Cloud-native gateway MCP backend information, used for create and modify requests.
                */
                class AIGWMCPUpstreamInfo : public AbstractModel
                {
                public:
                    AIGWMCPUpstreamInfo();
                    ~AIGWMCPUpstreamInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Registry source ID.</p>
                     * @return SourceId <p>Registry source ID.</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>Registry source ID.</p>
                     * @param _sourceId <p>Registry source ID.</p>
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Namespace.</p>
                     * @return Namespace <p>Namespace.</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>Namespace.</p>
                     * @param _namespace <p>Namespace.</p>
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>MCP service id.</p>
                     * @return MCPServerId <p>MCP service id.</p>
                     * 
                     */
                    std::string GetMCPServerId() const;

                    /**
                     * 设置<p>MCP service id.</p>
                     * @param _mCPServerId <p>MCP service id.</p>
                     * 
                     */
                    void SetMCPServerId(const std::string& _mCPServerId);

                    /**
                     * 判断参数 MCPServerId 是否已赋值
                     * @return MCPServerId 是否已赋值
                     * 
                     */
                    bool MCPServerIdHasBeenSet() const;

                    /**
                     * 获取<p>Protocol. This parameter is required when UpstreamType is Registry.</p><ul><li>http</li><li>https</li></ul>
                     * @return Protocol <p>Protocol. This parameter is required when UpstreamType is Registry.</p><ul><li>http</li><li>https</li></ul>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>Protocol. This parameter is required when UpstreamType is Registry.</p><ul><li>http</li><li>https</li></ul>
                     * @param _protocol <p>Protocol. This parameter is required when UpstreamType is Registry.</p><ul><li>http</li><li>https</li></ul>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>Domain name or ip.</p>
                     * @return Host <p>Domain name or ip.</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>Domain name or ip.</p>
                     * @param _host <p>Domain name or ip.</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>Port.</p>
                     * @return Port <p>Port.</p>
                     * 
                     */
                    uint64_t GetPort() const;

                    /**
                     * 设置<p>Port.</p>
                     * @param _port <p>Port.</p>
                     * 
                     */
                    void SetPort(const uint64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>Service id.</p>
                     * @return ServiceId <p>Service id.</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>Service id.</p>
                     * @param _serviceId <p>Service id.</p>
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Service group.</p>
                     * @return ServiceGroup <p>Service group.</p>
                     * 
                     */
                    std::string GetServiceGroup() const;

                    /**
                     * 设置<p>Service group.</p>
                     * @param _serviceGroup <p>Service group.</p>
                     * 
                     */
                    void SetServiceGroup(const std::string& _serviceGroup);

                    /**
                     * 判断参数 ServiceGroup 是否已赋值
                     * @return ServiceGroup 是否已赋值
                     * 
                     */
                    bool ServiceGroupHasBeenSet() const;

                    /**
                     * 获取<p>mcp endpoint</p>
                     * @return MCPEndpoint <p>mcp endpoint</p>
                     * 
                     */
                    std::string GetMCPEndpoint() const;

                    /**
                     * 设置<p>mcp endpoint</p>
                     * @param _mCPEndpoint <p>mcp endpoint</p>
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
                     * 获取<p>message endpoint path. Configured when the protocol is SSE.</p>
                     * @return MessageEndpoint <p>message endpoint path. Configured when the protocol is SSE.</p>
                     * 
                     */
                    std::string GetMessageEndpoint() const;

                    /**
                     * 设置<p>message endpoint path. Configured when the protocol is SSE.</p>
                     * @param _messageEndpoint <p>message endpoint path. Configured when the protocol is SSE.</p>
                     * 
                     */
                    void SetMessageEndpoint(const std::string& _messageEndpoint);

                    /**
                     * 判断参数 MessageEndpoint 是否已赋值
                     * @return MessageEndpoint 是否已赋值
                     * 
                     */
                    bool MessageEndpointHasBeenSet() const;

                    /**
                     * 获取<p>TLS authentication configuration.</p>
                     * @return TLSConfig <p>TLS authentication configuration.</p>
                     * 
                     */
                    AIGWUpstreamTLSConfig GetTLSConfig() const;

                    /**
                     * 设置<p>TLS authentication configuration.</p>
                     * @param _tLSConfig <p>TLS authentication configuration.</p>
                     * 
                     */
                    void SetTLSConfig(const AIGWUpstreamTLSConfig& _tLSConfig);

                    /**
                     * 判断参数 TLSConfig 是否已赋值
                     * @return TLSConfig 是否已赋值
                     * 
                     */
                    bool TLSConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Registry source ID.</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>Namespace.</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>MCP service id.</p>
                     */
                    std::string m_mCPServerId;
                    bool m_mCPServerIdHasBeenSet;

                    /**
                     * <p>Protocol. This parameter is required when UpstreamType is Registry.</p><ul><li>http</li><li>https</li></ul>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>Domain name or ip.</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>Port.</p>
                     */
                    uint64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Service id.</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * <p>Service group.</p>
                     */
                    std::string m_serviceGroup;
                    bool m_serviceGroupHasBeenSet;

                    /**
                     * <p>mcp endpoint</p>
                     */
                    std::string m_mCPEndpoint;
                    bool m_mCPEndpointHasBeenSet;

                    /**
                     * <p>message endpoint path. Configured when the protocol is SSE.</p>
                     */
                    std::string m_messageEndpoint;
                    bool m_messageEndpointHasBeenSet;

                    /**
                     * <p>TLS authentication configuration.</p>
                     */
                    AIGWUpstreamTLSConfig m_tLSConfig;
                    bool m_tLSConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPUPSTREAMINFO_H_
