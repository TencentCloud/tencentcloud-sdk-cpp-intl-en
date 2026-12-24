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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLATENCYPRIORITYCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLATENCYPRIORITYCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLatencyPriorityRouteRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Latency-first routing configuration
                */
                class AIGWLatencyPriorityConfig : public AbstractModel
                {
                public:
                    AIGWLatencyPriorityConfig();
                    ~AIGWLatencyPriorityConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of route rules.</p>
                     * @return Rules <p>List of route rules.</p>
                     * 
                     */
                    std::vector<AIGWLatencyPriorityRouteRule> GetRules() const;

                    /**
                     * 设置<p>List of route rules.</p>
                     * @param _rules <p>List of route rules.</p>
                     * 
                     */
                    void SetRules(const std::vector<AIGWLatencyPriorityRouteRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                    /**
                     * 获取<p>Latency metrics.</p><p>Enumeration values:</p><ul><li>LLMLatency: LLM latency</li><li>NetworkLatency: network latency</li></ul>
                     * @return LatencyMetric <p>Latency metrics.</p><p>Enumeration values:</p><ul><li>LLMLatency: LLM latency</li><li>NetworkLatency: network latency</li></ul>
                     * 
                     */
                    std::string GetLatencyMetric() const;

                    /**
                     * 设置<p>Latency metrics.</p><p>Enumeration values:</p><ul><li>LLMLatency: LLM latency</li><li>NetworkLatency: network latency</li></ul>
                     * @param _latencyMetric <p>Latency metrics.</p><p>Enumeration values:</p><ul><li>LLMLatency: LLM latency</li><li>NetworkLatency: network latency</li></ul>
                     * 
                     */
                    void SetLatencyMetric(const std::string& _latencyMetric);

                    /**
                     * 判断参数 LatencyMetric 是否已赋值
                     * @return LatencyMetric 是否已赋值
                     * 
                     */
                    bool LatencyMetricHasBeenSet() const;

                    /**
                     * 获取<p>Routing policy.</p><p>Valid values:</p><ul><li>FastMode: fast mode</li><li>BalanceMode: balanced mode</li></ul>
                     * @return RouteMode <p>Routing policy.</p><p>Valid values:</p><ul><li>FastMode: fast mode</li><li>BalanceMode: balanced mode</li></ul>
                     * 
                     */
                    std::string GetRouteMode() const;

                    /**
                     * 设置<p>Routing policy.</p><p>Valid values:</p><ul><li>FastMode: fast mode</li><li>BalanceMode: balanced mode</li></ul>
                     * @param _routeMode <p>Routing policy.</p><p>Valid values:</p><ul><li>FastMode: fast mode</li><li>BalanceMode: balanced mode</li></ul>
                     * 
                     */
                    void SetRouteMode(const std::string& _routeMode);

                    /**
                     * 判断参数 RouteMode 是否已赋值
                     * @return RouteMode 是否已赋值
                     * 
                     */
                    bool RouteModeHasBeenSet() const;

                private:

                    /**
                     * <p>List of route rules.</p>
                     */
                    std::vector<AIGWLatencyPriorityRouteRule> m_rules;
                    bool m_rulesHasBeenSet;

                    /**
                     * <p>Latency metrics.</p><p>Enumeration values:</p><ul><li>LLMLatency: LLM latency</li><li>NetworkLatency: network latency</li></ul>
                     */
                    std::string m_latencyMetric;
                    bool m_latencyMetricHasBeenSet;

                    /**
                     * <p>Routing policy.</p><p>Valid values:</p><ul><li>FastMode: fast mode</li><li>BalanceMode: balanced mode</li></ul>
                     */
                    std::string m_routeMode;
                    bool m_routeModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLATENCYPRIORITYCONFIG_H_
