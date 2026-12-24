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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMHEALTHCHECKSETTING_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMHEALTHCHECKSETTING_H_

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
                * AI gateway LLM health check configuration
                */
                class AIGWLLMHealthCheckSetting : public AbstractModel
                {
                public:
                    AIGWLLMHealthCheckSetting();
                    ~AIGWLLMHealthCheckSetting() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Failure threshold for health checks.</p>
                     * @return HealthCheckFailThreshold <p>Failure threshold for health checks.</p>
                     * 
                     */
                    uint64_t GetHealthCheckFailThreshold() const;

                    /**
                     * 设置<p>Failure threshold for health checks.</p>
                     * @param _healthCheckFailThreshold <p>Failure threshold for health checks.</p>
                     * 
                     */
                    void SetHealthCheckFailThreshold(const uint64_t& _healthCheckFailThreshold);

                    /**
                     * 判断参数 HealthCheckFailThreshold 是否已赋值
                     * @return HealthCheckFailThreshold 是否已赋值
                     * 
                     */
                    bool HealthCheckFailThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Health check interval.</p>
                     * @return HealthCheckIntervalSecond <p>Health check interval.</p>
                     * 
                     */
                    uint64_t GetHealthCheckIntervalSecond() const;

                    /**
                     * 设置<p>Health check interval.</p>
                     * @param _healthCheckIntervalSecond <p>Health check interval.</p>
                     * 
                     */
                    void SetHealthCheckIntervalSecond(const uint64_t& _healthCheckIntervalSecond);

                    /**
                     * 判断参数 HealthCheckIntervalSecond 是否已赋值
                     * @return HealthCheckIntervalSecond 是否已赋值
                     * 
                     */
                    bool HealthCheckIntervalSecondHasBeenSet() const;

                    /**
                     * 获取<p>Recovery threshold for health checks.</p>
                     * @return HealthCheckRecoverThreshold <p>Recovery threshold for health checks.</p>
                     * 
                     */
                    uint64_t GetHealthCheckRecoverThreshold() const;

                    /**
                     * 设置<p>Recovery threshold for health checks.</p>
                     * @param _healthCheckRecoverThreshold <p>Recovery threshold for health checks.</p>
                     * 
                     */
                    void SetHealthCheckRecoverThreshold(const uint64_t& _healthCheckRecoverThreshold);

                    /**
                     * 判断参数 HealthCheckRecoverThreshold 是否已赋值
                     * @return HealthCheckRecoverThreshold 是否已赋值
                     * 
                     */
                    bool HealthCheckRecoverThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Health check timeout period.</p>
                     * @return HealthCheckTimeout <p>Health check timeout period.</p>
                     * 
                     */
                    uint64_t GetHealthCheckTimeout() const;

                    /**
                     * 设置<p>Health check timeout period.</p>
                     * @param _healthCheckTimeout <p>Health check timeout period.</p>
                     * 
                     */
                    void SetHealthCheckTimeout(const uint64_t& _healthCheckTimeout);

                    /**
                     * 判断参数 HealthCheckTimeout 是否已赋值
                     * @return HealthCheckTimeout 是否已赋值
                     * 
                     */
                    bool HealthCheckTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Health check path.</p>
                     * @return HealthCheckPath <p>Health check path.</p>
                     * 
                     */
                    std::string GetHealthCheckPath() const;

                    /**
                     * 设置<p>Health check path.</p>
                     * @param _healthCheckPath <p>Health check path.</p>
                     * 
                     */
                    void SetHealthCheckPath(const std::string& _healthCheckPath);

                    /**
                     * 判断参数 HealthCheckPath 是否已赋值
                     * @return HealthCheckPath 是否已赋值
                     * 
                     */
                    bool HealthCheckPathHasBeenSet() const;

                private:

                    /**
                     * <p>Failure threshold for health checks.</p>
                     */
                    uint64_t m_healthCheckFailThreshold;
                    bool m_healthCheckFailThresholdHasBeenSet;

                    /**
                     * <p>Health check interval.</p>
                     */
                    uint64_t m_healthCheckIntervalSecond;
                    bool m_healthCheckIntervalSecondHasBeenSet;

                    /**
                     * <p>Recovery threshold for health checks.</p>
                     */
                    uint64_t m_healthCheckRecoverThreshold;
                    bool m_healthCheckRecoverThresholdHasBeenSet;

                    /**
                     * <p>Health check timeout period.</p>
                     */
                    uint64_t m_healthCheckTimeout;
                    bool m_healthCheckTimeoutHasBeenSet;

                    /**
                     * <p>Health check path.</p>
                     */
                    std::string m_healthCheckPath;
                    bool m_healthCheckPathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMHEALTHCHECKSETTING_H_
