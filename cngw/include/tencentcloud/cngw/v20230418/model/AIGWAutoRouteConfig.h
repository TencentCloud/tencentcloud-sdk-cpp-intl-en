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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAutoRouteRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway AUTO intelligent routing configuration
                */
                class AIGWAutoRouteConfig : public AbstractModel
                {
                public:
                    AIGWAutoRouteConfig();
                    ~AIGWAutoRouteConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Default ModelService ID that belongs to this instance. Requests are forwarded to this service when no intent is matched, the confidence is below the threshold, or recognition fails.</p>
                     * @return DefaultModelServiceId <p>Default ModelService ID that belongs to this instance. Requests are forwarded to this service when no intent is matched, the confidence is below the threshold, or recognition fails.</p>
                     * 
                     */
                    std::string GetDefaultModelServiceId() const;

                    /**
                     * 设置<p>Default ModelService ID that belongs to this instance. Requests are forwarded to this service when no intent is matched, the confidence is below the threshold, or recognition fails.</p>
                     * @param _defaultModelServiceId <p>Default ModelService ID that belongs to this instance. Requests are forwarded to this service when no intent is matched, the confidence is below the threshold, or recognition fails.</p>
                     * 
                     */
                    void SetDefaultModelServiceId(const std::string& _defaultModelServiceId);

                    /**
                     * 判断参数 DefaultModelServiceId 是否已赋值
                     * @return DefaultModelServiceId 是否已赋值
                     * 
                     */
                    bool DefaultModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>ModelService ID used for intent recognition at runtime. It must belong to the current gateway.</p>
                     * @return IntentModelServiceId <p>ModelService ID used for intent recognition at runtime. It must belong to the current gateway.</p>
                     * 
                     */
                    std::string GetIntentModelServiceId() const;

                    /**
                     * 设置<p>ModelService ID used for intent recognition at runtime. It must belong to the current gateway.</p>
                     * @param _intentModelServiceId <p>ModelService ID used for intent recognition at runtime. It must belong to the current gateway.</p>
                     * 
                     */
                    void SetIntentModelServiceId(const std::string& _intentModelServiceId);

                    /**
                     * 判断参数 IntentModelServiceId 是否已赋值
                     * @return IntentModelServiceId 是否已赋值
                     * 
                     */
                    bool IntentModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>At least 2 rules are required. Intents cannot be duplicated, and targets must cover at least 2 different model services. The maximum number of rules is validated against the AutoRouteRuleCount quota of the gateway instance.</p>
                     * @return Rules <p>At least 2 rules are required. Intents cannot be duplicated, and targets must cover at least 2 different model services. The maximum number of rules is validated against the AutoRouteRuleCount quota of the gateway instance.</p>
                     * 
                     */
                    std::vector<AIGWAutoRouteRule> GetRules() const;

                    /**
                     * 设置<p>At least 2 rules are required. Intents cannot be duplicated, and targets must cover at least 2 different model services. The maximum number of rules is validated against the AutoRouteRuleCount quota of the gateway instance.</p>
                     * @param _rules <p>At least 2 rules are required. Intents cannot be duplicated, and targets must cover at least 2 different model services. The maximum number of rules is validated against the AutoRouteRuleCount quota of the gateway instance.</p>
                     * 
                     */
                    void SetRules(const std::vector<AIGWAutoRouteRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                    /**
                     * 获取<p>Required for creation and modification. Valid range: 0–1.</p>
                     * @return ConfidenceThreshold <p>Required for creation and modification. Valid range: 0–1.</p>
                     * 
                     */
                    double GetConfidenceThreshold() const;

                    /**
                     * 设置<p>Required for creation and modification. Valid range: 0–1.</p>
                     * @param _confidenceThreshold <p>Required for creation and modification. Valid range: 0–1.</p>
                     * 
                     */
                    void SetConfidenceThreshold(const double& _confidenceThreshold);

                    /**
                     * 判断参数 ConfidenceThreshold 是否已赋值
                     * @return ConfidenceThreshold 是否已赋值
                     * 
                     */
                    bool ConfidenceThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Name of the default model service. Returned only in query responses and ignored during saving.</p>
                     * @return DefaultModelServiceName <p>Name of the default model service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    std::string GetDefaultModelServiceName() const;

                    /**
                     * 设置<p>Name of the default model service. Returned only in query responses and ignored during saving.</p>
                     * @param _defaultModelServiceName <p>Name of the default model service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    void SetDefaultModelServiceName(const std::string& _defaultModelServiceName);

                    /**
                     * 判断参数 DefaultModelServiceName 是否已赋值
                     * @return DefaultModelServiceName 是否已赋值
                     * 
                     */
                    bool DefaultModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>Name of the intent recognition model service. Returned only in query responses and ignored during saving.</p>
                     * @return IntentModelServiceName <p>Name of the intent recognition model service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    std::string GetIntentModelServiceName() const;

                    /**
                     * 设置<p>Name of the intent recognition model service. Returned only in query responses and ignored during saving.</p>
                     * @param _intentModelServiceName <p>Name of the intent recognition model service. Returned only in query responses and ignored during saving.</p>
                     * 
                     */
                    void SetIntentModelServiceName(const std::string& _intentModelServiceName);

                    /**
                     * 判断参数 IntentModelServiceName 是否已赋值
                     * @return IntentModelServiceName 是否已赋值
                     * 
                     */
                    bool IntentModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable intelligent compression. Defaults to false. When enabled, the platform compresses tool result content based on built-in configurations and automatically selects a compressor based on the content type. CCR can retrieve the original text. The instance must be eligible for context compression. Otherwise, OperationDenied.OperationDenied is returned. When modifying the model API, full replacement is used. If this field is not passed, it is equivalent to disabling. When the routing policy is changed to a non-AUTO policy, this feature is automatically disabled. Query returns the current switch. For the effective progress, see CompressionStatus.</p>
                     * @return CompressionEnabled <p>Whether to enable intelligent compression. Defaults to false. When enabled, the platform compresses tool result content based on built-in configurations and automatically selects a compressor based on the content type. CCR can retrieve the original text. The instance must be eligible for context compression. Otherwise, OperationDenied.OperationDenied is returned. When modifying the model API, full replacement is used. If this field is not passed, it is equivalent to disabling. When the routing policy is changed to a non-AUTO policy, this feature is automatically disabled. Query returns the current switch. For the effective progress, see CompressionStatus.</p>
                     * 
                     */
                    bool GetCompressionEnabled() const;

                    /**
                     * 设置<p>Whether to enable intelligent compression. Defaults to false. When enabled, the platform compresses tool result content based on built-in configurations and automatically selects a compressor based on the content type. CCR can retrieve the original text. The instance must be eligible for context compression. Otherwise, OperationDenied.OperationDenied is returned. When modifying the model API, full replacement is used. If this field is not passed, it is equivalent to disabling. When the routing policy is changed to a non-AUTO policy, this feature is automatically disabled. Query returns the current switch. For the effective progress, see CompressionStatus.</p>
                     * @param _compressionEnabled <p>Whether to enable intelligent compression. Defaults to false. When enabled, the platform compresses tool result content based on built-in configurations and automatically selects a compressor based on the content type. CCR can retrieve the original text. The instance must be eligible for context compression. Otherwise, OperationDenied.OperationDenied is returned. When modifying the model API, full replacement is used. If this field is not passed, it is equivalent to disabling. When the routing policy is changed to a non-AUTO policy, this feature is automatically disabled. Query returns the current switch. For the effective progress, see CompressionStatus.</p>
                     * 
                     */
                    void SetCompressionEnabled(const bool& _compressionEnabled);

                    /**
                     * 判断参数 CompressionEnabled 是否已赋值
                     * @return CompressionEnabled 是否已赋值
                     * 
                     */
                    bool CompressionEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Intelligent compression status. Read-only. Returned only in query responses and ignored during submission. Valid values: Disabled: Not enabled. Enabling: Being enabled (resource preparation and configuration delivery are in progress). Enabled: Effective. Disabling: Being disabled. Failed: Failed (see CompressionError for the reason).</p>
                     * @return CompressionStatus <p>Intelligent compression status. Read-only. Returned only in query responses and ignored during submission. Valid values: Disabled: Not enabled. Enabling: Being enabled (resource preparation and configuration delivery are in progress). Enabled: Effective. Disabling: Being disabled. Failed: Failed (see CompressionError for the reason).</p>
                     * 
                     */
                    std::string GetCompressionStatus() const;

                    /**
                     * 设置<p>Intelligent compression status. Read-only. Returned only in query responses and ignored during submission. Valid values: Disabled: Not enabled. Enabling: Being enabled (resource preparation and configuration delivery are in progress). Enabled: Effective. Disabling: Being disabled. Failed: Failed (see CompressionError for the reason).</p>
                     * @param _compressionStatus <p>Intelligent compression status. Read-only. Returned only in query responses and ignored during submission. Valid values: Disabled: Not enabled. Enabling: Being enabled (resource preparation and configuration delivery are in progress). Enabled: Effective. Disabling: Being disabled. Failed: Failed (see CompressionError for the reason).</p>
                     * 
                     */
                    void SetCompressionStatus(const std::string& _compressionStatus);

                    /**
                     * 判断参数 CompressionStatus 是否已赋值
                     * @return CompressionStatus 是否已赋值
                     * 
                     */
                    bool CompressionStatusHasBeenSet() const;

                    /**
                     * 获取<p>Reason for intelligent compression failure. Read-only. Returned only in query responses and ignored during submission. When CompressionStatus is Failed, this field contains the desensitized failure reason, up to 256 characters. Otherwise, it is an empty string.</p>
                     * @return CompressionError <p>Reason for intelligent compression failure. Read-only. Returned only in query responses and ignored during submission. When CompressionStatus is Failed, this field contains the desensitized failure reason, up to 256 characters. Otherwise, it is an empty string.</p>
                     * 
                     */
                    std::string GetCompressionError() const;

                    /**
                     * 设置<p>Reason for intelligent compression failure. Read-only. Returned only in query responses and ignored during submission. When CompressionStatus is Failed, this field contains the desensitized failure reason, up to 256 characters. Otherwise, it is an empty string.</p>
                     * @param _compressionError <p>Reason for intelligent compression failure. Read-only. Returned only in query responses and ignored during submission. When CompressionStatus is Failed, this field contains the desensitized failure reason, up to 256 characters. Otherwise, it is an empty string.</p>
                     * 
                     */
                    void SetCompressionError(const std::string& _compressionError);

                    /**
                     * 判断参数 CompressionError 是否已赋值
                     * @return CompressionError 是否已赋值
                     * 
                     */
                    bool CompressionErrorHasBeenSet() const;

                private:

                    /**
                     * <p>Default ModelService ID that belongs to this instance. Requests are forwarded to this service when no intent is matched, the confidence is below the threshold, or recognition fails.</p>
                     */
                    std::string m_defaultModelServiceId;
                    bool m_defaultModelServiceIdHasBeenSet;

                    /**
                     * <p>ModelService ID used for intent recognition at runtime. It must belong to the current gateway.</p>
                     */
                    std::string m_intentModelServiceId;
                    bool m_intentModelServiceIdHasBeenSet;

                    /**
                     * <p>At least 2 rules are required. Intents cannot be duplicated, and targets must cover at least 2 different model services. The maximum number of rules is validated against the AutoRouteRuleCount quota of the gateway instance.</p>
                     */
                    std::vector<AIGWAutoRouteRule> m_rules;
                    bool m_rulesHasBeenSet;

                    /**
                     * <p>Required for creation and modification. Valid range: 0–1.</p>
                     */
                    double m_confidenceThreshold;
                    bool m_confidenceThresholdHasBeenSet;

                    /**
                     * <p>Name of the default model service. Returned only in query responses and ignored during saving.</p>
                     */
                    std::string m_defaultModelServiceName;
                    bool m_defaultModelServiceNameHasBeenSet;

                    /**
                     * <p>Name of the intent recognition model service. Returned only in query responses and ignored during saving.</p>
                     */
                    std::string m_intentModelServiceName;
                    bool m_intentModelServiceNameHasBeenSet;

                    /**
                     * <p>Whether to enable intelligent compression. Defaults to false. When enabled, the platform compresses tool result content based on built-in configurations and automatically selects a compressor based on the content type. CCR can retrieve the original text. The instance must be eligible for context compression. Otherwise, OperationDenied.OperationDenied is returned. When modifying the model API, full replacement is used. If this field is not passed, it is equivalent to disabling. When the routing policy is changed to a non-AUTO policy, this feature is automatically disabled. Query returns the current switch. For the effective progress, see CompressionStatus.</p>
                     */
                    bool m_compressionEnabled;
                    bool m_compressionEnabledHasBeenSet;

                    /**
                     * <p>Intelligent compression status. Read-only. Returned only in query responses and ignored during submission. Valid values: Disabled: Not enabled. Enabling: Being enabled (resource preparation and configuration delivery are in progress). Enabled: Effective. Disabling: Being disabled. Failed: Failed (see CompressionError for the reason).</p>
                     */
                    std::string m_compressionStatus;
                    bool m_compressionStatusHasBeenSet;

                    /**
                     * <p>Reason for intelligent compression failure. Read-only. Returned only in query responses and ignored during submission. When CompressionStatus is Failed, this field contains the desensitized failure reason, up to 256 characters. Otherwise, it is an empty string.</p>
                     */
                    std::string m_compressionError;
                    bool m_compressionErrorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWAUTOROUTECONFIG_H_
