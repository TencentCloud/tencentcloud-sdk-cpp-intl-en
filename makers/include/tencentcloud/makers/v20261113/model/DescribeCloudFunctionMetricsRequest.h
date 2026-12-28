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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBECLOUDFUNCTIONMETRICSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBECLOUDFUNCTIONMETRICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeCloudFunctionMetrics request structure.
                */
                class DescribeCloudFunctionMetricsRequest : public AbstractModel
                {
                public:
                    DescribeCloudFunctionMetricsRequest();
                    ~DescribeCloudFunctionMetricsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID.</p>
                     * @return ZoneId <p>Makers site ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID.</p>
                     * @param _zoneId <p>Makers site ID.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Start time in strict ISO 8601 format with an explicit time zone (Z or ±HH:mm).</p>
                     * @return StartTime <p>Start time in strict ISO 8601 format with an explicit time zone (Z or ±HH:mm).</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start time in strict ISO 8601 format with an explicit time zone (Z or ±HH:mm).</p>
                     * @param _startTime <p>Start time in strict ISO 8601 format with an explicit time zone (Z or ±HH:mm).</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>End time in the same format as StartTime.</p>
                     * @return EndTime <p>End time in the same format as StartTime.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End time in the same format as StartTime.</p>
                     * @param _endTime <p>End time in the same format as StartTime.</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Aggregation granularity: 5min (span ≤ 3 days), hour (≤ 8 days), day (≤ 32 days).</p>
                     * @return Interval <p>Aggregation granularity: 5min (span ≤ 3 days), hour (≤ 8 days), day (≤ 32 days).</p>
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>Aggregation granularity: 5min (span ≤ 3 days), hour (≤ 8 days), day (≤ 32 days).</p>
                     * @param _interval <p>Aggregation granularity: 5min (span ≤ 3 days), hour (≤ 8 days), day (≤ 32 days).</p>
                     * 
                     */
                    void SetInterval(const std::string& _interval);

                    /**
                     * 判断参数 Interval 是否已赋值
                     * @return Interval 是否已赋值
                     * 
                     */
                    bool IntervalHasBeenSet() const;

                    /**
                     * 获取<p>Non-empty metric list: request_count, duration, mem_usage, mem_duration, status_code, path_top, error_rate.</p>
                     * @return Metrics <p>Non-empty metric list: request_count, duration, mem_usage, mem_duration, status_code, path_top, error_rate.</p>
                     * 
                     */
                    std::vector<std::string> GetMetrics() const;

                    /**
                     * 设置<p>Non-empty metric list: request_count, duration, mem_usage, mem_duration, status_code, path_top, error_rate.</p>
                     * @param _metrics <p>Non-empty metric list: request_count, duration, mem_usage, mem_duration, status_code, path_top, error_rate.</p>
                     * 
                     */
                    void SetMetrics(const std::vector<std::string>& _metrics);

                    /**
                     * 判断参数 Metrics 是否已赋值
                     * @return Metrics 是否已赋值
                     * 
                     */
                    bool MetricsHasBeenSet() const;

                    /**
                     * 获取<p>Project ID. Filters by a single project.</p>
                     * @return ProjectId <p>Project ID. Filters by a single project.</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Project ID. Filters by a single project.</p>
                     * @param _projectId <p>Project ID. Filters by a single project.</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Project type: cloud_function, agent.</p>
                     * @return ProjectType <p>Project type: cloud_function, agent.</p>
                     * 
                     */
                    std::string GetProjectType() const;

                    /**
                     * 设置<p>Project type: cloud_function, agent.</p>
                     * @param _projectType <p>Project type: cloud_function, agent.</p>
                     * 
                     */
                    void SetProjectType(const std::string& _projectType);

                    /**
                     * 判断参数 ProjectType 是否已赋值
                     * @return ProjectType 是否已赋值
                     * 
                     */
                    bool ProjectTypeHasBeenSet() const;

                    /**
                     * 获取<p>Deployment environment slug (case-sensitive): Production, Preview.</p>
                     * @return Env <p>Deployment environment slug (case-sensitive): Production, Preview.</p>
                     * 
                     */
                    std::string GetEnv() const;

                    /**
                     * 设置<p>Deployment environment slug (case-sensitive): Production, Preview.</p>
                     * @param _env <p>Deployment environment slug (case-sensitive): Production, Preview.</p>
                     * 
                     */
                    void SetEnv(const std::string& _env);

                    /**
                     * 判断参数 Env 是否已赋值
                     * @return Env 是否已赋值
                     * 
                     */
                    bool EnvHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Start time in strict ISO 8601 format with an explicit time zone (Z or ±HH:mm).</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time in the same format as StartTime.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Aggregation granularity: 5min (span ≤ 3 days), hour (≤ 8 days), day (≤ 32 days).</p>
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>Non-empty metric list: request_count, duration, mem_usage, mem_duration, status_code, path_top, error_rate.</p>
                     */
                    std::vector<std::string> m_metrics;
                    bool m_metricsHasBeenSet;

                    /**
                     * <p>Project ID. Filters by a single project.</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Project type: cloud_function, agent.</p>
                     */
                    std::string m_projectType;
                    bool m_projectTypeHasBeenSet;

                    /**
                     * <p>Deployment environment slug (case-sensitive): Production, Preview.</p>
                     */
                    std::string m_env;
                    bool m_envHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBECLOUDFUNCTIONMETRICSREQUEST_H_
