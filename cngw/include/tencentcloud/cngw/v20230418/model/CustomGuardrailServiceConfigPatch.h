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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILSERVICECONFIGPATCH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILSERVICECONFIGPATCH_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Partial update configuration. Only explicitly provided fields are updated. Fields not passed are retained. Conditional required fields are validated against the merged complete policy, and you are not required to resend all configurations each time.
                */
                class CustomGuardrailServiceConfigPatch : public AbstractModel
                {
                public:
                    CustomGuardrailServiceConfigPatch();
                    ~CustomGuardrailServiceConfigPatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Source of the moderation service address. You must explicitly select service (existing service) or manual (manual URL). It cannot be omitted, empty, or null. If service is selected, ServiceId is required. If manual is selected, Endpoint is required. The two address types are mutually exclusive.</p>
                     * @return AddressMode <p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Source of the moderation service address. You must explicitly select service (existing service) or manual (manual URL). It cannot be omitted, empty, or null. If service is selected, ServiceId is required. If manual is selected, Endpoint is required. The two address types are mutually exclusive.</p>
                     * 
                     */
                    std::string GetAddressMode() const;

                    /**
                     * 设置<p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Source of the moderation service address. You must explicitly select service (existing service) or manual (manual URL). It cannot be omitted, empty, or null. If service is selected, ServiceId is required. If manual is selected, Endpoint is required. The two address types are mutually exclusive.</p>
                     * @param _addressMode <p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Source of the moderation service address. You must explicitly select service (existing service) or manual (manual URL). It cannot be omitted, empty, or null. If service is selected, ServiceId is required. If manual is selected, Endpoint is required. The two address types are mutually exclusive.</p>
                     * 
                     */
                    void SetAddressMode(const std::string& _addressMode);

                    /**
                     * 判断参数 AddressMode 是否已赋值
                     * @return AddressMode 是否已赋值
                     * 
                     */
                    bool AddressModeHasBeenSet() const;

                    /**
                     * 获取<p>Required when AddressMode=service. Enter the Kong Service ID corresponding to the moderation engine, not the ID of the model API, MCP Server, or Agent API being moderated. The moderation URL is constructed based on the protocol, host, port, and path of this service. The URL is requested directly, not through the gateway Route of this service, and does not automatically inherit its Route plugins or business authentication. Do not enter this parameter in manual mode.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return ServiceId <p>Required when AddressMode=service. Enter the Kong Service ID corresponding to the moderation engine, not the ID of the model API, MCP Server, or Agent API being moderated. The moderation URL is constructed based on the protocol, host, port, and path of this service. The URL is requested directly, not through the gateway Route of this service, and does not automatically inherit its Route plugins or business authentication. Do not enter this parameter in manual mode.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>Required when AddressMode=service. Enter the Kong Service ID corresponding to the moderation engine, not the ID of the model API, MCP Server, or Agent API being moderated. The moderation URL is constructed based on the protocol, host, port, and path of this service. The URL is requested directly, not through the gateway Route of this service, and does not automatically inherit its Route plugins or business authentication. Do not enter this parameter in manual mode.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _serviceId <p>Required when AddressMode=service. Enter the Kong Service ID corresponding to the moderation engine, not the ID of the model API, MCP Server, or Agent API being moderated. The moderation URL is constructed based on the protocol, host, port, and path of this service. The URL is requested directly, not through the gateway Route of this service, and does not automatically inherit its Route plugins or business authentication. Do not enter this parameter in manual mode.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Required when AddressMode=manual. The complete HTTP/HTTPS URL that the moderation engine accepts POST requests on, for example, https://audit.example.com/v2/audit. The path is subject to the actual engine and will not be automatically appended with /v2/audit. Do not enter this parameter in service mode. Enter the URL as plain text, not as a Markdown link.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return Endpoint <p>Required when AddressMode=manual. The complete HTTP/HTTPS URL that the moderation engine accepts POST requests on, for example, https://audit.example.com/v2/audit. The path is subject to the actual engine and will not be automatically appended with /v2/audit. Do not enter this parameter in service mode. Enter the URL as plain text, not as a Markdown link.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::string GetEndpoint() const;

                    /**
                     * 设置<p>Required when AddressMode=manual. The complete HTTP/HTTPS URL that the moderation engine accepts POST requests on, for example, https://audit.example.com/v2/audit. The path is subject to the actual engine and will not be automatically appended with /v2/audit. Do not enter this parameter in service mode. Enter the URL as plain text, not as a Markdown link.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _endpoint <p>Required when AddressMode=manual. The complete HTTP/HTTPS URL that the moderation engine accepts POST requests on, for example, https://audit.example.com/v2/audit. The path is subject to the actual engine and will not be automatically appended with /v2/audit. Do not enter this parameter in service mode. Enter the URL as plain text, not as a Markdown link.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    void SetEndpoint(const std::string& _endpoint);

                    /**
                     * 判断参数 Endpoint 是否已赋值
                     * @return Endpoint 是否已赋值
                     * 
                     */
                    bool EndpointHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to verify the HTTPS certificate of the moderation engine. Default value upon creation: true. This only affects moderation HTTP calls, not the TLS settings for client access to the gateway.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return SSLVerify <p>Indicates whether to verify the HTTPS certificate of the moderation engine. Default value upon creation: true. This only affects moderation HTTP calls, not the TLS settings for client access to the gateway.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    bool GetSSLVerify() const;

                    /**
                     * 设置<p>Indicates whether to verify the HTTPS certificate of the moderation engine. Default value upon creation: true. This only affects moderation HTTP calls, not the TLS settings for client access to the gateway.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _sSLVerify <p>Indicates whether to verify the HTTPS certificate of the moderation engine. Default value upon creation: true. This only affects moderation HTTP calls, not the TLS settings for client access to the gateway.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    void SetSSLVerify(const bool& _sSLVerify);

                    /**
                     * 判断参数 SSLVerify 是否已赋值
                     * @return SSLVerify 是否已赋值
                     * 
                     */
                    bool SSLVerifyHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to include the complete Query string of the original business request in the moderation request body. Default value upon creation: false. If enabled, credentials or personal information in the Query string may be sent to the moderation service. Ensure that the receiving party is trusted. This is not a switch for the Query string of the moderation service URL itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return QueryPassthroughEnabled <p>Indicates whether to include the complete Query string of the original business request in the moderation request body. Default value upon creation: false. If enabled, credentials or personal information in the Query string may be sent to the moderation service. Ensure that the receiving party is trusted. This is not a switch for the Query string of the moderation service URL itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    bool GetQueryPassthroughEnabled() const;

                    /**
                     * 设置<p>Indicates whether to include the complete Query string of the original business request in the moderation request body. Default value upon creation: false. If enabled, credentials or personal information in the Query string may be sent to the moderation service. Ensure that the receiving party is trusted. This is not a switch for the Query string of the moderation service URL itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _queryPassthroughEnabled <p>Indicates whether to include the complete Query string of the original business request in the moderation request body. Default value upon creation: false. If enabled, credentials or personal information in the Query string may be sent to the moderation service. Ensure that the receiving party is trusted. This is not a switch for the Query string of the moderation service URL itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    void SetQueryPassthroughEnabled(const bool& _queryPassthroughEnabled);

                    /**
                     * 判断参数 QueryPassthroughEnabled 是否已赋值
                     * @return QueryPassthroughEnabled 是否已赋值
                     * 
                     */
                    bool QueryPassthroughEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Names of original HTTP headers that are allowed to be additionally written into the moderation request body. Up to 64 entries, each up to 128 bytes. Names are case-insensitive. Default value: []. Built-in reserved headers include content-type, accept, mcp-protocol-version, and a2a-version. Restricted headers such as Authorization, Cookie, API Key, MCP session identifiers, and internal Relay headers will not be allowed even if added to this list. Use AuthConfig for authentication of the moderation service itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return HeaderAllowList <p>Names of original HTTP headers that are allowed to be additionally written into the moderation request body. Up to 64 entries, each up to 128 bytes. Names are case-insensitive. Default value: []. Built-in reserved headers include content-type, accept, mcp-protocol-version, and a2a-version. Restricted headers such as Authorization, Cookie, API Key, MCP session identifiers, and internal Relay headers will not be allowed even if added to this list. Use AuthConfig for authentication of the moderation service itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::vector<std::string> GetHeaderAllowList() const;

                    /**
                     * 设置<p>Names of original HTTP headers that are allowed to be additionally written into the moderation request body. Up to 64 entries, each up to 128 bytes. Names are case-insensitive. Default value: []. Built-in reserved headers include content-type, accept, mcp-protocol-version, and a2a-version. Restricted headers such as Authorization, Cookie, API Key, MCP session identifiers, and internal Relay headers will not be allowed even if added to this list. Use AuthConfig for authentication of the moderation service itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _headerAllowList <p>Names of original HTTP headers that are allowed to be additionally written into the moderation request body. Up to 64 entries, each up to 128 bytes. Names are case-insensitive. Default value: []. Built-in reserved headers include content-type, accept, mcp-protocol-version, and a2a-version. Restricted headers such as Authorization, Cookie, API Key, MCP session identifiers, and internal Relay headers will not be allowed even if added to this list. Use AuthConfig for authentication of the moderation service itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    void SetHeaderAllowList(const std::vector<std::string>& _headerAllowList);

                    /**
                     * 判断参数 HeaderAllowList 是否已赋值
                     * @return HeaderAllowList 是否已赋值
                     * 
                     */
                    bool HeaderAllowListHasBeenSet() const;

                private:

                    /**
                     * <p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Source of the moderation service address. You must explicitly select service (existing service) or manual (manual URL). It cannot be omitted, empty, or null. If service is selected, ServiceId is required. If manual is selected, Endpoint is required. The two address types are mutually exclusive.</p>
                     */
                    std::string m_addressMode;
                    bool m_addressModeHasBeenSet;

                    /**
                     * <p>Required when AddressMode=service. Enter the Kong Service ID corresponding to the moderation engine, not the ID of the model API, MCP Server, or Agent API being moderated. The moderation URL is constructed based on the protocol, host, port, and path of this service. The URL is requested directly, not through the gateway Route of this service, and does not automatically inherit its Route plugins or business authentication. Do not enter this parameter in manual mode.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * <p>Required when AddressMode=manual. The complete HTTP/HTTPS URL that the moderation engine accepts POST requests on, for example, https://audit.example.com/v2/audit. The path is subject to the actual engine and will not be automatically appended with /v2/audit. Do not enter this parameter in service mode. Enter the URL as plain text, not as a Markdown link.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::string m_endpoint;
                    bool m_endpointHasBeenSet;

                    /**
                     * <p>Indicates whether to verify the HTTPS certificate of the moderation engine. Default value upon creation: true. This only affects moderation HTTP calls, not the TLS settings for client access to the gateway.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    bool m_sSLVerify;
                    bool m_sSLVerifyHasBeenSet;

                    /**
                     * <p>Indicates whether to include the complete Query string of the original business request in the moderation request body. Default value upon creation: false. If enabled, credentials or personal information in the Query string may be sent to the moderation service. Ensure that the receiving party is trusted. This is not a switch for the Query string of the moderation service URL itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    bool m_queryPassthroughEnabled;
                    bool m_queryPassthroughEnabledHasBeenSet;

                    /**
                     * <p>Names of original HTTP headers that are allowed to be additionally written into the moderation request body. Up to 64 entries, each up to 128 bytes. Names are case-insensitive. Default value: []. Built-in reserved headers include content-type, accept, mcp-protocol-version, and a2a-version. Restricted headers such as Authorization, Cookie, API Key, MCP session identifiers, and internal Relay headers will not be allowed even if added to this list. Use AuthConfig for authentication of the moderation service itself.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::vector<std::string> m_headerAllowList;
                    bool m_headerAllowListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILSERVICECONFIGPATCH_H_
