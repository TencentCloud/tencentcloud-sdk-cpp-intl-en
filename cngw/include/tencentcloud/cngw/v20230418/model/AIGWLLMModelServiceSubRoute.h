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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELSERVICESUBROUTE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELSERVICESUBROUTE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CloudNativeAPIGatewayLLMModelServiceRouteWeightedStrategy.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLatencyPriorityConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWRouteModelServiceConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModelService secondary routing configuration.
                */
                class AIGWLLMModelServiceSubRoute : public AbstractModel
                {
                public:
                    AIGWLLMModelServiceSubRoute();
                    ~AIGWLLMModelServiceSubRoute() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Effective routing algorithm type: weighted routing, model name routing, parameter routing, etc. Weighted/ModelName/Query (multiple values are reserved, but only one can be specified for now).</p>
                     * @return SelectedTypes <p>Effective routing algorithm type: weighted routing, model name routing, parameter routing, etc. Weighted/ModelName/Query (multiple values are reserved, but only one can be specified for now).</p>
                     * 
                     */
                    std::vector<std::string> GetSelectedTypes() const;

                    /**
                     * 设置<p>Effective routing algorithm type: weighted routing, model name routing, parameter routing, etc. Weighted/ModelName/Query (multiple values are reserved, but only one can be specified for now).</p>
                     * @param _selectedTypes <p>Effective routing algorithm type: weighted routing, model name routing, parameter routing, etc. Weighted/ModelName/Query (multiple values are reserved, but only one can be specified for now).</p>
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
                     * 获取<p>Specifies the model route (currently only used for sub-route selection during Token length-based routing).</p>
                     * @return ModelServiceConfig <p>Specifies the model route (currently only used for sub-route selection during Token length-based routing).</p>
                     * 
                     */
                    AIGWRouteModelServiceConfig GetModelServiceConfig() const;

                    /**
                     * 设置<p>Specifies the model route (currently only used for sub-route selection during Token length-based routing).</p>
                     * @param _modelServiceConfig <p>Specifies the model route (currently only used for sub-route selection during Token length-based routing).</p>
                     * 
                     */
                    void SetModelServiceConfig(const AIGWRouteModelServiceConfig& _modelServiceConfig);

                    /**
                     * 判断参数 ModelServiceConfig 是否已赋值
                     * @return ModelServiceConfig 是否已赋值
                     * 
                     */
                    bool ModelServiceConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Effective routing algorithm type: weighted routing, model name routing, parameter routing, etc. Weighted/ModelName/Query (multiple values are reserved, but only one can be specified for now).</p>
                     */
                    std::vector<std::string> m_selectedTypes;
                    bool m_selectedTypesHasBeenSet;

                    /**
                     * <p>Weighted routing configuration, up to 10 entries.</p>
                     */
                    std::vector<CloudNativeAPIGatewayLLMModelServiceRouteWeightedStrategy> m_weightedConfig;
                    bool m_weightedConfigHasBeenSet;

                    /**
                     * <p>Delayed routing.</p>
                     */
                    AIGWLatencyPriorityConfig m_latencyPriorityConfig;
                    bool m_latencyPriorityConfigHasBeenSet;

                    /**
                     * <p>Specifies the model route (currently only used for sub-route selection during Token length-based routing).</p>
                     */
                    AIGWRouteModelServiceConfig m_modelServiceConfig;
                    bool m_modelServiceConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELSERVICESUBROUTE_H_
