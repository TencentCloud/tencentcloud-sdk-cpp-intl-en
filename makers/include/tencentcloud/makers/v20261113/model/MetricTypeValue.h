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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_METRICTYPEVALUE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_METRICTYPEVALUE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/TimingDetail.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Single-metric time series and summary statistics
                */
                class MetricTypeValue : public AbstractModel
                {
                public:
                    MetricTypeValue();
                    ~MetricTypeValue() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Metric name.</p>
                     * @return MetricName <p>Metric name.</p>
                     * 
                     */
                    std::string GetMetricName() const;

                    /**
                     * 设置<p>Metric name.</p>
                     * @param _metricName <p>Metric name.</p>
                     * 
                     */
                    void SetMetricName(const std::string& _metricName);

                    /**
                     * 判断参数 MetricName 是否已赋值
                     * @return MetricName 是否已赋值
                     * 
                     */
                    bool MetricNameHasBeenSet() const;

                    /**
                     * 获取<p>Cumulative value over the interval.</p>
                     * @return Sum <p>Cumulative value over the interval.</p>
                     * 
                     */
                    double GetSum() const;

                    /**
                     * 设置<p>Cumulative value over the interval.</p>
                     * @param _sum <p>Cumulative value over the interval.</p>
                     * 
                     */
                    void SetSum(const double& _sum);

                    /**
                     * 判断参数 Sum 是否已赋值
                     * @return Sum 是否已赋值
                     * 
                     */
                    bool SumHasBeenSet() const;

                    /**
                     * 获取<p>Maximum value over the interval.</p>
                     * @return Max <p>Maximum value over the interval.</p>
                     * 
                     */
                    double GetMax() const;

                    /**
                     * 设置<p>Maximum value over the interval.</p>
                     * @param _max <p>Maximum value over the interval.</p>
                     * 
                     */
                    void SetMax(const double& _max);

                    /**
                     * 判断参数 Max 是否已赋值
                     * @return Max 是否已赋值
                     * 
                     */
                    bool MaxHasBeenSet() const;

                    /**
                     * 获取<p>Average value over the interval.</p>
                     * @return Avg <p>Average value over the interval.</p>
                     * 
                     */
                    double GetAvg() const;

                    /**
                     * 设置<p>Average value over the interval.</p>
                     * @param _avg <p>Average value over the interval.</p>
                     * 
                     */
                    void SetAvg(const double& _avg);

                    /**
                     * 判断参数 Avg 是否已赋值
                     * @return Avg 是否已赋值
                     * 
                     */
                    bool AvgHasBeenSet() const;

                    /**
                     * 获取<p>Time series data points.</p>
                     * @return Detail <p>Time series data points.</p>
                     * 
                     */
                    std::vector<TimingDetail> GetDetail() const;

                    /**
                     * 设置<p>Time series data points.</p>
                     * @param _detail <p>Time series data points.</p>
                     * 
                     */
                    void SetDetail(const std::vector<TimingDetail>& _detail);

                    /**
                     * 判断参数 Detail 是否已赋值
                     * @return Detail 是否已赋值
                     * 
                     */
                    bool DetailHasBeenSet() const;

                private:

                    /**
                     * <p>Metric name.</p>
                     */
                    std::string m_metricName;
                    bool m_metricNameHasBeenSet;

                    /**
                     * <p>Cumulative value over the interval.</p>
                     */
                    double m_sum;
                    bool m_sumHasBeenSet;

                    /**
                     * <p>Maximum value over the interval.</p>
                     */
                    double m_max;
                    bool m_maxHasBeenSet;

                    /**
                     * <p>Average value over the interval.</p>
                     */
                    double m_avg;
                    bool m_avgHasBeenSet;

                    /**
                     * <p>Time series data points.</p>
                     */
                    std::vector<TimingDetail> m_detail;
                    bool m_detailHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_METRICTYPEVALUE_H_
