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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSDATA_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSDATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMetricsScope.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMetricsSeries.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Response body of cloud function and Agent time series metrics
                */
                class CloudFunctionMetricsData : public AbstractModel
                {
                public:
                    CloudFunctionMetricsData();
                    ~CloudFunctionMetricsData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Aggregation granularity: 5min, hour, and day.</p>
                     * @return Interval <p>Aggregation granularity: 5min, hour, and day.</p>
                     * 
                     */
                    std::string GetInterval() const;

                    /**
                     * 设置<p>Aggregation granularity: 5min, hour, and day.</p>
                     * @param _interval <p>Aggregation granularity: 5min, hour, and day.</p>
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
                     * 获取<p>Site region: mainland or intl.</p>
                     * @return Site <p>Site region: mainland or intl.</p>
                     * 
                     */
                    std::string GetSite() const;

                    /**
                     * 设置<p>Site region: mainland or intl.</p>
                     * @param _site <p>Site region: mainland or intl.</p>
                     * 
                     */
                    void SetSite(const std::string& _site);

                    /**
                     * 判断参数 Site 是否已赋值
                     * @return Site 是否已赋值
                     * 
                     */
                    bool SiteHasBeenSet() const;

                    /**
                     * 获取<p>Project type echo: cloud_function or agent. If not passed, the value is null.</p>
                     * @return ProjectType <p>Project type echo: cloud_function or agent. If not passed, the value is null.</p>
                     * 
                     */
                    std::string GetProjectType() const;

                    /**
                     * 设置<p>Project type echo: cloud_function or agent. If not passed, the value is null.</p>
                     * @param _projectType <p>Project type echo: cloud_function or agent. If not passed, the value is null.</p>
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
                     * 获取<p>Query scope</p>
                     * @return Scope <p>Query scope</p>
                     * 
                     */
                    CloudFunctionMetricsScope GetScope() const;

                    /**
                     * 设置<p>Query scope</p>
                     * @param _scope <p>Query scope</p>
                     * 
                     */
                    void SetScope(const CloudFunctionMetricsScope& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Aligned query start UTC timestamp in milliseconds</p>
                     * @return StartTime <p>Aligned query start UTC timestamp in milliseconds</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>Aligned query start UTC timestamp in milliseconds</p>
                     * @param _startTime <p>Aligned query start UTC timestamp in milliseconds</p>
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
                     * 获取<p>Aligned query end UTC timestamp in milliseconds</p>
                     * @return EndTime <p>Aligned query end UTC timestamp in milliseconds</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>Aligned query end UTC timestamp in milliseconds</p>
                     * @param _endTime <p>Aligned query end UTC timestamp in milliseconds</p>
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
                     * 获取<p>Time series data of each metric</p>
                     * @return Series <p>Time series data of each metric</p>
                     * 
                     */
                    CloudFunctionMetricsSeries GetSeries() const;

                    /**
                     * 设置<p>Time series data of each metric</p>
                     * @param _series <p>Time series data of each metric</p>
                     * 
                     */
                    void SetSeries(const CloudFunctionMetricsSeries& _series);

                    /**
                     * 判断参数 Series 是否已赋值
                     * @return Series 是否已赋值
                     * 
                     */
                    bool SeriesHasBeenSet() const;

                private:

                    /**
                     * <p>Aggregation granularity: 5min, hour, and day.</p>
                     */
                    std::string m_interval;
                    bool m_intervalHasBeenSet;

                    /**
                     * <p>Site region: mainland or intl.</p>
                     */
                    std::string m_site;
                    bool m_siteHasBeenSet;

                    /**
                     * <p>Project type echo: cloud_function or agent. If not passed, the value is null.</p>
                     */
                    std::string m_projectType;
                    bool m_projectTypeHasBeenSet;

                    /**
                     * <p>Query scope</p>
                     */
                    CloudFunctionMetricsScope m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Aligned query start UTC timestamp in milliseconds</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Aligned query end UTC timestamp in milliseconds</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Time series data of each metric</p>
                     */
                    CloudFunctionMetricsSeries m_series;
                    bool m_seriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSDATA_H_
