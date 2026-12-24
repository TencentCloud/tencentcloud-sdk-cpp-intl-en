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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILCAPABILITIESRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILCAPABILITIESRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailCapabilityLimits.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Result of querying custom guardrail capabilities.
                */
                class DescribeAIGWCustomGuardrailCapabilitiesResult : public AbstractModel
                {
                public:
                    DescribeAIGWCustomGuardrailCapabilitiesResult();
                    ~DescribeAIGWCustomGuardrailCapabilitiesResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Minimum gateway version that supports this capability. Currently, it is 3.9.6.</p>
                     * @return MinGatewayVersion <p>Minimum gateway version that supports this capability. Currently, it is 3.9.6.</p>
                     * 
                     */
                    std::string GetMinGatewayVersion() const;

                    /**
                     * 设置<p>Minimum gateway version that supports this capability. Currently, it is 3.9.6.</p>
                     * @param _minGatewayVersion <p>Minimum gateway version that supports this capability. Currently, it is 3.9.6.</p>
                     * 
                     */
                    void SetMinGatewayVersion(const std::string& _minGatewayVersion);

                    /**
                     * 判断参数 MinGatewayVersion 是否已赋值
                     * @return MinGatewayVersion 是否已赋值
                     * 
                     */
                    bool MinGatewayVersionHasBeenSet() const;

                    /**
                     * 获取<p>Business resource types that can be bound.</p>
                     * @return SupportedResourceTypes <p>Business resource types that can be bound.</p>
                     * 
                     */
                    std::vector<std::string> GetSupportedResourceTypes() const;

                    /**
                     * 设置<p>Business resource types that can be bound.</p>
                     * @param _supportedResourceTypes <p>Business resource types that can be bound.</p>
                     * 
                     */
                    void SetSupportedResourceTypes(const std::vector<std::string>& _supportedResourceTypes);

                    /**
                     * 判断参数 SupportedResourceTypes 是否已赋值
                     * @return SupportedResourceTypes 是否已赋值
                     * 
                     */
                    bool SupportedResourceTypesHasBeenSet() const;

                    /**
                     * 获取<p>Protocol categories that the current control plane allows to bind, subject to the returned values. It does not mean that every protocol variant is available. Dify, Custom Agent, and Legacy SSE MCP are not open currently.</p>
                     * @return SupportedProtocols <p>Protocol categories that the current control plane allows to bind, subject to the returned values. It does not mean that every protocol variant is available. Dify, Custom Agent, and Legacy SSE MCP are not open currently.</p>
                     * 
                     */
                    std::vector<std::string> GetSupportedProtocols() const;

                    /**
                     * 设置<p>Protocol categories that the current control plane allows to bind, subject to the returned values. It does not mean that every protocol variant is available. Dify, Custom Agent, and Legacy SSE MCP are not open currently.</p>
                     * @param _supportedProtocols <p>Protocol categories that the current control plane allows to bind, subject to the returned values. It does not mean that every protocol variant is available. Dify, Custom Agent, and Legacy SSE MCP are not open currently.</p>
                     * 
                     */
                    void SetSupportedProtocols(const std::vector<std::string>& _supportedProtocols);

                    /**
                     * 判断参数 SupportedProtocols 是否已赋值
                     * @return SupportedProtocols 是否已赋值
                     * 
                     */
                    bool SupportedProtocolsHasBeenSet() const;

                    /**
                     * 获取<p>Audit directions that can be configured currently. Valid values: input and both.</p>
                     * @return SupportedDirections <p>Audit directions that can be configured currently. Valid values: input and both.</p>
                     * 
                     */
                    std::vector<std::string> GetSupportedDirections() const;

                    /**
                     * 设置<p>Audit directions that can be configured currently. Valid values: input and both.</p>
                     * @param _supportedDirections <p>Audit directions that can be configured currently. Valid values: input and both.</p>
                     * 
                     */
                    void SetSupportedDirections(const std::vector<std::string>& _supportedDirections);

                    /**
                     * 判断参数 SupportedDirections 是否已赋值
                     * @return SupportedDirections 是否已赋值
                     * 
                     */
                    bool SupportedDirectionsHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether streaming request and response review is supported.</p>
                     * @return SupportsStreaming <p>Indicates whether streaming request and response review is supported.</p>
                     * 
                     */
                    bool GetSupportsStreaming() const;

                    /**
                     * 设置<p>Indicates whether streaming request and response review is supported.</p>
                     * @param _supportsStreaming <p>Indicates whether streaming request and response review is supported.</p>
                     * 
                     */
                    void SetSupportsStreaming(const bool& _supportsStreaming);

                    /**
                     * 判断参数 SupportsStreaming 是否已赋值
                     * @return SupportsStreaming 是否已赋值
                     * 
                     */
                    bool SupportsStreamingHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether custom review response field mapping is supported.</p>
                     * @return SupportsFieldMapping <p>Indicates whether custom review response field mapping is supported.</p>
                     * 
                     */
                    bool GetSupportsFieldMapping() const;

                    /**
                     * 设置<p>Indicates whether custom review response field mapping is supported.</p>
                     * @param _supportsFieldMapping <p>Indicates whether custom review response field mapping is supported.</p>
                     * 
                     */
                    void SetSupportsFieldMapping(const bool& _supportsFieldMapping);

                    /**
                     * 判断参数 SupportsFieldMapping 是否已赋值
                     * @return SupportsFieldMapping 是否已赋值
                     * 
                     */
                    bool SupportsFieldMappingHasBeenSet() const;

                    /**
                     * 获取<p>Default system block message.</p>
                     * @return DefaultBlockMessage <p>Default system block message.</p>
                     * 
                     */
                    std::string GetDefaultBlockMessage() const;

                    /**
                     * 设置<p>Default system block message.</p>
                     * @param _defaultBlockMessage <p>Default system block message.</p>
                     * 
                     */
                    void SetDefaultBlockMessage(const std::string& _defaultBlockMessage);

                    /**
                     * 判断参数 DefaultBlockMessage 是否已赋值
                     * @return DefaultBlockMessage 是否已赋值
                     * 
                     */
                    bool DefaultBlockMessageHasBeenSet() const;

                    /**
                     * 获取<p>Maximum characters of the block message.</p>
                     * @return MaxBlockMessageLength <p>Maximum characters of the block message.</p>
                     * 
                     */
                    int64_t GetMaxBlockMessageLength() const;

                    /**
                     * 设置<p>Maximum characters of the block message.</p>
                     * @param _maxBlockMessageLength <p>Maximum characters of the block message.</p>
                     * 
                     */
                    void SetMaxBlockMessageLength(const int64_t& _maxBlockMessageLength);

                    /**
                     * 判断参数 MaxBlockMessageLength 是否已赋值
                     * @return MaxBlockMessageLength 是否已赋值
                     * 
                     */
                    bool MaxBlockMessageLengthHasBeenSet() const;

                    /**
                     * 获取<p>Capability limits/default values published by the control plane. They are not configuration objects that can be modified in the current request, nor are they values read from each DP in real time. Window size, concurrent review count, and other parameters are not exposed as policy API input parameters.</p>
                     * @return Limits <p>Capability limits/default values published by the control plane. They are not configuration objects that can be modified in the current request, nor are they values read from each DP in real time. Window size, concurrent review count, and other parameters are not exposed as policy API input parameters.</p>
                     * 
                     */
                    CustomGuardrailCapabilityLimits GetLimits() const;

                    /**
                     * 设置<p>Capability limits/default values published by the control plane. They are not configuration objects that can be modified in the current request, nor are they values read from each DP in real time. Window size, concurrent review count, and other parameters are not exposed as policy API input parameters.</p>
                     * @param _limits <p>Capability limits/default values published by the control plane. They are not configuration objects that can be modified in the current request, nor are they values read from each DP in real time. Window size, concurrent review count, and other parameters are not exposed as policy API input parameters.</p>
                     * 
                     */
                    void SetLimits(const CustomGuardrailCapabilityLimits& _limits);

                    /**
                     * 判断参数 Limits 是否已赋值
                     * @return Limits 是否已赋值
                     * 
                     */
                    bool LimitsHasBeenSet() const;

                private:

                    /**
                     * <p>Minimum gateway version that supports this capability. Currently, it is 3.9.6.</p>
                     */
                    std::string m_minGatewayVersion;
                    bool m_minGatewayVersionHasBeenSet;

                    /**
                     * <p>Business resource types that can be bound.</p>
                     */
                    std::vector<std::string> m_supportedResourceTypes;
                    bool m_supportedResourceTypesHasBeenSet;

                    /**
                     * <p>Protocol categories that the current control plane allows to bind, subject to the returned values. It does not mean that every protocol variant is available. Dify, Custom Agent, and Legacy SSE MCP are not open currently.</p>
                     */
                    std::vector<std::string> m_supportedProtocols;
                    bool m_supportedProtocolsHasBeenSet;

                    /**
                     * <p>Audit directions that can be configured currently. Valid values: input and both.</p>
                     */
                    std::vector<std::string> m_supportedDirections;
                    bool m_supportedDirectionsHasBeenSet;

                    /**
                     * <p>Indicates whether streaming request and response review is supported.</p>
                     */
                    bool m_supportsStreaming;
                    bool m_supportsStreamingHasBeenSet;

                    /**
                     * <p>Indicates whether custom review response field mapping is supported.</p>
                     */
                    bool m_supportsFieldMapping;
                    bool m_supportsFieldMappingHasBeenSet;

                    /**
                     * <p>Default system block message.</p>
                     */
                    std::string m_defaultBlockMessage;
                    bool m_defaultBlockMessageHasBeenSet;

                    /**
                     * <p>Maximum characters of the block message.</p>
                     */
                    int64_t m_maxBlockMessageLength;
                    bool m_maxBlockMessageLengthHasBeenSet;

                    /**
                     * <p>Capability limits/default values published by the control plane. They are not configuration objects that can be modified in the current request, nor are they values read from each DP in real time. Window size, concurrent review count, and other parameters are not exposed as policy API input parameters.</p>
                     */
                    CustomGuardrailCapabilityLimits m_limits;
                    bool m_limitsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWCUSTOMGUARDRAILCAPABILITIESRESULT_H_
