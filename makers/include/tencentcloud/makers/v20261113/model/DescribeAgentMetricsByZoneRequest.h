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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONEREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONEREQUEST_H_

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
                * DescribeAgentMetricsByZone request structure.
                */
                class DescribeAgentMetricsByZoneRequest : public AbstractModel
                {
                public:
                    DescribeAgentMetricsByZoneRequest();
                    ~DescribeAgentMetricsByZoneRequest() = default;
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
                     * 获取<p>Start time in Unix seconds. It is used together with EndTime. If not specified, TimeRange takes effect.</p>
                     * @return StartTime <p>Start time in Unix seconds. It is used together with EndTime. If not specified, TimeRange takes effect.</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>Start time in Unix seconds. It is used together with EndTime. If not specified, TimeRange takes effect.</p>
                     * @param _startTime <p>Start time in Unix seconds. It is used together with EndTime. If not specified, TimeRange takes effect.</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>End time in Unix seconds</p>
                     * @return EndTime <p>End time in Unix seconds</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>End time in Unix seconds</p>
                     * @param _endTime <p>End time in Unix seconds</p>
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Quick time range: 15min, 30min, 1hour, 6hour, 24hour, 3day, 7day, 14day, 30day. Default value: 24hour.</p>
                     * @return TimeRange <p>Quick time range: 15min, 30min, 1hour, 6hour, 24hour, 3day, 7day, 14day, 30day. Default value: 24hour.</p>
                     * 
                     */
                    std::string GetTimeRange() const;

                    /**
                     * 设置<p>Quick time range: 15min, 30min, 1hour, 6hour, 24hour, 3day, 7day, 14day, 30day. Default value: 24hour.</p>
                     * @param _timeRange <p>Quick time range: 15min, 30min, 1hour, 6hour, 24hour, 3day, 7day, 14day, 30day. Default value: 24hour.</p>
                     * 
                     */
                    void SetTimeRange(const std::string& _timeRange);

                    /**
                     * 判断参数 TimeRange 是否已赋值
                     * @return TimeRange 是否已赋值
                     * 
                     */
                    bool TimeRangeHasBeenSet() const;

                    /**
                     * 获取<p>Environment filter: all, production, preview. Default value: all.</p>
                     * @return Environment <p>Environment filter: all, production, preview. Default value: all.</p>
                     * 
                     */
                    std::string GetEnvironment() const;

                    /**
                     * 设置<p>Environment filter: all, production, preview. Default value: all.</p>
                     * @param _environment <p>Environment filter: all, production, preview. Default value: all.</p>
                     * 
                     */
                    void SetEnvironment(const std::string& _environment);

                    /**
                     * 判断参数 Environment 是否已赋值
                     * @return Environment 是否已赋值
                     * 
                     */
                    bool EnvironmentHasBeenSet() const;

                    /**
                     * 获取<p>Page number, starting from 0. Skipped entries = Offset × Limit. This parameter applies only to Projects details.</p>
                     * @return Offset <p>Page number, starting from 0. Skipped entries = Offset × Limit. This parameter applies only to Projects details.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Page number, starting from 0. Skipped entries = Offset × Limit. This parameter applies only to Projects details.</p>
                     * @param _offset <p>Page number, starting from 0. Skipped entries = Offset × Limit. This parameter applies only to Projects details.</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of items per page (1–100, default: 10). This parameter applies only to Projects details.</p>
                     * @return Limit <p>Maximum number of items per page (1–100, default: 10). This parameter applies only to Projects details.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Maximum number of items per page (1–100, default: 10). This parameter applies only to Projects details.</p>
                     * @param _limit <p>Maximum number of items per page (1–100, default: 10). This parameter applies only to Projects details.</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Start time in Unix seconds. It is used together with EndTime. If not specified, TimeRange takes effect.</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time in Unix seconds</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Quick time range: 15min, 30min, 1hour, 6hour, 24hour, 3day, 7day, 14day, 30day. Default value: 24hour.</p>
                     */
                    std::string m_timeRange;
                    bool m_timeRangeHasBeenSet;

                    /**
                     * <p>Environment filter: all, production, preview. Default value: all.</p>
                     */
                    std::string m_environment;
                    bool m_environmentHasBeenSet;

                    /**
                     * <p>Page number, starting from 0. Skipped entries = Offset × Limit. This parameter applies only to Projects details.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Maximum number of items per page (1–100, default: 10). This parameter applies only to Projects details.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEAGENTMETRICSBYZONEREQUEST_H_
