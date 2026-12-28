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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBETIMINGFUNCTIONANALYSISDATAREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBETIMINGFUNCTIONANALYSISDATAREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/AnalysisFilter.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeTimingFunctionAnalysisData request structure.
                */
                class DescribeTimingFunctionAnalysisDataRequest : public AbstractModel
                {
                public:
                    DescribeTimingFunctionAnalysisDataRequest();
                    ~DescribeTimingFunctionAnalysisDataRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID</p>
                     * @return ZoneId <p>Makers site ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID</p>
                     * @param _zoneId <p>Makers site ID</p>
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
                     * 获取<p>Start time in ISO 8601 format with a time zone.</p>
                     * @return StartTime <p>Start time in ISO 8601 format with a time zone.</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start time in ISO 8601 format with a time zone.</p>
                     * @param _startTime <p>Start time in ISO 8601 format with a time zone.</p>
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
                     * 获取<p>End time in ISO 8601 format with a time zone.</p>
                     * @return EndTime <p>End time in ISO 8601 format with a time zone.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End time in ISO 8601 format with a time zone.</p>
                     * @param _endTime <p>End time in ISO 8601 format with a time zone.</p>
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
                     * 获取<p>Time granularity: min, 5min, hour, and day.</p>
                     * @return Interval <p>Time granularity: min, 5min, hour, and day.</p>
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>Time granularity: min, 5min, hour, and day.</p>
                     * @param _interval <p>Time granularity: min, 5min, hour, and day.</p>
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
                     * 获取<p>List of metric names: function_requestCount, function_cpuCostTime, function_wallClockTime, and p50/p90/p99 percentile metrics.</p>
                     * @return MetricNames <p>List of metric names: function_requestCount, function_cpuCostTime, function_wallClockTime, and p50/p90/p99 percentile metrics.</p>
                     * 
                     */
                    std::vector<std::string> GetMetricNames() const;

                    /**
                     * 设置<p>List of metric names: function_requestCount, function_cpuCostTime, function_wallClockTime, and p50/p90/p99 percentile metrics.</p>
                     * @param _metricNames <p>List of metric names: function_requestCount, function_cpuCostTime, function_wallClockTime, and p50/p90/p99 percentile metrics.</p>
                     * 
                     */
                    void SetMetricNames(const std::vector<std::string>& _metricNames);

                    /**
                     * 判断参数 MetricNames 是否已赋值
                     * @return MetricNames 是否已赋值
                     * 
                     */
                    bool MetricNamesHasBeenSet() const;

                    /**
                     * 获取<p>List of filter conditions</p>
                     * @return Filters <p>List of filter conditions</p>
                     * 
                     */
                    std::vector<AnalysisFilter> GetFilters() const;

                    /**
                     * 设置<p>List of filter conditions</p>
                     * @param _filters <p>List of filter conditions</p>
                     * 
                     */
                    void SetFilters(const std::vector<AnalysisFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Statistical region: global, mainland, and overseas.</p>
                     * @return Area <p>Statistical region: global, mainland, and overseas.</p>
                     * 
                     */
                    std::string GetArea() const;

                    /**
                     * 设置<p>Statistical region: global, mainland, and overseas.</p>
                     * @param _area <p>Statistical region: global, mainland, and overseas.</p>
                     * 
                     */
                    void SetArea(const std::string& _area);

                    /**
                     * 判断参数 Area 是否已赋值
                     * @return Area 是否已赋值
                     * 
                     */
                    bool AreaHasBeenSet() const;

                    /**
                     * 获取<p>Project ID</p>
                     * @return ProjectId <p>Project ID</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Project ID</p>
                     * @param _projectId <p>Project ID</p>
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
                     * 获取<p>Deployment environment slug</p>
                     * @return Env <p>Deployment environment slug</p>
                     * 
                     */
                    std::string GetEnv() const;

                    /**
                     * 设置<p>Deployment environment slug</p>
                     * @param _env <p>Deployment environment slug</p>
                     * 
                     */
                    void SetEnv(const std::string& _env);

                    /**
                     * 判断参数 Env 是否已赋值
                     * @return Env 是否已赋值
                     * 
                     */
                    bool EnvHasBeenSet() const;

                    /**
                     * 获取<p>List of specified domain names</p>
                     * @return Hosts <p>List of specified domain names</p>
                     * 
                     */
                    std::vector<std::string> GetHosts() const;

                    /**
                     * 设置<p>List of specified domain names</p>
                     * @param _hosts <p>List of specified domain names</p>
                     * 
                     */
                    void SetHosts(const std::vector<std::string>& _hosts);

                    /**
                     * 判断参数 Hosts 是否已赋值
                     * @return Hosts 是否已赋值
                     * 
                     */
                    bool HostsHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Start time in ISO 8601 format with a time zone.</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time in ISO 8601 format with a time zone.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Time granularity: min, 5min, hour, and day.</p>
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>List of metric names: function_requestCount, function_cpuCostTime, function_wallClockTime, and p50/p90/p99 percentile metrics.</p>
                     */
                    std::vector<std::string> m_metricNames;
                    bool m_metricNamesHasBeenSet;

                    /**
                     * <p>List of filter conditions</p>
                     */
                    std::vector<AnalysisFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Statistical region: global, mainland, and overseas.</p>
                     */
                    std::string m_area;
                    bool m_areaHasBeenSet;

                    /**
                     * <p>Project ID</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Deployment environment slug</p>
                     */
                    std::string m_env;
                    bool m_envHasBeenSet;

                    /**
                     * <p>List of specified domain names</p>
                     */
                    std::vector<std::string> m_hosts;
                    bool m_hostsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBETIMINGFUNCTIONANALYSISDATAREQUEST_H_
