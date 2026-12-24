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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYLLMMODELAPIREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYLLMMODELAPIREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/DefaultKongRoute.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelServiceRoute.h>
#include <tencentcloud/cngw/v20230418/model/AIGWKVMatch.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCrossServiceFallbackConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTagFilter.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLogConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWRerankMaxDocumentsConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWSensitiveWordRoute.h>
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
                * CreateCloudNativeAPIGatewayLLMModelAPI request structure.
                */
                class CreateCloudNativeAPIGatewayLLMModelAPIRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayLLMModelAPIRequest();
                    ~CreateCloudNativeAPIGatewayLLMModelAPIRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway ID.</p>
                     * @return GatewayId <p>Gateway ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway ID.</p>
                     * @param _gatewayId <p>Gateway ID.</p>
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
                     * 获取<p>Model API name, containing up to 60 characters. It must be unique within the same gateway.</p>
                     * @return Name <p>Model API name, containing up to 60 characters. It must be unique within the same gateway.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Model API name, containing up to 60 characters. It must be unique within the same gateway.</p>
                     * @param _name <p>Model API name, containing up to 60 characters. It must be unique within the same gateway.</p>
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
                     * 获取<p>Business scenario.</p><p>Valid values:</p><ul><li>Chat: Chat</li><li>Image: Image (requires gateway version 3.9.3 or later)</li></ul>
                     * @return SceneType <p>Business scenario.</p><p>Valid values:</p><ul><li>Chat: Chat</li><li>Image: Image (requires gateway version 3.9.3 or later)</li></ul>
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置<p>Business scenario.</p><p>Valid values:</p><ul><li>Chat: Chat</li><li>Image: Image (requires gateway version 3.9.3 or later)</li></ul>
                     * @param _sceneType <p>Business scenario.</p><p>Valid values:</p><ul><li>Chat: Chat</li><li>Image: Image (requires gateway version 3.9.3 or later)</li></ul>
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
                     * 获取<p>Request protocol (lowercase). Currently, only the following is supported:</p><ul><li>openai</li></ul>
                     * @return RequestProtocol <p>Request protocol (lowercase). Currently, only the following is supported:</p><ul><li>openai</li></ul>
                     * 
                     */
                    std::string GetRequestProtocol() const;

                    /**
                     * 设置<p>Request protocol (lowercase). Currently, only the following is supported:</p><ul><li>openai</li></ul>
                     * @param _requestProtocol <p>Request protocol (lowercase). Currently, only the following is supported:</p><ul><li>openai</li></ul>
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
                     * 获取<p>List of associated ModelService IDs, 1 to 10 items.</p><p>Note: The field name is recommended to be changed to ModelServiceIds, and is currently retained for compatibility.</p>
                     * @return ListModelServiceId <p>List of associated ModelService IDs, 1 to 10 items.</p><p>Note: The field name is recommended to be changed to ModelServiceIds, and is currently retained for compatibility.</p>
                     * 
                     */
                    std::vector<std::string> GetListModelServiceId() const;

                    /**
                     * 设置<p>List of associated ModelService IDs, 1 to 10 items.</p><p>Note: The field name is recommended to be changed to ModelServiceIds, and is currently retained for compatibility.</p>
                     * @param _listModelServiceId <p>List of associated ModelService IDs, 1 to 10 items.</p><p>Note: The field name is recommended to be changed to ModelServiceIds, and is currently retained for compatibility.</p>
                     * 
                     */
                    void SetListModelServiceId(const std::vector<std::string>& _listModelServiceId);

                    /**
                     * 判断参数 ListModelServiceId 是否已赋值
                     * @return ListModelServiceId 是否已赋值
                     * 
                     */
                    bool ListModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Route list, containing at least 1 route. Each route includes Kong route attributes such as Methods, Paths, and Hosts.</p>
                     * @return RouteList <p>Route list, containing at least 1 route. Each route includes Kong route attributes such as Methods, Paths, and Hosts.</p>
                     * 
                     */
                    std::vector<DefaultKongRoute> GetRouteList() const;

                    /**
                     * 设置<p>Route list, containing at least 1 route. Each route includes Kong route attributes such as Methods, Paths, and Hosts.</p>
                     * @param _routeList <p>Route list, containing at least 1 route. Each route includes Kong route attributes such as Methods, Paths, and Hosts.</p>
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
                     * 获取<p>Unified prefix path (optional). For example, /v1/openai.</p>
                     * @return BasePath <p>Unified prefix path (optional). For example, /v1/openai.</p>
                     * 
                     */
                    std::string GetBasePath() const;

                    /**
                     * 设置<p>Unified prefix path (optional). For example, /v1/openai.</p>
                     * @param _basePath <p>Unified prefix path (optional). For example, /v1/openai.</p>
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
                     * 获取<p>Model API description, containing up to 200 characters.</p>
                     * @return Description <p>Model API description, containing up to 200 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Model API description, containing up to 200 characters.</p>
                     * @param _description <p>Model API description, containing up to 200 characters.</p>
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
                     * 获取Multi-model service routing policy. AUTO intelligent compression is controlled by AutoRouteConfig.CompressionEnabled. Route modification is a full replacement, and if this switch is not passed, intelligent compression is considered disabled.
                     * @return ModelServiceRoute Multi-model service routing policy. AUTO intelligent compression is controlled by AutoRouteConfig.CompressionEnabled. Route modification is a full replacement, and if this switch is not passed, intelligent compression is considered disabled.
                     * 
                     */
                    CloudNativeAPIGatewayLLMModelServiceRoute GetModelServiceRoute() const;

                    /**
                     * 设置Multi-model service routing policy. AUTO intelligent compression is controlled by AutoRouteConfig.CompressionEnabled. Route modification is a full replacement, and if this switch is not passed, intelligent compression is considered disabled.
                     * @param _modelServiceRoute Multi-model service routing policy. AUTO intelligent compression is controlled by AutoRouteConfig.CompressionEnabled. Route modification is a full replacement, and if this switch is not passed, intelligent compression is considered disabled.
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
                     * 获取<p>Header route matching rule. Currently, only Operator=exact is supported.</p>
                     * @return MatchHeaders <p>Header route matching rule. Currently, only Operator=exact is supported.</p>
                     * 
                     */
                    std::vector<AIGWKVMatch> GetMatchHeaders() const;

                    /**
                     * 设置<p>Header route matching rule. Currently, only Operator=exact is supported.</p>
                     * @param _matchHeaders <p>Header route matching rule. Currently, only Operator=exact is supported.</p>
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
                     * 获取<p>Whether to enable cross-service Fallback. If enabled, CrossServiceFallbackConfig is required.</p>
                     * @return EnableCrossServiceFallback <p>Whether to enable cross-service Fallback. If enabled, CrossServiceFallbackConfig is required.</p>
                     * 
                     */
                    bool GetEnableCrossServiceFallback() const;

                    /**
                     * 设置<p>Whether to enable cross-service Fallback. If enabled, CrossServiceFallbackConfig is required.</p>
                     * @param _enableCrossServiceFallback <p>Whether to enable cross-service Fallback. If enabled, CrossServiceFallbackConfig is required.</p>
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
                     * 获取<p>Cross-service Fallback configuration. Required when EnableCrossServiceFallback=true.</p>
                     * @return CrossServiceFallbackConfig <p>Cross-service Fallback configuration. Required when EnableCrossServiceFallback=true.</p>
                     * 
                     */
                    AIGWCrossServiceFallbackConfig GetCrossServiceFallbackConfig() const;

                    /**
                     * 设置<p>Cross-service Fallback configuration. Required when EnableCrossServiceFallback=true.</p>
                     * @param _crossServiceFallbackConfig <p>Cross-service Fallback configuration. Required when EnableCrossServiceFallback=true.</p>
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
                     * 获取<p>Tag filtering policy. Requires gateway version 3.9.4 or later.</p>
                     * @return TagFilter <p>Tag filtering policy. Requires gateway version 3.9.4 or later.</p>
                     * 
                     */
                    AIGWTagFilter GetTagFilter() const;

                    /**
                     * 设置<p>Tag filtering policy. Requires gateway version 3.9.4 or later.</p>
                     * @param _tagFilter <p>Tag filtering policy. Requires gateway version 3.9.4 or later.</p>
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
                     * 获取<p>Log output configuration (request/response payloads are written to LLM Log). Requires gateway version 3.9.4 or later.</p>
                     * @return LogConfig <p>Log output configuration (request/response payloads are written to LLM Log). Requires gateway version 3.9.4 or later.</p>
                     * 
                     */
                    AIGWLogConfig GetLogConfig() const;

                    /**
                     * 设置<p>Log output configuration (request/response payloads are written to LLM Log). Requires gateway version 3.9.4 or later.</p>
                     * @param _logConfig <p>Log output configuration (request/response payloads are written to LLM Log). Requires gateway version 3.9.4 or later.</p>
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
                     * 获取<p>Advanced configuration for the maximum document count in the Rerank scenario.</p>
                     * @return MaxDocumentsConfig <p>Advanced configuration for the maximum document count in the Rerank scenario.</p>
                     * 
                     */
                    AIGWRerankMaxDocumentsConfig GetMaxDocumentsConfig() const;

                    /**
                     * 设置<p>Advanced configuration for the maximum document count in the Rerank scenario.</p>
                     * @param _maxDocumentsConfig <p>Advanced configuration for the maximum document count in the Rerank scenario.</p>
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
                     * 获取Sensitive information routing configuration. PolicyIds can select up to 10 unique content security policies that are enabled and whose effective scope covers this model API.
                     * @return SensitiveWordRoute Sensitive information routing configuration. PolicyIds can select up to 10 unique content security policies that are enabled and whose effective scope covers this model API.
                     * 
                     */
                    AIGWSensitiveWordRoute GetSensitiveWordRoute() const;

                    /**
                     * 设置Sensitive information routing configuration. PolicyIds can select up to 10 unique content security policies that are enabled and whose effective scope covers this model API.
                     * @param _sensitiveWordRoute Sensitive information routing configuration. PolicyIds can select up to 10 unique content security policies that are enabled and whose effective scope covers this model API.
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
                     * 获取<p>Request priority scheduling configuration.</p>
                     * @return PriorityScheduleConfig <p>Request priority scheduling configuration.</p>
                     * 
                     */
                    AIGWPriorityScheduleConfig GetPriorityScheduleConfig() const;

                    /**
                     * 设置<p>Request priority scheduling configuration.</p>
                     * @param _priorityScheduleConfig <p>Request priority scheduling configuration.</p>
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
                     * 获取<p>Entry routing configuration for selecting a model API based on the top-level model field in the request body. Passing an object enables this feature, and ModelNames must be a non-empty list. If not passed, this feature is disabled. It is used only for supported POST routes in the Chat scenario: /v1/chat/completions and /v1/responses of the openai protocol, or /v1/messages of the anthropic protocol. For public cloud, gateway version 3.9.8 or later is required. For TCS, version 3.9.6 or later is required.</p>
                     * @return ModelNameRoute <p>Entry routing configuration for selecting a model API based on the top-level model field in the request body. Passing an object enables this feature, and ModelNames must be a non-empty list. If not passed, this feature is disabled. It is used only for supported POST routes in the Chat scenario: /v1/chat/completions and /v1/responses of the openai protocol, or /v1/messages of the anthropic protocol. For public cloud, gateway version 3.9.8 or later is required. For TCS, version 3.9.6 or later is required.</p>
                     * 
                     */
                    AIGWModelNameRoute GetModelNameRoute() const;

                    /**
                     * 设置<p>Entry routing configuration for selecting a model API based on the top-level model field in the request body. Passing an object enables this feature, and ModelNames must be a non-empty list. If not passed, this feature is disabled. It is used only for supported POST routes in the Chat scenario: /v1/chat/completions and /v1/responses of the openai protocol, or /v1/messages of the anthropic protocol. For public cloud, gateway version 3.9.8 or later is required. For TCS, version 3.9.6 or later is required.</p>
                     * @param _modelNameRoute <p>Entry routing configuration for selecting a model API based on the top-level model field in the request body. Passing an object enables this feature, and ModelNames must be a non-empty list. If not passed, this feature is disabled. It is used only for supported POST routes in the Chat scenario: /v1/chat/completions and /v1/responses of the openai protocol, or /v1/messages of the anthropic protocol. For public cloud, gateway version 3.9.8 or later is required. For TCS, version 3.9.6 or later is required.</p>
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
                     * 获取<p>Top-level standard model name of a single-model API. It can be set only when ListModelServiceId contains one model service and ModelServiceRoute is not configured. In multi-model scenarios, configure it in the corresponding route or fallback entry. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @return StandardModelName <p>Top-level standard model name of a single-model API. It can be set only when ListModelServiceId contains one model service and ModelServiceRoute is not configured. In multi-model scenarios, configure it in the corresponding route or fallback entry. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    std::string GetStandardModelName() const;

                    /**
                     * 设置<p>Top-level standard model name of a single-model API. It can be set only when ListModelServiceId contains one model service and ModelServiceRoute is not configured. In multi-model scenarios, configure it in the corresponding route or fallback entry. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @param _standardModelName <p>Top-level standard model name of a single-model API. It can be set only when ListModelServiceId contains one model service and ModelServiceRoute is not configured. In multi-model scenarios, configure it in the corresponding route or fallback entry. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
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
                     * <p>Gateway ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Model API name, containing up to 60 characters. It must be unique within the same gateway.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Business scenario.</p><p>Valid values:</p><ul><li>Chat: Chat</li><li>Image: Image (requires gateway version 3.9.3 or later)</li></ul>
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * <p>Request protocol (lowercase). Currently, only the following is supported:</p><ul><li>openai</li></ul>
                     */
                    std::string m_requestProtocol;
                    bool m_requestProtocolHasBeenSet;

                    /**
                     * <p>List of associated ModelService IDs, 1 to 10 items.</p><p>Note: The field name is recommended to be changed to ModelServiceIds, and is currently retained for compatibility.</p>
                     */
                    std::vector<std::string> m_listModelServiceId;
                    bool m_listModelServiceIdHasBeenSet;

                    /**
                     * <p>Route list, containing at least 1 route. Each route includes Kong route attributes such as Methods, Paths, and Hosts.</p>
                     */
                    std::vector<DefaultKongRoute> m_routeList;
                    bool m_routeListHasBeenSet;

                    /**
                     * <p>Unified prefix path (optional). For example, /v1/openai.</p>
                     */
                    std::string m_basePath;
                    bool m_basePathHasBeenSet;

                    /**
                     * <p>Model API description, containing up to 200 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * Multi-model service routing policy. AUTO intelligent compression is controlled by AutoRouteConfig.CompressionEnabled. Route modification is a full replacement, and if this switch is not passed, intelligent compression is considered disabled.
                     */
                    CloudNativeAPIGatewayLLMModelServiceRoute m_modelServiceRoute;
                    bool m_modelServiceRouteHasBeenSet;

                    /**
                     * <p>Header route matching rule. Currently, only Operator=exact is supported.</p>
                     */
                    std::vector<AIGWKVMatch> m_matchHeaders;
                    bool m_matchHeadersHasBeenSet;

                    /**
                     * <p>Whether to enable cross-service Fallback. If enabled, CrossServiceFallbackConfig is required.</p>
                     */
                    bool m_enableCrossServiceFallback;
                    bool m_enableCrossServiceFallbackHasBeenSet;

                    /**
                     * <p>Cross-service Fallback configuration. Required when EnableCrossServiceFallback=true.</p>
                     */
                    AIGWCrossServiceFallbackConfig m_crossServiceFallbackConfig;
                    bool m_crossServiceFallbackConfigHasBeenSet;

                    /**
                     * <p>Tag filtering policy. Requires gateway version 3.9.4 or later.</p>
                     */
                    AIGWTagFilter m_tagFilter;
                    bool m_tagFilterHasBeenSet;

                    /**
                     * <p>Log output configuration (request/response payloads are written to LLM Log). Requires gateway version 3.9.4 or later.</p>
                     */
                    AIGWLogConfig m_logConfig;
                    bool m_logConfigHasBeenSet;

                    /**
                     * <p>Advanced configuration for the maximum document count in the Rerank scenario.</p>
                     */
                    AIGWRerankMaxDocumentsConfig m_maxDocumentsConfig;
                    bool m_maxDocumentsConfigHasBeenSet;

                    /**
                     * Sensitive information routing configuration. PolicyIds can select up to 10 unique content security policies that are enabled and whose effective scope covers this model API.
                     */
                    AIGWSensitiveWordRoute m_sensitiveWordRoute;
                    bool m_sensitiveWordRouteHasBeenSet;

                    /**
                     * <p>Request priority scheduling configuration.</p>
                     */
                    AIGWPriorityScheduleConfig m_priorityScheduleConfig;
                    bool m_priorityScheduleConfigHasBeenSet;

                    /**
                     * <p>Entry routing configuration for selecting a model API based on the top-level model field in the request body. Passing an object enables this feature, and ModelNames must be a non-empty list. If not passed, this feature is disabled. It is used only for supported POST routes in the Chat scenario: /v1/chat/completions and /v1/responses of the openai protocol, or /v1/messages of the anthropic protocol. For public cloud, gateway version 3.9.8 or later is required. For TCS, version 3.9.6 or later is required.</p>
                     */
                    AIGWModelNameRoute m_modelNameRoute;
                    bool m_modelNameRouteHasBeenSet;

                    /**
                     * <p>Top-level standard model name of a single-model API. It can be set only when ListModelServiceId contains one model service and ModelServiceRoute is not configured. In multi-model scenarios, configure it in the corresponding route or fallback entry. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     */
                    std::string m_standardModelName;
                    bool m_standardModelNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYLLMMODELAPIREQUEST_H_
