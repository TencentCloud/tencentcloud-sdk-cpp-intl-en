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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelFallbackRule.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelParamCheckInfo.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMQuotaLimit.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelRewriteRule.h>
#include <tencentcloud/cngw/v20230418/model/KeyValue.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLoadBalanceConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMHealthCheckSetting.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLengthLimitConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSmartBalanceConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * LLM ModelService.
                */
                class CloudNativeAPIGatewayLLMModelService : public AbstractModel
                {
                public:
                    CloudNativeAPIGatewayLLMModelService();
                    ~CloudNativeAPIGatewayLLMModelService() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ModelService ID.</p>
                     * @return Id <p>ModelService ID.</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>ModelService ID.</p>
                     * @param _id <p>ModelService ID.</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>ModelService name.</p>
                     * @return Name <p>ModelService name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>ModelService name.</p>
                     * @param _name <p>ModelService name.</p>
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
                     * 获取<p>Modification time.</p>
                     * @return ModifyTime <p>Modification time.</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>Modification time.</p>
                     * @param _modifyTime <p>Modification time.</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>Service type. Currently, only xa0LLMService is supported.</p>
                     * @return ServiceType <p>Service type. Currently, only xa0LLMService is supported.</p>
                     * 
                     */
                    std::string GetServiceType() const;

                    /**
                     * 设置<p>Service type. Currently, only xa0LLMService is supported.</p>
                     * @param _serviceType <p>Service type. Currently, only xa0LLMService is supported.</p>
                     * 
                     */
                    void SetServiceType(const std::string& _serviceType);

                    /**
                     * 判断参数 ServiceType 是否已赋值
                     * @return ServiceType 是否已赋值
                     * 
                     */
                    bool ServiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Specifies the model provider to be selected. Options: OpenAI, Anthropic, Azure OpenAI, and Custom HTTP.</p>
                     * @return ModelProvider <p>Specifies the model provider to be selected. Options: OpenAI, Anthropic, Azure OpenAI, and Custom HTTP.</p>
                     * 
                     */
                    std::string GetModelProvider() const;

                    /**
                     * 设置<p>Specifies the model provider to be selected. Options: OpenAI, Anthropic, Azure OpenAI, and Custom HTTP.</p>
                     * @param _modelProvider <p>Specifies the model provider to be selected. Options: OpenAI, Anthropic, Azure OpenAI, and Custom HTTP.</p>
                     * 
                     */
                    void SetModelProvider(const std::string& _modelProvider);

                    /**
                     * 判断参数 ModelProvider 是否已赋值
                     * @return ModelProvider 是否已赋值
                     * 
                     */
                    bool ModelProviderHasBeenSet() const;

                    /**
                     * 获取<p>API protocol standard, which varies dynamically by vendor: OpenAI -> OpenAI/v1, Anthropic -> Anthropic/v1, and so on.</p>
                     * @return ModelProtocol <p>API protocol standard, which varies dynamically by vendor: OpenAI -> OpenAI/v1, Anthropic -> Anthropic/v1, and so on.</p>
                     * 
                     */
                    std::string GetModelProtocol() const;

                    /**
                     * 设置<p>API protocol standard, which varies dynamically by vendor: OpenAI -> OpenAI/v1, Anthropic -> Anthropic/v1, and so on.</p>
                     * @param _modelProtocol <p>API protocol standard, which varies dynamically by vendor: OpenAI -> OpenAI/v1, Anthropic -> Anthropic/v1, and so on.</p>
                     * 
                     */
                    void SetModelProtocol(const std::string& _modelProtocol);

                    /**
                     * 判断参数 ModelProtocol 是否已赋值
                     * @return ModelProtocol 是否已赋值
                     * 
                     */
                    bool ModelProtocolHasBeenSet() const;

                    /**
                     * 获取<p>Custom model request URL.</p>
                     * @return UpstreamURL <p>Custom model request URL.</p>
                     * 
                     */
                    std::string GetUpstreamURL() const;

                    /**
                     * 设置<p>Custom model request URL.</p>
                     * @param _upstreamURL <p>Custom model request URL.</p>
                     * 
                     */
                    void SetUpstreamURL(const std::string& _upstreamURL);

                    /**
                     * 判断参数 UpstreamURL 是否已赋值
                     * @return UpstreamURL 是否已赋值
                     * 
                     */
                    bool UpstreamURLHasBeenSet() const;

                    /**
                     * 获取<p>Model selection method. Options: Specify (specified model), and PassThrough (pass-through request model).</p>
                     * @return ModelSelector <p>Model selection method. Options: Specify (specified model), and PassThrough (pass-through request model).</p>
                     * 
                     */
                    std::string GetModelSelector() const;

                    /**
                     * 设置<p>Model selection method. Options: Specify (specified model), and PassThrough (pass-through request model).</p>
                     * @param _modelSelector <p>Model selection method. Options: Specify (specified model), and PassThrough (pass-through request model).</p>
                     * 
                     */
                    void SetModelSelector(const std::string& _modelSelector);

                    /**
                     * 判断参数 ModelSelector 是否已赋值
                     * @return ModelSelector 是否已赋值
                     * 
                     */
                    bool ModelSelectorHasBeenSet() const;

                    /**
                     * 获取<p>Default model. This parameter is required when the model selection method is `Specify`.</p>
                     * @return DefaultModel <p>Default model. This parameter is required when the model selection method is `Specify`.</p>
                     * 
                     */
                    std::string GetDefaultModel() const;

                    /**
                     * 设置<p>Default model. This parameter is required when the model selection method is `Specify`.</p>
                     * @param _defaultModel <p>Default model. This parameter is required when the model selection method is `Specify`.</p>
                     * 
                     */
                    void SetDefaultModel(const std::string& _defaultModel);

                    /**
                     * 判断参数 DefaultModel 是否已赋值
                     * @return DefaultModel 是否已赋值
                     * 
                     */
                    bool DefaultModelHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable model downgrade. It is required when the model selection method is Specify.</p>
                     * @return EnableModelFallback <p>Whether to enable model downgrade. It is required when the model selection method is Specify.</p>
                     * 
                     */
                    bool GetEnableModelFallback() const;

                    /**
                     * 设置<p>Whether to enable model downgrade. It is required when the model selection method is Specify.</p>
                     * @param _enableModelFallback <p>Whether to enable model downgrade. It is required when the model selection method is Specify.</p>
                     * 
                     */
                    void SetEnableModelFallback(const bool& _enableModelFallback);

                    /**
                     * 判断参数 EnableModelFallback 是否已赋值
                     * @return EnableModelFallback 是否已赋值
                     * 
                     */
                    bool EnableModelFallbackHasBeenSet() const;

                    /**
                     * 获取<p>Fallback model rule that can be configured. This field is required when EnableSpecifyModelFallbackxa0 is set to true.</p>
                     * @return ModelFallbackRule <p>Fallback model rule that can be configured. This field is required when EnableSpecifyModelFallbackxa0 is set to true.</p>
                     * 
                     */
                    CloudNativeAPIGatewayLLMModelFallbackRule GetModelFallbackRule() const;

                    /**
                     * 设置<p>Fallback model rule that can be configured. This field is required when EnableSpecifyModelFallbackxa0 is set to true.</p>
                     * @param _modelFallbackRule <p>Fallback model rule that can be configured. This field is required when EnableSpecifyModelFallbackxa0 is set to true.</p>
                     * 
                     */
                    void SetModelFallbackRule(const CloudNativeAPIGatewayLLMModelFallbackRule& _modelFallbackRule);

                    /**
                     * 判断参数 ModelFallbackRule 是否已赋值
                     * @return ModelFallbackRule 是否已赋值
                     * 
                     */
                    bool ModelFallbackRuleHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable model parameter validation and validate the model parameter passed by the client. This field is required when the model selection mode is PassThrough.</p>
                     * @return EnableModelParamCheck <p>Whether to enable model parameter validation and validate the model parameter passed by the client. This field is required when the model selection mode is PassThrough.</p>
                     * 
                     */
                    bool GetEnableModelParamCheck() const;

                    /**
                     * 设置<p>Whether to enable model parameter validation and validate the model parameter passed by the client. This field is required when the model selection mode is PassThrough.</p>
                     * @param _enableModelParamCheck <p>Whether to enable model parameter validation and validate the model parameter passed by the client. This field is required when the model selection mode is PassThrough.</p>
                     * 
                     */
                    void SetEnableModelParamCheck(const bool& _enableModelParamCheck);

                    /**
                     * 判断参数 EnableModelParamCheck 是否已赋值
                     * @return EnableModelParamCheck 是否已赋值
                     * 
                     */
                    bool EnableModelParamCheckHasBeenSet() const;

                    /**
                     * 获取<p>Model validation information. It is required when EnableModelParamCheckxa0 is set to true.</p>
                     * @return ModelParamCheckRule <p>Model validation information. It is required when EnableModelParamCheckxa0 is set to true.</p>
                     * 
                     */
                    CloudNativeAPIGatewayLLMModelParamCheckInfo GetModelParamCheckRule() const;

                    /**
                     * 设置<p>Model validation information. It is required when EnableModelParamCheckxa0 is set to true.</p>
                     * @param _modelParamCheckRule <p>Model validation information. It is required when EnableModelParamCheckxa0 is set to true.</p>
                     * 
                     */
                    void SetModelParamCheckRule(const CloudNativeAPIGatewayLLMModelParamCheckInfo& _modelParamCheckRule);

                    /**
                     * 判断参数 ModelParamCheckRule 是否已赋值
                     * @return ModelParamCheckRule 是否已赋值
                     * 
                     */
                    bool ModelParamCheckRuleHasBeenSet() const;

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
                     * 获取<p>Connection timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p><p>Default value: 10000</p>
                     * @return ConnectTimeout <p>Connection timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p><p>Default value: 10000</p>
                     * 
                     */
                    int64_t GetConnectTimeout() const;

                    /**
                     * 设置<p>Connection timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p><p>Default value: 10000</p>
                     * @param _connectTimeout <p>Connection timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p><p>Default value: 10000</p>
                     * 
                     */
                    void SetConnectTimeout(const int64_t& _connectTimeout);

                    /**
                     * 判断参数 ConnectTimeout 是否已赋值
                     * @return ConnectTimeout 是否已赋值
                     * 
                     */
                    bool ConnectTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Write timeout period</p><p>Value range: [1, 3600000].</p><p>Unit: milliseconds.</p><p>Default value: 60000.</p>
                     * @return WriteTimeout <p>Write timeout period</p><p>Value range: [1, 3600000].</p><p>Unit: milliseconds.</p><p>Default value: 60000.</p>
                     * 
                     */
                    int64_t GetWriteTimeout() const;

                    /**
                     * 设置<p>Write timeout period</p><p>Value range: [1, 3600000].</p><p>Unit: milliseconds.</p><p>Default value: 60000.</p>
                     * @param _writeTimeout <p>Write timeout period</p><p>Value range: [1, 3600000].</p><p>Unit: milliseconds.</p><p>Default value: 60000.</p>
                     * 
                     */
                    void SetWriteTimeout(const int64_t& _writeTimeout);

                    /**
                     * 判断参数 WriteTimeout 是否已赋值
                     * @return WriteTimeout 是否已赋值
                     * 
                     */
                    bool WriteTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Read timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p>
                     * @return ReadTimeout <p>Read timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p>
                     * 
                     */
                    int64_t GetReadTimeout() const;

                    /**
                     * 设置<p>Read timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p>
                     * @param _readTimeout <p>Read timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p>
                     * 
                     */
                    void SetReadTimeout(const int64_t& _readTimeout);

                    /**
                     * 判断参数 ReadTimeout 是否已赋值
                     * @return ReadTimeout 是否已赋值
                     * 
                     */
                    bool ReadTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Number of retries.</p><p>Value range: [0, 5].</p><p>Unit: count.</p><p>Default value: 0.</p>
                     * @return Retries <p>Number of retries.</p><p>Value range: [0, 5].</p><p>Unit: count.</p><p>Default value: 0.</p>
                     * 
                     */
                    int64_t GetRetries() const;

                    /**
                     * 设置<p>Number of retries.</p><p>Value range: [0, 5].</p><p>Unit: count.</p><p>Default value: 0.</p>
                     * @param _retries <p>Number of retries.</p><p>Value range: [0, 5].</p><p>Unit: count.</p><p>Default value: 0.</p>
                     * 
                     */
                    void SetRetries(const int64_t& _retries);

                    /**
                     * 判断参数 Retries 是否已赋值
                     * @return Retries 是否已赋值
                     * 
                     */
                    bool RetriesHasBeenSet() const;

                    /**
                     * 获取<p>Path concatenation mode.</p><p>Enumeration values:</p><ul><li>FixedPath: fixed path</li><li>AutoConcat: automatic concatenation</li></ul>
                     * @return UpstreamUrlMode <p>Path concatenation mode.</p><p>Enumeration values:</p><ul><li>FixedPath: fixed path</li><li>AutoConcat: automatic concatenation</li></ul>
                     * 
                     */
                    std::string GetUpstreamUrlMode() const;

                    /**
                     * 设置<p>Path concatenation mode.</p><p>Enumeration values:</p><ul><li>FixedPath: fixed path</li><li>AutoConcat: automatic concatenation</li></ul>
                     * @param _upstreamUrlMode <p>Path concatenation mode.</p><p>Enumeration values:</p><ul><li>FixedPath: fixed path</li><li>AutoConcat: automatic concatenation</li></ul>
                     * 
                     */
                    void SetUpstreamUrlMode(const std::string& _upstreamUrlMode);

                    /**
                     * 判断参数 UpstreamUrlMode 是否已赋值
                     * @return UpstreamUrlMode 是否已赋值
                     * 
                     */
                    bool UpstreamUrlModeHasBeenSet() const;

                    /**
                     * 获取<p>sni</p>
                     * @return SNI <p>sni</p>
                     * 
                     */
                    std::string GetSNI() const;

                    /**
                     * 设置<p>sni</p>
                     * @param _sNI <p>sni</p>
                     * 
                     */
                    void SetSNI(const std::string& _sNI);

                    /**
                     * 判断参数 SNI 是否已赋值
                     * @return SNI 是否已赋值
                     * 
                     */
                    bool SNIHasBeenSet() const;

                    /**
                     * 获取<p>Quota limit.</p>
                     * @return QuotaLimit <p>Quota limit.</p>
                     * 
                     */
                    AIGWLLMQuotaLimit GetQuotaLimit() const;

                    /**
                     * 设置<p>Quota limit.</p>
                     * @param _quotaLimit <p>Quota limit.</p>
                     * 
                     */
                    void SetQuotaLimit(const AIGWLLMQuotaLimit& _quotaLimit);

                    /**
                     * 判断参数 QuotaLimit 是否已赋值
                     * @return QuotaLimit 是否已赋值
                     * 
                     */
                    bool QuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>Tag.</p>
                     * @return Tags <p>Tag.</p>
                     * 
                     */
                    std::string GetTags() const;

                    /**
                     * 设置<p>Tag.</p>
                     * @param _tags <p>Tag.</p>
                     * 
                     */
                    void SetTags(const std::string& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Bound ModelService secret key.</p>
                     * @return SecretKeyIds <p>Bound ModelService secret key.</p>
                     * 
                     */
                    std::vector<std::string> GetSecretKeyIds() const;

                    /**
                     * 设置<p>Bound ModelService secret key.</p>
                     * @param _secretKeyIds <p>Bound ModelService secret key.</p>
                     * 
                     */
                    void SetSecretKeyIds(const std::vector<std::string>& _secretKeyIds);

                    /**
                     * 判断参数 SecretKeyIds 是否已赋值
                     * @return SecretKeyIds 是否已赋值
                     * 
                     */
                    bool SecretKeyIdsHasBeenSet() const;

                    /**
                     * 获取<p>Model rewrite rule.</p>
                     * @return ModelRewriteRules <p>Model rewrite rule.</p>
                     * 
                     */
                    std::vector<AIGWModelRewriteRule> GetModelRewriteRules() const;

                    /**
                     * 设置<p>Model rewrite rule.</p>
                     * @param _modelRewriteRules <p>Model rewrite rule.</p>
                     * 
                     */
                    void SetModelRewriteRules(const std::vector<AIGWModelRewriteRule>& _modelRewriteRules);

                    /**
                     * 判断参数 ModelRewriteRules 是否已赋值
                     * @return ModelRewriteRules 是否已赋值
                     * 
                     */
                    bool ModelRewriteRulesHasBeenSet() const;

                    /**
                     * 获取<p>Service source.</p>
                     * @return SourceId <p>Service source.</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>Service source.</p>
                     * @param _sourceId <p>Service source.</p>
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
                     * 获取<p>Service name.</p>
                     * @return ServiceName <p>Service name.</p>
                     * 
                     */
                    std::string GetServiceName() const;

                    /**
                     * 设置<p>Service name.</p>
                     * @param _serviceName <p>Service name.</p>
                     * 
                     */
                    void SetServiceName(const std::string& _serviceName);

                    /**
                     * 判断参数 ServiceName 是否已赋值
                     * @return ServiceName 是否已赋值
                     * 
                     */
                    bool ServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>Namespace.</p>
                     * @return Protocol <p>Namespace.</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>Namespace.</p>
                     * @param _protocol <p>Namespace.</p>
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
                     * 获取<p>Extended parameters.</p>
                     * @return ExtParams <p>Extended parameters.</p>
                     * 
                     */
                    std::vector<KeyValue> GetExtParams() const;

                    /**
                     * 设置<p>Extended parameters.</p>
                     * @param _extParams <p>Extended parameters.</p>
                     * 
                     */
                    void SetExtParams(const std::vector<KeyValue>& _extParams);

                    /**
                     * 判断参数 ExtParams 是否已赋值
                     * @return ExtParams 是否已赋值
                     * 
                     */
                    bool ExtParamsHasBeenSet() const;

                    /**
                     * 获取<p>Custom model provider name.</p>
                     * @return CustomProviderName <p>Custom model provider name.</p>
                     * 
                     */
                    std::string GetCustomProviderName() const;

                    /**
                     * 设置<p>Custom model provider name.</p>
                     * @param _customProviderName <p>Custom model provider name.</p>
                     * 
                     */
                    void SetCustomProviderName(const std::string& _customProviderName);

                    /**
                     * 判断参数 CustomProviderName 是否已赋值
                     * @return CustomProviderName 是否已赋值
                     * 
                     */
                    bool CustomProviderNameHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable key rotation.</p>
                     * @return KeyRotationEnabled <p>Whether to enable key rotation.</p>
                     * 
                     */
                    bool GetKeyRotationEnabled() const;

                    /**
                     * 设置<p>Whether to enable key rotation.</p>
                     * @param _keyRotationEnabled <p>Whether to enable key rotation.</p>
                     * 
                     */
                    void SetKeyRotationEnabled(const bool& _keyRotationEnabled);

                    /**
                     * 判断参数 KeyRotationEnabled 是否已赋值
                     * @return KeyRotationEnabled 是否已赋值
                     * 
                     */
                    bool KeyRotationEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Key rotation period.</p><p>Unit: Days.</p>
                     * @return KeyRotationPeriodDays <p>Key rotation period.</p><p>Unit: Days.</p>
                     * 
                     */
                    uint64_t GetKeyRotationPeriodDays() const;

                    /**
                     * 设置<p>Key rotation period.</p><p>Unit: Days.</p>
                     * @param _keyRotationPeriodDays <p>Key rotation period.</p><p>Unit: Days.</p>
                     * 
                     */
                    void SetKeyRotationPeriodDays(const uint64_t& _keyRotationPeriodDays);

                    /**
                     * 判断参数 KeyRotationPeriodDays 是否已赋值
                     * @return KeyRotationPeriodDays 是否已赋值
                     * 
                     */
                    bool KeyRotationPeriodDaysHasBeenSet() const;

                    /**
                     * 获取<p>External service source ID.</p>
                     * @return ExternalInstanceId <p>External service source ID.</p>
                     * 
                     */
                    std::string GetExternalInstanceId() const;

                    /**
                     * 设置<p>External service source ID.</p>
                     * @param _externalInstanceId <p>External service source ID.</p>
                     * 
                     */
                    void SetExternalInstanceId(const std::string& _externalInstanceId);

                    /**
                     * 判断参数 ExternalInstanceId 是否已赋值
                     * @return ExternalInstanceId 是否已赋值
                     * 
                     */
                    bool ExternalInstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>CLB configuration.</p>
                     * @return LoadBalanceConfig <p>CLB configuration.</p>
                     * 
                     */
                    AIGWLoadBalanceConfig GetLoadBalanceConfig() const;

                    /**
                     * 设置<p>CLB configuration.</p>
                     * @param _loadBalanceConfig <p>CLB configuration.</p>
                     * 
                     */
                    void SetLoadBalanceConfig(const AIGWLoadBalanceConfig& _loadBalanceConfig);

                    /**
                     * 判断参数 LoadBalanceConfig 是否已赋值
                     * @return LoadBalanceConfig 是否已赋值
                     * 
                     */
                    bool LoadBalanceConfigHasBeenSet() const;

                    /**
                     * 获取<p>Whether it can be published to the plaza.</p>
                     * @return CanPublish <p>Whether it can be published to the plaza.</p>
                     * 
                     */
                    bool GetCanPublish() const;

                    /**
                     * 设置<p>Whether it can be published to the plaza.</p>
                     * @param _canPublish <p>Whether it can be published to the plaza.</p>
                     * 
                     */
                    void SetCanPublish(const bool& _canPublish);

                    /**
                     * 判断参数 CanPublish 是否已赋值
                     * @return CanPublish 是否已赋值
                     * 
                     */
                    bool CanPublishHasBeenSet() const;

                    /**
                     * 获取<p>Publishing status.</p><p>Enumeration values:</p><ul><li>Unpublished: Unpublished</li><li>Published: Published</li></ul>
                     * @return PublishStatus <p>Publishing status.</p><p>Enumeration values:</p><ul><li>Unpublished: Unpublished</li><li>Published: Published</li></ul>
                     * 
                     */
                    std::string GetPublishStatus() const;

                    /**
                     * 设置<p>Publishing status.</p><p>Enumeration values:</p><ul><li>Unpublished: Unpublished</li><li>Published: Published</li></ul>
                     * @param _publishStatus <p>Publishing status.</p><p>Enumeration values:</p><ul><li>Unpublished: Unpublished</li><li>Published: Published</li></ul>
                     * 
                     */
                    void SetPublishStatus(const std::string& _publishStatus);

                    /**
                     * 判断参数 PublishStatus 是否已赋值
                     * @return PublishStatus 是否已赋值
                     * 
                     */
                    bool PublishStatusHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Success: Succeeded</li><li>Fail: Failed</li></ul>
                     * @return SyncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Success: Succeeded</li><li>Fail: Failed</li></ul>
                     * 
                     */
                    std::string GetSyncStatus() const;

                    /**
                     * 设置<p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Success: Succeeded</li><li>Fail: Failed</li></ul>
                     * @param _syncStatus <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Success: Succeeded</li><li>Fail: Failed</li></ul>
                     * 
                     */
                    void SetSyncStatus(const std::string& _syncStatus);

                    /**
                     * 判断参数 SyncStatus 是否已赋值
                     * @return SyncStatus 是否已赋值
                     * 
                     */
                    bool SyncStatusHasBeenSet() const;

                    /**
                     * 获取<p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * @return SourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * @param _sourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization version.</p>
                     * @return SyncedVersion <p>Synchronization version.</p>
                     * 
                     */
                    std::string GetSyncedVersion() const;

                    /**
                     * 设置<p>Synchronization version.</p>
                     * @param _syncedVersion <p>Synchronization version.</p>
                     * 
                     */
                    void SetSyncedVersion(const std::string& _syncedVersion);

                    /**
                     * 判断参数 SyncedVersion 是否已赋值
                     * @return SyncedVersion 是否已赋值
                     * 
                     */
                    bool SyncedVersionHasBeenSet() const;

                    /**
                     * 获取<p>Model service status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Health check exception</li></ul>
                     * @return Status <p>Model service status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Health check exception</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Model service status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Health check exception</li></ul>
                     * @param _status <p>Model service status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Health check exception</li></ul>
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
                    AIGWLLMHealthCheckSetting GetHealthCheck() const;

                    /**
                     * 设置<p>Health check configuration.</p>
                     * @param _healthCheck <p>Health check configuration.</p>
                     * 
                     */
                    void SetHealthCheck(const AIGWLLMHealthCheckSetting& _healthCheck);

                    /**
                     * 判断参数 HealthCheck 是否已赋值
                     * @return HealthCheck 是否已赋值
                     * 
                     */
                    bool HealthCheckHasBeenSet() const;

                    /**
                     * 获取<p>Content length limit configuration.</p>
                     * @return LengthLimitConfig <p>Content length limit configuration.</p>
                     * 
                     */
                    AIGWLengthLimitConfig GetLengthLimitConfig() const;

                    /**
                     * 设置<p>Content length limit configuration.</p>
                     * @param _lengthLimitConfig <p>Content length limit configuration.</p>
                     * 
                     */
                    void SetLengthLimitConfig(const AIGWLengthLimitConfig& _lengthLimitConfig);

                    /**
                     * 判断参数 LengthLimitConfig 是否已赋值
                     * @return LengthLimitConfig 是否已赋值
                     * 
                     */
                    bool LengthLimitConfigHasBeenSet() const;

                    /**
                     * 获取<p>Intelligent CLB configuration.</p>
                     * @return SmartBalance <p>Intelligent CLB configuration.</p>
                     * 
                     */
                    AIGWSmartBalanceConfig GetSmartBalance() const;

                    /**
                     * 设置<p>Intelligent CLB configuration.</p>
                     * @param _smartBalance <p>Intelligent CLB configuration.</p>
                     * 
                     */
                    void SetSmartBalance(const AIGWSmartBalanceConfig& _smartBalance);

                    /**
                     * 判断参数 SmartBalance 是否已赋值
                     * @return SmartBalance 是否已赋值
                     * 
                     */
                    bool SmartBalanceHasBeenSet() const;

                    /**
                     * 获取<p>Custom model provider ID.</p>
                     * @return CustomProviderId <p>Custom model provider ID.</p>
                     * 
                     */
                    std::string GetCustomProviderId() const;

                    /**
                     * 设置<p>Custom model provider ID.</p>
                     * @param _customProviderId <p>Custom model provider ID.</p>
                     * 
                     */
                    void SetCustomProviderId(const std::string& _customProviderId);

                    /**
                     * 判断参数 CustomProviderId 是否已赋值
                     * @return CustomProviderId 是否已赋值
                     * 
                     */
                    bool CustomProviderIdHasBeenSet() const;

                private:

                    /**
                     * <p>ModelService ID.</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>ModelService name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Modification time.</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Service type. Currently, only xa0LLMService is supported.</p>
                     */
                    std::string m_serviceType;
                    bool m_serviceTypeHasBeenSet;

                    /**
                     * <p>Specifies the model provider to be selected. Options: OpenAI, Anthropic, Azure OpenAI, and Custom HTTP.</p>
                     */
                    std::string m_modelProvider;
                    bool m_modelProviderHasBeenSet;

                    /**
                     * <p>API protocol standard, which varies dynamically by vendor: OpenAI -> OpenAI/v1, Anthropic -> Anthropic/v1, and so on.</p>
                     */
                    std::string m_modelProtocol;
                    bool m_modelProtocolHasBeenSet;

                    /**
                     * <p>Custom model request URL.</p>
                     */
                    std::string m_upstreamURL;
                    bool m_upstreamURLHasBeenSet;

                    /**
                     * <p>Model selection method. Options: Specify (specified model), and PassThrough (pass-through request model).</p>
                     */
                    std::string m_modelSelector;
                    bool m_modelSelectorHasBeenSet;

                    /**
                     * <p>Default model. This parameter is required when the model selection method is `Specify`.</p>
                     */
                    std::string m_defaultModel;
                    bool m_defaultModelHasBeenSet;

                    /**
                     * <p>Whether to enable model downgrade. It is required when the model selection method is Specify.</p>
                     */
                    bool m_enableModelFallback;
                    bool m_enableModelFallbackHasBeenSet;

                    /**
                     * <p>Fallback model rule that can be configured. This field is required when EnableSpecifyModelFallbackxa0 is set to true.</p>
                     */
                    CloudNativeAPIGatewayLLMModelFallbackRule m_modelFallbackRule;
                    bool m_modelFallbackRuleHasBeenSet;

                    /**
                     * <p>Whether to enable model parameter validation and validate the model parameter passed by the client. This field is required when the model selection mode is PassThrough.</p>
                     */
                    bool m_enableModelParamCheck;
                    bool m_enableModelParamCheckHasBeenSet;

                    /**
                     * <p>Model validation information. It is required when EnableModelParamCheckxa0 is set to true.</p>
                     */
                    CloudNativeAPIGatewayLLMModelParamCheckInfo m_modelParamCheckRule;
                    bool m_modelParamCheckRuleHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Connection timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p><p>Default value: 10000</p>
                     */
                    int64_t m_connectTimeout;
                    bool m_connectTimeoutHasBeenSet;

                    /**
                     * <p>Write timeout period</p><p>Value range: [1, 3600000].</p><p>Unit: milliseconds.</p><p>Default value: 60000.</p>
                     */
                    int64_t m_writeTimeout;
                    bool m_writeTimeoutHasBeenSet;

                    /**
                     * <p>Read timeout period.</p><p>Value range: [1, 3600000]</p><p>Unit: milliseconds</p>
                     */
                    int64_t m_readTimeout;
                    bool m_readTimeoutHasBeenSet;

                    /**
                     * <p>Number of retries.</p><p>Value range: [0, 5].</p><p>Unit: count.</p><p>Default value: 0.</p>
                     */
                    int64_t m_retries;
                    bool m_retriesHasBeenSet;

                    /**
                     * <p>Path concatenation mode.</p><p>Enumeration values:</p><ul><li>FixedPath: fixed path</li><li>AutoConcat: automatic concatenation</li></ul>
                     */
                    std::string m_upstreamUrlMode;
                    bool m_upstreamUrlModeHasBeenSet;

                    /**
                     * <p>sni</p>
                     */
                    std::string m_sNI;
                    bool m_sNIHasBeenSet;

                    /**
                     * <p>Quota limit.</p>
                     */
                    AIGWLLMQuotaLimit m_quotaLimit;
                    bool m_quotaLimitHasBeenSet;

                    /**
                     * <p>Tag.</p>
                     */
                    std::string m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Bound ModelService secret key.</p>
                     */
                    std::vector<std::string> m_secretKeyIds;
                    bool m_secretKeyIdsHasBeenSet;

                    /**
                     * <p>Model rewrite rule.</p>
                     */
                    std::vector<AIGWModelRewriteRule> m_modelRewriteRules;
                    bool m_modelRewriteRulesHasBeenSet;

                    /**
                     * <p>Service source.</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>Namespace.</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>Service name.</p>
                     */
                    std::string m_serviceName;
                    bool m_serviceNameHasBeenSet;

                    /**
                     * <p>Namespace.</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>Extended parameters.</p>
                     */
                    std::vector<KeyValue> m_extParams;
                    bool m_extParamsHasBeenSet;

                    /**
                     * <p>Custom model provider name.</p>
                     */
                    std::string m_customProviderName;
                    bool m_customProviderNameHasBeenSet;

                    /**
                     * <p>Whether to enable key rotation.</p>
                     */
                    bool m_keyRotationEnabled;
                    bool m_keyRotationEnabledHasBeenSet;

                    /**
                     * <p>Key rotation period.</p><p>Unit: Days.</p>
                     */
                    uint64_t m_keyRotationPeriodDays;
                    bool m_keyRotationPeriodDaysHasBeenSet;

                    /**
                     * <p>External service source ID.</p>
                     */
                    std::string m_externalInstanceId;
                    bool m_externalInstanceIdHasBeenSet;

                    /**
                     * <p>CLB configuration.</p>
                     */
                    AIGWLoadBalanceConfig m_loadBalanceConfig;
                    bool m_loadBalanceConfigHasBeenSet;

                    /**
                     * <p>Whether it can be published to the plaza.</p>
                     */
                    bool m_canPublish;
                    bool m_canPublishHasBeenSet;

                    /**
                     * <p>Publishing status.</p><p>Enumeration values:</p><ul><li>Unpublished: Unpublished</li><li>Published: Published</li></ul>
                     */
                    std::string m_publishStatus;
                    bool m_publishStatusHasBeenSet;

                    /**
                     * <p>Synchronization status.</p><p>Enumeration values:</p><ul><li>Success: Succeeded</li><li>Fail: Failed</li></ul>
                     */
                    std::string m_syncStatus;
                    bool m_syncStatusHasBeenSet;

                    /**
                     * <p>Resource type.</p><p>Enumeration values:</p><ul><li>Public: Public</li><li>Private: Private</li><li>SourceDeleted: Source deleted</li></ul>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Synchronization version.</p>
                     */
                    std::string m_syncedVersion;
                    bool m_syncedVersionHasBeenSet;

                    /**
                     * <p>Model service status.</p><p>Enumeration values:</p><ul><li>Online: Online</li><li>Offline: Offline</li><li>Error: Health check exception</li></ul>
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
                    AIGWLLMHealthCheckSetting m_healthCheck;
                    bool m_healthCheckHasBeenSet;

                    /**
                     * <p>Content length limit configuration.</p>
                     */
                    AIGWLengthLimitConfig m_lengthLimitConfig;
                    bool m_lengthLimitConfigHasBeenSet;

                    /**
                     * <p>Intelligent CLB configuration.</p>
                     */
                    AIGWSmartBalanceConfig m_smartBalance;
                    bool m_smartBalanceHasBeenSet;

                    /**
                     * <p>Custom model provider ID.</p>
                     */
                    std::string m_customProviderId;
                    bool m_customProviderIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICE_H_
