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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELAPI_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELAPI_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/DefaultKongRoute.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelServiceRoute.h>
#include <tencentcloud/cngw/v20230418/model/AIGWKVMatch.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCrossServiceFallbackConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTagFilter.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLogConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLogDesensitizeConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWForwardDesensitizeConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWRerankMaxDocumentsConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSensitiveWordRoute.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAuthModelScopeItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWConsumerModelScope.h>
#include <tencentcloud/cngw/v20230418/model/AIGWPriorityScheduleConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelNameRoute.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * LLM ModelAPI.
                */
                class CloudNativeAPIGatewayLLMModelAPI : public AbstractModel
                {
                public:
                    CloudNativeAPIGatewayLLMModelAPI();
                    ~CloudNativeAPIGatewayLLMModelAPI() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ModelAPI ID.</p>
                     * @return Id <p>ModelAPI ID.</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>ModelAPI ID.</p>
                     * @param _id <p>ModelAPI ID.</p>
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
                     * 获取<p>Unique identifier name of the AI gateway LLM model API. Format: 2 to 50 characters, supporting letters, digits, and underscores.</p>
                     * @return Name <p>Unique identifier name of the AI gateway LLM model API. Format: 2 to 50 characters, supporting letters, digits, and underscores.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Unique identifier name of the AI gateway LLM model API. Format: 2 to 50 characters, supporting letters, digits, and underscores.</p>
                     * @param _name <p>Unique identifier name of the AI gateway LLM model API. Format: 2 to 50 characters, supporting letters, digits, and underscores.</p>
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
                     * 获取<p>Specifies the business scenario to be selected. Valid value: Chat.</p>
                     * @return SceneType <p>Specifies the business scenario to be selected. Valid value: Chat.</p>
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置<p>Specifies the business scenario to be selected. Valid value: Chat.</p>
                     * @param _sceneType <p>Specifies the business scenario to be selected. Valid value: Chat.</p>
                     * 
                     */
                    void SetSceneType(const std::string& _sceneType);

                    /**
                     * 判断参数 SceneType 是否已赋值
                     * @return SceneType 是否已赋值
                     * 
                     */
                    bool SceneTypeHasBeenSet() const;

                    /**
                     * 获取<p>Request protocol corresponding to the business scenario. Valid value: OpenAI (Currently, only OpenAI is supported).</p>
                     * @return RequestProtocol <p>Request protocol corresponding to the business scenario. Valid value: OpenAI (Currently, only OpenAI is supported).</p>
                     * 
                     */
                    std::string GetRequestProtocol() const;

                    /**
                     * 设置<p>Request protocol corresponding to the business scenario. Valid value: OpenAI (Currently, only OpenAI is supported).</p>
                     * @param _requestProtocol <p>Request protocol corresponding to the business scenario. Valid value: OpenAI (Currently, only OpenAI is supported).</p>
                     * 
                     */
                    void SetRequestProtocol(const std::string& _requestProtocol);

                    /**
                     * 判断参数 RequestProtocol 是否已赋值
                     * @return RequestProtocol 是否已赋值
                     * 
                     */
                    bool RequestProtocolHasBeenSet() const;

                    /**
                     * 获取<p>List of routes.</p>
                     * @return RouteList <p>List of routes.</p>
                     * 
                     */
                    std::vector<DefaultKongRoute> GetRouteList() const;

                    /**
                     * 设置<p>List of routes.</p>
                     * @param _routeList <p>List of routes.</p>
                     * 
                     */
                    void SetRouteList(const std::vector<DefaultKongRoute>& _routeList);

                    /**
                     * 判断参数 RouteList 是否已赋值
                     * @return RouteList 是否已赋值
                     * 
                     */
                    bool RouteListHasBeenSet() const;

                    /**
                     * 获取<p>Specifies the unified prefix for the API. Format: It starts with a slash (/) and can contain letters, digits, and hyphens.</p>
                     * @return BasePath <p>Specifies the unified prefix for the API. Format: It starts with a slash (/) and can contain letters, digits, and hyphens.</p>
                     * 
                     */
                    std::string GetBasePath() const;

                    /**
                     * 设置<p>Specifies the unified prefix for the API. Format: It starts with a slash (/) and can contain letters, digits, and hyphens.</p>
                     * @param _basePath <p>Specifies the unified prefix for the API. Format: It starts with a slash (/) and can contain letters, digits, and hyphens.</p>
                     * 
                     */
                    void SetBasePath(const std::string& _basePath);

                    /**
                     * 判断参数 BasePath 是否已赋值
                     * @return BasePath 是否已赋值
                     * 
                     */
                    bool BasePathHasBeenSet() const;

                    /**
                     * 获取<p>Path simplification.<br>When enabled: client request path -> remove Base Path -> the backend receives a simplified path.<br>When disabled: client request path -> passed to the backend in full.</p>
                     * @return StripPath <p>Path simplification.<br>When enabled: client request path -> remove Base Path -> the backend receives a simplified path.<br>When disabled: client request path -> passed to the backend in full.</p>
                     * 
                     */
                    bool GetStripPath() const;

                    /**
                     * 设置<p>Path simplification.<br>When enabled: client request path -> remove Base Path -> the backend receives a simplified path.<br>When disabled: client request path -> passed to the backend in full.</p>
                     * @param _stripPath <p>Path simplification.<br>When enabled: client request path -> remove Base Path -> the backend receives a simplified path.<br>When disabled: client request path -> passed to the backend in full.</p>
                     * 
                     */
                    void SetStripPath(const bool& _stripPath);

                    /**
                     * 判断参数 StripPath 是否已赋值
                     * @return StripPath 是否已赋值
                     * 
                     */
                    bool StripPathHasBeenSet() const;

                    /**
                     * 获取<p>Description of the ModelAPI.</p>
                     * @return Description <p>Description of the ModelAPI.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description of the ModelAPI.</p>
                     * @param _description <p>Description of the ModelAPI.</p>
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
                     * 获取<p>ModelService ID.</p>
                     * @return ModelServiceId <p>ModelService ID.</p>
                     * 
                     */
                    std::string GetModelServiceId() const;

                    /**
                     * 设置<p>ModelService ID.</p>
                     * @param _modelServiceId <p>ModelService ID.</p>
                     * 
                     */
                    void SetModelServiceId(const std::string& _modelServiceId);

                    /**
                     * 判断参数 ModelServiceId 是否已赋值
                     * @return ModelServiceId 是否已赋值
                     * 
                     */
                    bool ModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>ModelService name.</p>
                     * @return ModelServiceName <p>ModelService name.</p>
                     * 
                     */
                    std::string GetModelServiceName() const;

                    /**
                     * 设置<p>ModelService name.</p>
                     * @param _modelServiceName <p>ModelService name.</p>
                     * 
                     */
                    void SetModelServiceName(const std::string& _modelServiceName);

                    /**
                     * 判断参数 ModelServiceName 是否已赋值
                     * @return ModelServiceName 是否已赋值
                     * 
                     */
                    bool ModelServiceNameHasBeenSet() const;

                    /**
                     * 获取<p>ModelService routing policy (how to route to the ModelService).</p>
                     * @return ModelServiceRoute <p>ModelService routing policy (how to route to the ModelService).</p>
                     * 
                     */
                    CloudNativeAPIGatewayLLMModelServiceRoute GetModelServiceRoute() const;

                    /**
                     * 设置<p>ModelService routing policy (how to route to the ModelService).</p>
                     * @param _modelServiceRoute <p>ModelService routing policy (how to route to the ModelService).</p>
                     * 
                     */
                    void SetModelServiceRoute(const CloudNativeAPIGatewayLLMModelServiceRoute& _modelServiceRoute);

                    /**
                     * 判断参数 ModelServiceRoute 是否已赋值
                     * @return ModelServiceRoute 是否已赋值
                     * 
                     */
                    bool ModelServiceRouteHasBeenSet() const;

                    /**
                     * 获取<p>HTTP request header matching rule, used to route to different ModelServices based on request headers.</p>
                     * @return MatchHeaders <p>HTTP request header matching rule, used to route to different ModelServices based on request headers.</p>
                     * 
                     */
                    std::vector<AIGWKVMatch> GetMatchHeaders() const;

                    /**
                     * 设置<p>HTTP request header matching rule, used to route to different ModelServices based on request headers.</p>
                     * @param _matchHeaders <p>HTTP request header matching rule, used to route to different ModelServices based on request headers.</p>
                     * 
                     */
                    void SetMatchHeaders(const std::vector<AIGWKVMatch>& _matchHeaders);

                    /**
                     * 判断参数 MatchHeaders 是否已赋值
                     * @return MatchHeaders 是否已赋值
                     * 
                     */
                    bool MatchHeadersHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable cross-service fallback.</p>
                     * @return EnableCrossServiceFallback <p>Whether to enable cross-service fallback.</p>
                     * 
                     */
                    bool GetEnableCrossServiceFallback() const;

                    /**
                     * 设置<p>Whether to enable cross-service fallback.</p>
                     * @param _enableCrossServiceFallback <p>Whether to enable cross-service fallback.</p>
                     * 
                     */
                    void SetEnableCrossServiceFallback(const bool& _enableCrossServiceFallback);

                    /**
                     * 判断参数 EnableCrossServiceFallback 是否已赋值
                     * @return EnableCrossServiceFallback 是否已赋值
                     * 
                     */
                    bool EnableCrossServiceFallbackHasBeenSet() const;

                    /**
                     * 获取<p>Cross-service fallback configuration details.</p>
                     * @return CrossServiceFallbackConfig <p>Cross-service fallback configuration details.</p>
                     * 
                     */
                    AIGWCrossServiceFallbackConfig GetCrossServiceFallbackConfig() const;

                    /**
                     * 设置<p>Cross-service fallback configuration details.</p>
                     * @param _crossServiceFallbackConfig <p>Cross-service fallback configuration details.</p>
                     * 
                     */
                    void SetCrossServiceFallbackConfig(const AIGWCrossServiceFallbackConfig& _crossServiceFallbackConfig);

                    /**
                     * 判断参数 CrossServiceFallbackConfig 是否已赋值
                     * @return CrossServiceFallbackConfig 是否已赋值
                     * 
                     */
                    bool CrossServiceFallbackConfigHasBeenSet() const;

                    /**
                     * 获取<p>Whether to display the ModelAPI.</p>
                     * @return DescribeCloudNativeAPIGatewayLLMModelAPI <p>Whether to display the ModelAPI.</p>
                     * 
                     */
                    bool GetDescribeCloudNativeAPIGatewayLLMModelAPI() const;

                    /**
                     * 设置<p>Whether to display the ModelAPI.</p>
                     * @param _describeCloudNativeAPIGatewayLLMModelAPI <p>Whether to display the ModelAPI.</p>
                     * 
                     */
                    void SetDescribeCloudNativeAPIGatewayLLMModelAPI(const bool& _describeCloudNativeAPIGatewayLLMModelAPI);

                    /**
                     * 判断参数 DescribeCloudNativeAPIGatewayLLMModelAPI 是否已赋值
                     * @return DescribeCloudNativeAPIGatewayLLMModelAPI 是否已赋值
                     * 
                     */
                    bool DescribeCloudNativeAPIGatewayLLMModelAPIHasBeenSet() const;

                    /**
                     * 获取<p>Tag.</p>
                     * @return TagFilter <p>Tag.</p>
                     * 
                     */
                    AIGWTagFilter GetTagFilter() const;

                    /**
                     * 设置<p>Tag.</p>
                     * @param _tagFilter <p>Tag.</p>
                     * 
                     */
                    void SetTagFilter(const AIGWTagFilter& _tagFilter);

                    /**
                     * 判断参数 TagFilter 是否已赋值
                     * @return TagFilter 是否已赋值
                     * 
                     */
                    bool TagFilterHasBeenSet() const;

                    /**
                     * 获取<p>Log display-related switches.</p>
                     * @return LogConfig <p>Log display-related switches.</p>
                     * 
                     */
                    AIGWLogConfig GetLogConfig() const;

                    /**
                     * 设置<p>Log display-related switches.</p>
                     * @param _logConfig <p>Log display-related switches.</p>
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
                     * 获取<p>Log data masking rule.</p>
                     * @return LogDesensitizeConfig <p>Log data masking rule.</p>
                     * 
                     */
                    AIGWLogDesensitizeConfig GetLogDesensitizeConfig() const;

                    /**
                     * 设置<p>Log data masking rule.</p>
                     * @param _logDesensitizeConfig <p>Log data masking rule.</p>
                     * 
                     */
                    void SetLogDesensitizeConfig(const AIGWLogDesensitizeConfig& _logDesensitizeConfig);

                    /**
                     * 判断参数 LogDesensitizeConfig 是否已赋值
                     * @return LogDesensitizeConfig 是否已赋值
                     * 
                     */
                    bool LogDesensitizeConfigHasBeenSet() const;

                    /**
                     * 获取<p>Forwarding data masking rule.</p>
                     * @return ForwardDesensitizeConfig <p>Forwarding data masking rule.</p>
                     * 
                     */
                    AIGWForwardDesensitizeConfig GetForwardDesensitizeConfig() const;

                    /**
                     * 设置<p>Forwarding data masking rule.</p>
                     * @param _forwardDesensitizeConfig <p>Forwarding data masking rule.</p>
                     * 
                     */
                    void SetForwardDesensitizeConfig(const AIGWForwardDesensitizeConfig& _forwardDesensitizeConfig);

                    /**
                     * 判断参数 ForwardDesensitizeConfig 是否已赋值
                     * @return ForwardDesensitizeConfig 是否已赋值
                     * 
                     */
                    bool ForwardDesensitizeConfigHasBeenSet() const;

                    /**
                     * 获取<p>Upper limit of rerank documents.</p>
                     * @return MaxDocumentsConfig <p>Upper limit of rerank documents.</p>
                     * 
                     */
                    AIGWRerankMaxDocumentsConfig GetMaxDocumentsConfig() const;

                    /**
                     * 设置<p>Upper limit of rerank documents.</p>
                     * @param _maxDocumentsConfig <p>Upper limit of rerank documents.</p>
                     * 
                     */
                    void SetMaxDocumentsConfig(const AIGWRerankMaxDocumentsConfig& _maxDocumentsConfig);

                    /**
                     * 判断参数 MaxDocumentsConfig 是否已赋值
                     * @return MaxDocumentsConfig 是否已赋值
                     * 
                     */
                    bool MaxDocumentsConfigHasBeenSet() const;

                    /**
                     * 获取<p>Sensitive word routing configuration.</p>
                     * @return SensitiveWordRoute <p>Sensitive word routing configuration.</p>
                     * 
                     */
                    AIGWSensitiveWordRoute GetSensitiveWordRoute() const;

                    /**
                     * 设置<p>Sensitive word routing configuration.</p>
                     * @param _sensitiveWordRoute <p>Sensitive word routing configuration.</p>
                     * 
                     */
                    void SetSensitiveWordRoute(const AIGWSensitiveWordRoute& _sensitiveWordRoute);

                    /**
                     * 判断参数 SensitiveWordRoute 是否已赋值
                     * @return SensitiveWordRoute 是否已赋值
                     * 
                     */
                    bool SensitiveWordRouteHasBeenSet() const;

                    /**
                     * 获取<p>Consumer group model scope.</p>
                     * @return ConsumerGroupModelScopes <p>Consumer group model scope.</p>
                     * 
                     */
                    std::vector<AIGWAuthModelScopeItem> GetConsumerGroupModelScopes() const;

                    /**
                     * 设置<p>Consumer group model scope.</p>
                     * @param _consumerGroupModelScopes <p>Consumer group model scope.</p>
                     * 
                     */
                    void SetConsumerGroupModelScopes(const std::vector<AIGWAuthModelScopeItem>& _consumerGroupModelScopes);

                    /**
                     * 判断参数 ConsumerGroupModelScopes 是否已赋值
                     * @return ConsumerGroupModelScopes 是否已赋值
                     * 
                     */
                    bool ConsumerGroupModelScopesHasBeenSet() const;

                    /**
                     * 获取<p>Model scope inherited by the consumer.</p>
                     * @return ConsumerInheritModelScope <p>Model scope inherited by the consumer.</p>
                     * 
                     */
                    AIGWConsumerModelScope GetConsumerInheritModelScope() const;

                    /**
                     * 设置<p>Model scope inherited by the consumer.</p>
                     * @param _consumerInheritModelScope <p>Model scope inherited by the consumer.</p>
                     * 
                     */
                    void SetConsumerInheritModelScope(const AIGWConsumerModelScope& _consumerInheritModelScope);

                    /**
                     * 判断参数 ConsumerInheritModelScope 是否已赋值
                     * @return ConsumerInheritModelScope 是否已赋值
                     * 
                     */
                    bool ConsumerInheritModelScopeHasBeenSet() const;

                    /**
                     * 获取<p>Consumer model scope.</p>
                     * @return ConsumerDirectModelScopes <p>Consumer model scope.</p>
                     * 
                     */
                    std::vector<AIGWAuthModelScopeItem> GetConsumerDirectModelScopes() const;

                    /**
                     * 设置<p>Consumer model scope.</p>
                     * @param _consumerDirectModelScopes <p>Consumer model scope.</p>
                     * 
                     */
                    void SetConsumerDirectModelScopes(const std::vector<AIGWAuthModelScopeItem>& _consumerDirectModelScopes);

                    /**
                     * 判断参数 ConsumerDirectModelScopes 是否已赋值
                     * @return ConsumerDirectModelScopes 是否已赋值
                     * 
                     */
                    bool ConsumerDirectModelScopesHasBeenSet() const;

                    /**
                     * 获取<p>Consumer key model scope.</p>
                     * @return SecretKeyModelScopes <p>Consumer key model scope.</p>
                     * 
                     */
                    std::vector<AIGWAuthModelScopeItem> GetSecretKeyModelScopes() const;

                    /**
                     * 设置<p>Consumer key model scope.</p>
                     * @param _secretKeyModelScopes <p>Consumer key model scope.</p>
                     * 
                     */
                    void SetSecretKeyModelScopes(const std::vector<AIGWAuthModelScopeItem>& _secretKeyModelScopes);

                    /**
                     * 判断参数 SecretKeyModelScopes 是否已赋值
                     * @return SecretKeyModelScopes 是否已赋值
                     * 
                     */
                    bool SecretKeyModelScopesHasBeenSet() const;

                    /**
                     * 获取<p>Request priority configuration.</p>
                     * @return PriorityScheduleConfig <p>Request priority configuration.</p>
                     * 
                     */
                    AIGWPriorityScheduleConfig GetPriorityScheduleConfig() const;

                    /**
                     * 设置<p>Request priority configuration.</p>
                     * @param _priorityScheduleConfig <p>Request priority configuration.</p>
                     * 
                     */
                    void SetPriorityScheduleConfig(const AIGWPriorityScheduleConfig& _priorityScheduleConfig);

                    /**
                     * 判断参数 PriorityScheduleConfig 是否已赋值
                     * @return PriorityScheduleConfig 是否已赋值
                     * 
                     */
                    bool PriorityScheduleConfigHasBeenSet() const;

                    /**
                     * 获取<p>Whether the ModelAPI supports debugging in Playground.</p>
                     * @return PlaygroundAvailable <p>Whether the ModelAPI supports debugging in Playground.</p>
                     * 
                     */
                    bool GetPlaygroundAvailable() const;

                    /**
                     * 设置<p>Whether the ModelAPI supports debugging in Playground.</p>
                     * @param _playgroundAvailable <p>Whether the ModelAPI supports debugging in Playground.</p>
                     * 
                     */
                    void SetPlaygroundAvailable(const bool& _playgroundAvailable);

                    /**
                     * 判断参数 PlaygroundAvailable 是否已赋值
                     * @return PlaygroundAvailable 是否已赋值
                     * 
                     */
                    bool PlaygroundAvailableHasBeenSet() const;

                    /**
                     * 获取<p>Entry model name routing rule currently configured for the model API. It matches the name or alias in ModelNames based on the top-level model field in the request body. If not configured, this entry routing rule is not enabled.</p>
                     * @return ModelNameRoute <p>Entry model name routing rule currently configured for the model API. It matches the name or alias in ModelNames based on the top-level model field in the request body. If not configured, this entry routing rule is not enabled.</p>
                     * 
                     */
                    AIGWModelNameRoute GetModelNameRoute() const;

                    /**
                     * 设置<p>Entry model name routing rule currently configured for the model API. It matches the name or alias in ModelNames based on the top-level model field in the request body. If not configured, this entry routing rule is not enabled.</p>
                     * @param _modelNameRoute <p>Entry model name routing rule currently configured for the model API. It matches the name or alias in ModelNames based on the top-level model field in the request body. If not configured, this entry routing rule is not enabled.</p>
                     * 
                     */
                    void SetModelNameRoute(const AIGWModelNameRoute& _modelNameRoute);

                    /**
                     * 判断参数 ModelNameRoute 是否已赋值
                     * @return ModelNameRoute 是否已赋值
                     * 
                     */
                    bool ModelNameRouteHasBeenSet() const;

                    /**
                     * 获取<p>Top-level standard model name currently configured for the single-model API. It applies only to the associated TIONE model service. If empty, it is not configured. In multi-model scenarios, the standard model name is returned in each route or fallback entry.</p>
                     * @return StandardModelName <p>Top-level standard model name currently configured for the single-model API. It applies only to the associated TIONE model service. If empty, it is not configured. In multi-model scenarios, the standard model name is returned in each route or fallback entry.</p>
                     * 
                     */
                    std::string GetStandardModelName() const;

                    /**
                     * 设置<p>Top-level standard model name currently configured for the single-model API. It applies only to the associated TIONE model service. If empty, it is not configured. In multi-model scenarios, the standard model name is returned in each route or fallback entry.</p>
                     * @param _standardModelName <p>Top-level standard model name currently configured for the single-model API. It applies only to the associated TIONE model service. If empty, it is not configured. In multi-model scenarios, the standard model name is returned in each route or fallback entry.</p>
                     * 
                     */
                    void SetStandardModelName(const std::string& _standardModelName);

                    /**
                     * 判断参数 StandardModelName 是否已赋值
                     * @return StandardModelName 是否已赋值
                     * 
                     */
                    bool StandardModelNameHasBeenSet() const;

                private:

                    /**
                     * <p>ModelAPI ID.</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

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
                     * <p>Unique identifier name of the AI gateway LLM model API. Format: 2 to 50 characters, supporting letters, digits, and underscores.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Specifies the business scenario to be selected. Valid value: Chat.</p>
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * <p>Request protocol corresponding to the business scenario. Valid value: OpenAI (Currently, only OpenAI is supported).</p>
                     */
                    std::string m_requestProtocol;
                    bool m_requestProtocolHasBeenSet;

                    /**
                     * <p>List of routes.</p>
                     */
                    std::vector<DefaultKongRoute> m_routeList;
                    bool m_routeListHasBeenSet;

                    /**
                     * <p>Specifies the unified prefix for the API. Format: It starts with a slash (/) and can contain letters, digits, and hyphens.</p>
                     */
                    std::string m_basePath;
                    bool m_basePathHasBeenSet;

                    /**
                     * <p>Path simplification.<br>When enabled: client request path -> remove Base Path -> the backend receives a simplified path.<br>When disabled: client request path -> passed to the backend in full.</p>
                     */
                    bool m_stripPath;
                    bool m_stripPathHasBeenSet;

                    /**
                     * <p>Description of the ModelAPI.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>ModelService ID.</p>
                     */
                    std::string m_modelServiceId;
                    bool m_modelServiceIdHasBeenSet;

                    /**
                     * <p>ModelService name.</p>
                     */
                    std::string m_modelServiceName;
                    bool m_modelServiceNameHasBeenSet;

                    /**
                     * <p>ModelService routing policy (how to route to the ModelService).</p>
                     */
                    CloudNativeAPIGatewayLLMModelServiceRoute m_modelServiceRoute;
                    bool m_modelServiceRouteHasBeenSet;

                    /**
                     * <p>HTTP request header matching rule, used to route to different ModelServices based on request headers.</p>
                     */
                    std::vector<AIGWKVMatch> m_matchHeaders;
                    bool m_matchHeadersHasBeenSet;

                    /**
                     * <p>Whether to enable cross-service fallback.</p>
                     */
                    bool m_enableCrossServiceFallback;
                    bool m_enableCrossServiceFallbackHasBeenSet;

                    /**
                     * <p>Cross-service fallback configuration details.</p>
                     */
                    AIGWCrossServiceFallbackConfig m_crossServiceFallbackConfig;
                    bool m_crossServiceFallbackConfigHasBeenSet;

                    /**
                     * <p>Whether to display the ModelAPI.</p>
                     */
                    bool m_describeCloudNativeAPIGatewayLLMModelAPI;
                    bool m_describeCloudNativeAPIGatewayLLMModelAPIHasBeenSet;

                    /**
                     * <p>Tag.</p>
                     */
                    AIGWTagFilter m_tagFilter;
                    bool m_tagFilterHasBeenSet;

                    /**
                     * <p>Log display-related switches.</p>
                     */
                    AIGWLogConfig m_logConfig;
                    bool m_logConfigHasBeenSet;

                    /**
                     * <p>Log data masking rule.</p>
                     */
                    AIGWLogDesensitizeConfig m_logDesensitizeConfig;
                    bool m_logDesensitizeConfigHasBeenSet;

                    /**
                     * <p>Forwarding data masking rule.</p>
                     */
                    AIGWForwardDesensitizeConfig m_forwardDesensitizeConfig;
                    bool m_forwardDesensitizeConfigHasBeenSet;

                    /**
                     * <p>Upper limit of rerank documents.</p>
                     */
                    AIGWRerankMaxDocumentsConfig m_maxDocumentsConfig;
                    bool m_maxDocumentsConfigHasBeenSet;

                    /**
                     * <p>Sensitive word routing configuration.</p>
                     */
                    AIGWSensitiveWordRoute m_sensitiveWordRoute;
                    bool m_sensitiveWordRouteHasBeenSet;

                    /**
                     * <p>Consumer group model scope.</p>
                     */
                    std::vector<AIGWAuthModelScopeItem> m_consumerGroupModelScopes;
                    bool m_consumerGroupModelScopesHasBeenSet;

                    /**
                     * <p>Model scope inherited by the consumer.</p>
                     */
                    AIGWConsumerModelScope m_consumerInheritModelScope;
                    bool m_consumerInheritModelScopeHasBeenSet;

                    /**
                     * <p>Consumer model scope.</p>
                     */
                    std::vector<AIGWAuthModelScopeItem> m_consumerDirectModelScopes;
                    bool m_consumerDirectModelScopesHasBeenSet;

                    /**
                     * <p>Consumer key model scope.</p>
                     */
                    std::vector<AIGWAuthModelScopeItem> m_secretKeyModelScopes;
                    bool m_secretKeyModelScopesHasBeenSet;

                    /**
                     * <p>Request priority configuration.</p>
                     */
                    AIGWPriorityScheduleConfig m_priorityScheduleConfig;
                    bool m_priorityScheduleConfigHasBeenSet;

                    /**
                     * <p>Whether the ModelAPI supports debugging in Playground.</p>
                     */
                    bool m_playgroundAvailable;
                    bool m_playgroundAvailableHasBeenSet;

                    /**
                     * <p>Entry model name routing rule currently configured for the model API. It matches the name or alias in ModelNames based on the top-level model field in the request body. If not configured, this entry routing rule is not enabled.</p>
                     */
                    AIGWModelNameRoute m_modelNameRoute;
                    bool m_modelNameRouteHasBeenSet;

                    /**
                     * <p>Top-level standard model name currently configured for the single-model API. It applies only to the associated TIONE model service. If empty, it is not configured. In multi-model scenarios, the standard model name is returned in each route or fallback entry.</p>
                     */
                    std::string m_standardModelName;
                    bool m_standardModelNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELAPI_H_
