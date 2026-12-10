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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSSERIES_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSSERIES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionRequestCountPoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMaxAvgPoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionMemDurationPoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionStatusCodePoint.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionPathTopItem.h>
#include <tencentcloud/makers/v20261113/model/CloudFunctionErrorRatePoint.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Time series collection of cloud function and Agent metrics (returned as needed based on the Metrics parameter)
                */
                class CloudFunctionMetricsSeries : public AbstractModel
                {
                public:
                    CloudFunctionMetricsSeries();
                    ~CloudFunctionMetricsSeries() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Invocation count time series</p>
                     * @return RequestCount <p>Invocation count time series</p>
                     * 
                     */
                    std::vector<CloudFunctionRequestCountPoint> GetRequestCount() const;

                    /**
                     * 设置<p>Invocation count time series</p>
                     * @param _requestCount <p>Invocation count time series</p>
                     * 
                     */
                    void SetRequestCount(const std::vector<CloudFunctionRequestCountPoint>& _requestCount);

                    /**
                     * 判断参数 RequestCount 是否已赋值
                     * @return RequestCount 是否已赋值
                     * 
                     */
                    bool RequestCountHasBeenSet() const;

                    /**
                     * 获取<p>Execution duration (ms) time series</p>
                     * @return Duration <p>Execution duration (ms) time series</p>
                     * 
                     */
                    std::vector<CloudFunctionMaxAvgPoint> GetDuration() const;

                    /**
                     * 设置<p>Execution duration (ms) time series</p>
                     * @param _duration <p>Execution duration (ms) time series</p>
                     * 
                     */
                    void SetDuration(const std::vector<CloudFunctionMaxAvgPoint>& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取<p>Memory usage time series</p>
                     * @return MemUsage <p>Memory usage time series</p>
                     * 
                     */
                    std::vector<CloudFunctionMaxAvgPoint> GetMemUsage() const;

                    /**
                     * 设置<p>Memory usage time series</p>
                     * @param _memUsage <p>Memory usage time series</p>
                     * 
                     */
                    void SetMemUsage(const std::vector<CloudFunctionMaxAvgPoint>& _memUsage);

                    /**
                     * 判断参数 MemUsage 是否已赋值
                     * @return MemUsage 是否已赋值
                     * 
                     */
                    bool MemUsageHasBeenSet() const;

                    /**
                     * 获取<p>Resource usage time series</p>
                     * @return MemDuration <p>Resource usage time series</p>
                     * 
                     */
                    std::vector<CloudFunctionMemDurationPoint> GetMemDuration() const;

                    /**
                     * 设置<p>Resource usage time series</p>
                     * @param _memDuration <p>Resource usage time series</p>
                     * 
                     */
                    void SetMemDuration(const std::vector<CloudFunctionMemDurationPoint>& _memDuration);

                    /**
                     * 判断参数 MemDuration 是否已赋值
                     * @return MemDuration 是否已赋值
                     * 
                     */
                    bool MemDurationHasBeenSet() const;

                    /**
                     * 获取<p>Status code distribution time series</p>
                     * @return StatusCode <p>Status code distribution time series</p>
                     * 
                     */
                    std::vector<CloudFunctionStatusCodePoint> GetStatusCode() const;

                    /**
                     * 设置<p>Status code distribution time series</p>
                     * @param _statusCode <p>Status code distribution time series</p>
                     * 
                     */
                    void SetStatusCode(const std::vector<CloudFunctionStatusCodePoint>& _statusCode);

                    /**
                     * 判断参数 StatusCode 是否已赋值
                     * @return StatusCode 是否已赋值
                     * 
                     */
                    bool StatusCodeHasBeenSet() const;

                    /**
                     * 获取<p>Top list of request paths</p>
                     * @return PathTop <p>Top list of request paths</p>
                     * 
                     */
                    std::vector<CloudFunctionPathTopItem> GetPathTop() const;

                    /**
                     * 设置<p>Top list of request paths</p>
                     * @param _pathTop <p>Top list of request paths</p>
                     * 
                     */
                    void SetPathTop(const std::vector<CloudFunctionPathTopItem>& _pathTop);

                    /**
                     * 判断参数 PathTop 是否已赋值
                     * @return PathTop 是否已赋值
                     * 
                     */
                    bool PathTopHasBeenSet() const;

                    /**
                     * 获取<p>Error rate time series</p>
                     * @return ErrorRate <p>Error rate time series</p>
                     * 
                     */
                    std::vector<CloudFunctionErrorRatePoint> GetErrorRate() const;

                    /**
                     * 设置<p>Error rate time series</p>
                     * @param _errorRate <p>Error rate time series</p>
                     * 
                     */
                    void SetErrorRate(const std::vector<CloudFunctionErrorRatePoint>& _errorRate);

                    /**
                     * 判断参数 ErrorRate 是否已赋值
                     * @return ErrorRate 是否已赋值
                     * 
                     */
                    bool ErrorRateHasBeenSet() const;

                private:

                    /**
                     * <p>Invocation count time series</p>
                     */
                    std::vector<CloudFunctionRequestCountPoint> m_requestCount;
                    bool m_requestCountHasBeenSet;

                    /**
                     * <p>Execution duration (ms) time series</p>
                     */
                    std::vector<CloudFunctionMaxAvgPoint> m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * <p>Memory usage time series</p>
                     */
                    std::vector<CloudFunctionMaxAvgPoint> m_memUsage;
                    bool m_memUsageHasBeenSet;

                    /**
                     * <p>Resource usage time series</p>
                     */
                    std::vector<CloudFunctionMemDurationPoint> m_memDuration;
                    bool m_memDurationHasBeenSet;

                    /**
                     * <p>Status code distribution time series</p>
                     */
                    std::vector<CloudFunctionStatusCodePoint> m_statusCode;
                    bool m_statusCodeHasBeenSet;

                    /**
                     * <p>Top list of request paths</p>
                     */
                    std::vector<CloudFunctionPathTopItem> m_pathTop;
                    bool m_pathTopHasBeenSet;

                    /**
                     * <p>Error rate time series</p>
                     */
                    std::vector<CloudFunctionErrorRatePoint> m_errorRate;
                    bool m_errorRateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMETRICSSERIES_H_
