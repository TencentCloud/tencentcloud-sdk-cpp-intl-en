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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEZONEL7ANALYSISDATAREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEZONEL7ANALYSISDATAREQUEST_H_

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
                * DescribeZoneL7AnalysisData request structure.
                */
                class DescribeZoneL7AnalysisDataRequest : public AbstractModel
                {
                public:
                    DescribeZoneL7AnalysisDataRequest();
                    ~DescribeZoneL7AnalysisDataRequest() = default;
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
                     * 获取<p>Start time in ISO 8601 format with a time zone, for example, 2026-12-08T15:00:00+08:00. The maximum span is 32 days.</p>
                     * @return StartTime <p>Start time in ISO 8601 format with a time zone, for example, 2026-12-08T15:00:00+08:00. The maximum span is 32 days.</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start time in ISO 8601 format with a time zone, for example, 2026-12-08T15:00:00+08:00. The maximum span is 32 days.</p>
                     * @param _startTime <p>Start time in ISO 8601 format with a time zone, for example, 2026-12-08T15:00:00+08:00. The maximum span is 32 days.</p>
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
                     * 获取<p>End time in ISO 8601 format with a time zone</p>
                     * @return EndTime <p>End time in ISO 8601 format with a time zone</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End time in ISO 8601 format with a time zone</p>
                     * @param _endTime <p>End time in ISO 8601 format with a time zone</p>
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
                     * 获取<p>Time granularity: min, 5min, hour, and day</p>
                     * @return Interval <p>Time granularity: min, 5min, hour, and day</p>
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>Time granularity: min, 5min, hour, and day</p>
                     * @param _interval <p>Time granularity: min, 5min, hour, and day</p>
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
                     * 获取<p>List of metric names, such as l7Flow_flux, l7Flow_request, and l7Flow_bandwidth</p>
                     * @return MetricNames <p>List of metric names, such as l7Flow_flux, l7Flow_request, and l7Flow_bandwidth</p>
                     * 
                     */
                    std::vector<std::string> GetMetricNames() const;

                    /**
                     * 设置<p>List of metric names, such as l7Flow_flux, l7Flow_request, and l7Flow_bandwidth</p>
                     * @param _metricNames <p>List of metric names, such as l7Flow_flux, l7Flow_request, and l7Flow_bandwidth</p>
                     * 
                     */
                    void SetMetricNames(const std::vector<std::string>& _metricNames);

                    /**
                     * 判断参数 MetricNames 是否已赋值
                     * @return MetricNames 是否已赋值
                     * 
                     */
                    bool MetricNamesHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Start time in ISO 8601 format with a time zone, for example, 2026-12-08T15:00:00+08:00. The maximum span is 32 days.</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time in ISO 8601 format with a time zone</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Time granularity: min, 5min, hour, and day</p>
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>List of metric names, such as l7Flow_flux, l7Flow_request, and l7Flow_bandwidth</p>
                     */
                    std::vector<std::string> m_metricNames;
                    bool m_metricNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEZONEL7ANALYSISDATAREQUEST_H_
