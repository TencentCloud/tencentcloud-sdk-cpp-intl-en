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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICEROUTE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICEROUTE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelServiceRouteWeightedStrategy.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy.h>
#include <tencentcloud/cngw/v20230418/model/AIGWIntentRoute.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLatencyPriorityConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCacheAwareRouteConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTokenLengthRoute.h>
#include <tencentcloud/cngw/v20230418/model/AIGWRouteSessionAffinityConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAutoRouteConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModelService routing configuration.
                */
                class CloudNativeAPIGatewayLLMModelServiceRoute : public AbstractModel
                {
                public:
                    CloudNativeAPIGatewayLLMModelServiceRoute();
                    ~CloudNativeAPIGatewayLLMModelServiceRoute() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Effective routing policy. The array must contain exactly one item. Top-level supports Weighted, ModelName, IntentRoute, LatencyPriority, TokenLengthRoute, CacheAwareRoute, and Auto. Secondary targets of TokenLengthRoute support ModelService, Weighted, and LatencyPriority. If Auto is selected, AutoRouteConfig must be filled in, and the gateway version must be 3.9.9 or later and support intelligent routing. When AUTO intelligent compression is enabled, the scenario must be text generation (Chat).</p>
                     * @return SelectedTypes <p>Effective routing policy. The array must contain exactly one item. Top-level supports Weighted, ModelName, IntentRoute, LatencyPriority, TokenLengthRoute, CacheAwareRoute, and Auto. Secondary targets of TokenLengthRoute support ModelService, Weighted, and LatencyPriority. If Auto is selected, AutoRouteConfig must be filled in, and the gateway version must be 3.9.9 or later and support intelligent routing. When AUTO intelligent compression is enabled, the scenario must be text generation (Chat).</p>
                     * 
                     */
                    std::vector<std::string> GetSelectedTypes() const;

                    /**
                     * 设置<p>Effective routing policy. The array must contain exactly one item. Top-level supports Weighted, ModelName, IntentRoute, LatencyPriority, TokenLengthRoute, CacheAwareRoute, and Auto. Secondary targets of TokenLengthRoute support ModelService, Weighted, and LatencyPriority. If Auto is selected, AutoRouteConfig must be filled in, and the gateway version must be 3.9.9 or later and support intelligent routing. When AUTO intelligent compression is enabled, the scenario must be text generation (Chat).</p>
                     * @param _selectedTypes <p>Effective routing policy. The array must contain exactly one item. Top-level supports Weighted, ModelName, IntentRoute, LatencyPriority, TokenLengthRoute, CacheAwareRoute, and Auto. Secondary targets of TokenLengthRoute support ModelService, Weighted, and LatencyPriority. If Auto is selected, AutoRouteConfig must be filled in, and the gateway version must be 3.9.9 or later and support intelligent routing. When AUTO intelligent compression is enabled, the scenario must be text generation (Chat).</p>
                     * 
                     */
                    void SetSelectedTypes(const std::vector<std::string>& _selectedTypes);

                    /**
                     * 判断参数 SelectedTypes 是否已赋值
                     * @return SelectedTypes 是否已赋值
                     * 
                     */
                    bool SelectedTypesHasBeenSet() const;

                    /**
                     * 获取<p>Weighted routing configuration, up to 10 entries.</p>
                     * @return WeightedConfig <p>Weighted routing configuration, up to 10 entries.</p>
                     * 
                     */
                    std::vector<CloudNativeAPIGatewayLLMModelServiceRouteWeightedStrategy> GetWeightedConfig() const;

                    /**
                     * 设置<p>Weighted routing configuration, up to 10 entries.</p>
                     * @param _weightedConfig <p>Weighted routing configuration, up to 10 entries.</p>
                     * 
                     */
                    void SetWeightedConfig(const std::vector<CloudNativeAPIGatewayLLMModelServiceRouteWeightedStrategy>& _weightedConfig);

                    /**
                     * 判断参数 WeightedConfig 是否已赋值
                     * @return WeightedConfig 是否已赋值
                     * 
                     */
                    bool WeightedConfigHasBeenSet() const;

                    /**
                     * 获取<p>Model name routing configuration, up to 10 entries.</p>
                     * @return ModelNameConfig <p>Model name routing configuration, up to 10 entries.</p>
                     * 
                     */
                    std::vector<CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy> GetModelNameConfig() const;

                    /**
                     * 设置<p>Model name routing configuration, up to 10 entries.</p>
                     * @param _modelNameConfig <p>Model name routing configuration, up to 10 entries.</p>
                     * 
                     */
                    void SetModelNameConfig(const std::vector<CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy>& _modelNameConfig);

                    /**
                     * 判断参数 ModelNameConfig 是否已赋值
                     * @return ModelNameConfig 是否已赋值
                     * 
                     */
                    bool ModelNameConfigHasBeenSet() const;

                    /**
                     * 获取<p>Intent recognition.</p>
                     * @return IntentRouteConfig <p>Intent recognition.</p>
                     * 
                     */
                    AIGWIntentRoute GetIntentRouteConfig() const;

                    /**
                     * 设置<p>Intent recognition.</p>
                     * @param _intentRouteConfig <p>Intent recognition.</p>
                     * 
                     */
                    void SetIntentRouteConfig(const AIGWIntentRoute& _intentRouteConfig);

                    /**
                     * 判断参数 IntentRouteConfig 是否已赋值
                     * @return IntentRouteConfig 是否已赋值
                     * 
                     */
                    bool IntentRouteConfigHasBeenSet() const;

                    /**
                     * 获取<p>Delayed routing.</p>
                     * @return LatencyPriorityConfig <p>Delayed routing.</p>
                     * 
                     */
                    AIGWLatencyPriorityConfig GetLatencyPriorityConfig() const;

                    /**
                     * 设置<p>Delayed routing.</p>
                     * @param _latencyPriorityConfig <p>Delayed routing.</p>
                     * 
                     */
                    void SetLatencyPriorityConfig(const AIGWLatencyPriorityConfig& _latencyPriorityConfig);

                    /**
                     * 判断参数 LatencyPriorityConfig 是否已赋值
                     * @return LatencyPriorityConfig 是否已赋值
                     * 
                     */
                    bool LatencyPriorityConfigHasBeenSet() const;

                    /**
                     * 获取<p>Prefix cache-aware routing.</p>
                     * @return CacheAwareRouteConfig <p>Prefix cache-aware routing.</p>
                     * 
                     */
                    AIGWCacheAwareRouteConfig GetCacheAwareRouteConfig() const;

                    /**
                     * 设置<p>Prefix cache-aware routing.</p>
                     * @param _cacheAwareRouteConfig <p>Prefix cache-aware routing.</p>
                     * 
                     */
                    void SetCacheAwareRouteConfig(const AIGWCacheAwareRouteConfig& _cacheAwareRouteConfig);

                    /**
                     * 判断参数 CacheAwareRouteConfig 是否已赋值
                     * @return CacheAwareRouteConfig 是否已赋值
                     * 
                     */
                    bool CacheAwareRouteConfigHasBeenSet() const;

                    /**
                     * 获取<p>token length route.</p>
                     * @return TokenLengthRouteConfig <p>token length route.</p>
                     * 
                     */
                    AIGWTokenLengthRoute GetTokenLengthRouteConfig() const;

                    /**
                     * 设置<p>token length route.</p>
                     * @param _tokenLengthRouteConfig <p>token length route.</p>
                     * 
                     */
                    void SetTokenLengthRouteConfig(const AIGWTokenLengthRoute& _tokenLengthRouteConfig);

                    /**
                     * 判断参数 TokenLengthRouteConfig 是否已赋值
                     * @return TokenLengthRouteConfig 是否已赋值
                     * 
                     */
                    bool TokenLengthRouteConfigHasBeenSet() const;

                    /**
                     * 获取<p>Route session affinity configuration.</p>
                     * @return RouteSessionAffinityConfig <p>Route session affinity configuration.</p>
                     * 
                     */
                    AIGWRouteSessionAffinityConfig GetRouteSessionAffinityConfig() const;

                    /**
                     * 设置<p>Route session affinity configuration.</p>
                     * @param _routeSessionAffinityConfig <p>Route session affinity configuration.</p>
                     * 
                     */
                    void SetRouteSessionAffinityConfig(const AIGWRouteSessionAffinityConfig& _routeSessionAffinityConfig);

                    /**
                     * 判断参数 RouteSessionAffinityConfig 是否已赋值
                     * @return RouteSessionAffinityConfig 是否已赋值
                     * 
                     */
                    bool RouteSessionAffinityConfigHasBeenSet() const;

                    /**
                     * 获取<p>AUTO intelligent routing configuration. Required when SelectedTypes is Auto.</p>
                     * @return AutoRouteConfig <p>AUTO intelligent routing configuration. Required when SelectedTypes is Auto.</p>
                     * 
                     */
                    AIGWAutoRouteConfig GetAutoRouteConfig() const;

                    /**
                     * 设置<p>AUTO intelligent routing configuration. Required when SelectedTypes is Auto.</p>
                     * @param _autoRouteConfig <p>AUTO intelligent routing configuration. Required when SelectedTypes is Auto.</p>
                     * 
                     */
                    void SetAutoRouteConfig(const AIGWAutoRouteConfig& _autoRouteConfig);

                    /**
                     * 判断参数 AutoRouteConfig 是否已赋值
                     * @return AutoRouteConfig 是否已赋值
                     * 
                     */
                    bool AutoRouteConfigHasBeenSet() const;

                    /**
                     * 获取<p>Whether model name matching is case-insensitive. When enabled, the request model name is compared with the MatchModelName rule without case sensitivity during ModelName routing. This is supported only when the gateway version &gt;= 3.9.9. For earlier versions, this field is returned as null.</p>
                     * @return CaseInsensitive <p>Whether model name matching is case-insensitive. When enabled, the request model name is compared with the MatchModelName rule without case sensitivity during ModelName routing. This is supported only when the gateway version &gt;= 3.9.9. For earlier versions, this field is returned as null.</p>
                     * 
                     */
                    bool GetCaseInsensitive() const;

                    /**
                     * 设置<p>Whether model name matching is case-insensitive. When enabled, the request model name is compared with the MatchModelName rule without case sensitivity during ModelName routing. This is supported only when the gateway version &gt;= 3.9.9. For earlier versions, this field is returned as null.</p>
                     * @param _caseInsensitive <p>Whether model name matching is case-insensitive. When enabled, the request model name is compared with the MatchModelName rule without case sensitivity during ModelName routing. This is supported only when the gateway version &gt;= 3.9.9. For earlier versions, this field is returned as null.</p>
                     * 
                     */
                    void SetCaseInsensitive(const bool& _caseInsensitive);

                    /**
                     * 判断参数 CaseInsensitive 是否已赋值
                     * @return CaseInsensitive 是否已赋值
                     * 
                     */
                    bool CaseInsensitiveHasBeenSet() const;

                private:

                    /**
                     * <p>Effective routing policy. The array must contain exactly one item. Top-level supports Weighted, ModelName, IntentRoute, LatencyPriority, TokenLengthRoute, CacheAwareRoute, and Auto. Secondary targets of TokenLengthRoute support ModelService, Weighted, and LatencyPriority. If Auto is selected, AutoRouteConfig must be filled in, and the gateway version must be 3.9.9 or later and support intelligent routing. When AUTO intelligent compression is enabled, the scenario must be text generation (Chat).</p>
                     */
                    std::vector<std::string> m_selectedTypes;
                    bool m_selectedTypesHasBeenSet;

                    /**
                     * <p>Weighted routing configuration, up to 10 entries.</p>
                     */
                    std::vector<CloudNativeAPIGatewayLLMModelServiceRouteWeightedStrategy> m_weightedConfig;
                    bool m_weightedConfigHasBeenSet;

                    /**
                     * <p>Model name routing configuration, up to 10 entries.</p>
                     */
                    std::vector<CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy> m_modelNameConfig;
                    bool m_modelNameConfigHasBeenSet;

                    /**
                     * <p>Intent recognition.</p>
                     */
                    AIGWIntentRoute m_intentRouteConfig;
                    bool m_intentRouteConfigHasBeenSet;

                    /**
                     * <p>Delayed routing.</p>
                     */
                    AIGWLatencyPriorityConfig m_latencyPriorityConfig;
                    bool m_latencyPriorityConfigHasBeenSet;

                    /**
                     * <p>Prefix cache-aware routing.</p>
                     */
                    AIGWCacheAwareRouteConfig m_cacheAwareRouteConfig;
                    bool m_cacheAwareRouteConfigHasBeenSet;

                    /**
                     * <p>token length route.</p>
                     */
                    AIGWTokenLengthRoute m_tokenLengthRouteConfig;
                    bool m_tokenLengthRouteConfigHasBeenSet;

                    /**
                     * <p>Route session affinity configuration.</p>
                     */
                    AIGWRouteSessionAffinityConfig m_routeSessionAffinityConfig;
                    bool m_routeSessionAffinityConfigHasBeenSet;

                    /**
                     * <p>AUTO intelligent routing configuration. Required when SelectedTypes is Auto.</p>
                     */
                    AIGWAutoRouteConfig m_autoRouteConfig;
                    bool m_autoRouteConfigHasBeenSet;

                    /**
                     * <p>Whether model name matching is case-insensitive. When enabled, the request model name is compared with the MatchModelName rule without case sensitivity during ModelName routing. This is supported only when the gateway version &gt;= 3.9.9. For earlier versions, this field is returned as null.</p>
                     */
                    bool m_caseInsensitive;
                    bool m_caseInsensitiveHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICEROUTE_H_
