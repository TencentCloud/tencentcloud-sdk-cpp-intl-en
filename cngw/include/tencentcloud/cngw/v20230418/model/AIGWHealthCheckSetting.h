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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWHEALTHCHECKSETTING_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWHEALTHCHECKSETTING_H_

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
                * Configuration for defining custom health checks for kong plugins.
                */
                class AIGWHealthCheckSetting : public AbstractModel
                {
                public:
                    AIGWHealthCheckSetting();
                    ~AIGWHealthCheckSetting() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Health check type.</p><p>Valid values:</p><ul><li>MCP: Standard MCP.</li><li>HTTP: HTTP.</li></ul>
                     * @return HealthCheckType <p>Health check type.</p><p>Valid values:</p><ul><li>MCP: Standard MCP.</li><li>HTTP: HTTP.</li></ul>
                     * 
                     */
                    std::string GetHealthCheckType() const;

                    /**
                     * 设置<p>Health check type.</p><p>Valid values:</p><ul><li>MCP: Standard MCP.</li><li>HTTP: HTTP.</li></ul>
                     * @param _healthCheckType <p>Health check type.</p><p>Valid values:</p><ul><li>MCP: Standard MCP.</li><li>HTTP: HTTP.</li></ul>
                     * 
                     */
                    void SetHealthCheckType(const std::string& _healthCheckType);

                    /**
                     * 判断参数 HealthCheckType 是否已赋值
                     * @return HealthCheckType 是否已赋值
                     * 
                     */
                    bool HealthCheckTypeHasBeenSet() const;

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

                    /**
                     * 获取<p>Health check method.</p>
                     * @return HealthCheckMethod <p>Health check method.</p>
                     * 
                     */
                    std::string GetHealthCheckMethod() const;

                    /**
                     * 设置<p>Health check method.</p>
                     * @param _healthCheckMethod <p>Health check method.</p>
                     * 
                     */
                    void SetHealthCheckMethod(const std::string& _healthCheckMethod);

                    /**
                     * 判断参数 HealthCheckMethod 是否已赋值
                     * @return HealthCheckMethod 是否已赋值
                     * 
                     */
                    bool HealthCheckMethodHasBeenSet() const;

                    /**
                     * 获取<p>Custom status code range for health checks. Format of each item: ^\d{3}-\d{3}$. 200 ≤ start ≤ end ≤ 599. Up to 10 items.</p>
                     * @return HealthyHttpStatusRanges <p>Custom status code range for health checks. Format of each item: ^\d{3}-\d{3}$. 200 ≤ start ≤ end ≤ 599. Up to 10 items.</p>
                     * 
                     */
                    std::vector<std::string> GetHealthyHttpStatusRanges() const;

                    /**
                     * 设置<p>Custom status code range for health checks. Format of each item: ^\d{3}-\d{3}$. 200 ≤ start ≤ end ≤ 599. Up to 10 items.</p>
                     * @param _healthyHttpStatusRanges <p>Custom status code range for health checks. Format of each item: ^\d{3}-\d{3}$. 200 ≤ start ≤ end ≤ 599. Up to 10 items.</p>
                     * 
                     */
                    void SetHealthyHttpStatusRanges(const std::vector<std::string>& _healthyHttpStatusRanges);

                    /**
                     * 判断参数 HealthyHttpStatusRanges 是否已赋值
                     * @return HealthyHttpStatusRanges 是否已赋值
                     * 
                     */
                    bool HealthyHttpStatusRangesHasBeenSet() const;

                    /**
                     * 获取<p>Custom status code array for health checks. 200 ≤ code ≤ 599. Up to 20 items.</p>
                     * @return HealthyHttpStatuses <p>Custom status code array for health checks. 200 ≤ code ≤ 599. Up to 20 items.</p>
                     * 
                     */
                    std::vector<int64_t> GetHealthyHttpStatuses() const;

                    /**
                     * 设置<p>Custom status code array for health checks. 200 ≤ code ≤ 599. Up to 20 items.</p>
                     * @param _healthyHttpStatuses <p>Custom status code array for health checks. 200 ≤ code ≤ 599. Up to 20 items.</p>
                     * 
                     */
                    void SetHealthyHttpStatuses(const std::vector<int64_t>& _healthyHttpStatuses);

                    /**
                     * 判断参数 HealthyHttpStatuses 是否已赋值
                     * @return HealthyHttpStatuses 是否已赋值
                     * 
                     */
                    bool HealthyHttpStatusesHasBeenSet() const;

                    /**
                     * 获取<p>Status code mode.</p><p>Enumeration values:</p><ul><li>default: Built-in default determination (2xx). Non-empty sets are not accepted.</li><li>custom: Custom set. An empty set means no match. If not passed, the existing value is retained.</li></ul>
                     * @return HealthyStatusMode <p>Status code mode.</p><p>Enumeration values:</p><ul><li>default: Built-in default determination (2xx). Non-empty sets are not accepted.</li><li>custom: Custom set. An empty set means no match. If not passed, the existing value is retained.</li></ul>
                     * 
                     */
                    std::string GetHealthyStatusMode() const;

                    /**
                     * 设置<p>Status code mode.</p><p>Enumeration values:</p><ul><li>default: Built-in default determination (2xx). Non-empty sets are not accepted.</li><li>custom: Custom set. An empty set means no match. If not passed, the existing value is retained.</li></ul>
                     * @param _healthyStatusMode <p>Status code mode.</p><p>Enumeration values:</p><ul><li>default: Built-in default determination (2xx). Non-empty sets are not accepted.</li><li>custom: Custom set. An empty set means no match. If not passed, the existing value is retained.</li></ul>
                     * 
                     */
                    void SetHealthyStatusMode(const std::string& _healthyStatusMode);

                    /**
                     * 判断参数 HealthyStatusMode 是否已赋值
                     * @return HealthyStatusMode 是否已赋值
                     * 
                     */
                    bool HealthyStatusModeHasBeenSet() const;

                private:

                    /**
                     * <p>Health check type.</p><p>Valid values:</p><ul><li>MCP: Standard MCP.</li><li>HTTP: HTTP.</li></ul>
                     */
                    std::string m_healthCheckType;
                    bool m_healthCheckTypeHasBeenSet;

                    /**
                     * <p>Health check interval.</p>
                     */
                    uint64_t m_healthCheckIntervalSecond;
                    bool m_healthCheckIntervalSecondHasBeenSet;

                    /**
                     * <p>Health check timeout period.</p>
                     */
                    uint64_t m_healthCheckTimeout;
                    bool m_healthCheckTimeoutHasBeenSet;

                    /**
                     * <p>Failure threshold for health checks.</p>
                     */
                    uint64_t m_healthCheckFailThreshold;
                    bool m_healthCheckFailThresholdHasBeenSet;

                    /**
                     * <p>Recovery threshold for health checks.</p>
                     */
                    uint64_t m_healthCheckRecoverThreshold;
                    bool m_healthCheckRecoverThresholdHasBeenSet;

                    /**
                     * <p>Health check path.</p>
                     */
                    std::string m_healthCheckPath;
                    bool m_healthCheckPathHasBeenSet;

                    /**
                     * <p>Health check method.</p>
                     */
                    std::string m_healthCheckMethod;
                    bool m_healthCheckMethodHasBeenSet;

                    /**
                     * <p>Custom status code range for health checks. Format of each item: ^\d{3}-\d{3}$. 200 ≤ start ≤ end ≤ 599. Up to 10 items.</p>
                     */
                    std::vector<std::string> m_healthyHttpStatusRanges;
                    bool m_healthyHttpStatusRangesHasBeenSet;

                    /**
                     * <p>Custom status code array for health checks. 200 ≤ code ≤ 599. Up to 20 items.</p>
                     */
                    std::vector<int64_t> m_healthyHttpStatuses;
                    bool m_healthyHttpStatusesHasBeenSet;

                    /**
                     * <p>Status code mode.</p><p>Enumeration values:</p><ul><li>default: Built-in default determination (2xx). Non-empty sets are not accepted.</li><li>custom: Custom set. An empty set means no match. If not passed, the existing value is retained.</li></ul>
                     */
                    std::string m_healthyStatusMode;
                    bool m_healthyStatusModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWHEALTHCHECKSETTING_H_
