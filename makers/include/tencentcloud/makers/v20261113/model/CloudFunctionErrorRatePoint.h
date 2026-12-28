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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONERRORRATEPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONERRORRATEPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Time series points of cloud function and Agent error rates
                */
                class CloudFunctionErrorRatePoint : public AbstractModel
                {
                public:
                    CloudFunctionErrorRatePoint();
                    ~CloudFunctionErrorRatePoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Bucket start time, UTC timestamp in milliseconds</p>
                     * @return Ts <p>Bucket start time, UTC timestamp in milliseconds</p>
                     * 
                     */
                    int64_t GetTs() const;

                    /**
                     * 设置<p>Bucket start time, UTC timestamp in milliseconds</p>
                     * @param _ts <p>Bucket start time, UTC timestamp in milliseconds</p>
                     * 
                     */
                    void SetTs(const int64_t& _ts);

                    /**
                     * 判断参数 Ts 是否已赋值
                     * @return Ts 是否已赋值
                     * 
                     */
                    bool TsHasBeenSet() const;

                    /**
                     * 获取<p>Number of failed requests</p>
                     * @return ErrorCount <p>Number of failed requests</p>
                     * 
                     */
                    int64_t GetErrorCount() const;

                    /**
                     * 设置<p>Number of failed requests</p>
                     * @param _errorCount <p>Number of failed requests</p>
                     * 
                     */
                    void SetErrorCount(const int64_t& _errorCount);

                    /**
                     * 判断参数 ErrorCount 是否已赋值
                     * @return ErrorCount 是否已赋值
                     * 
                     */
                    bool ErrorCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of requests</p>
                     * @return TotalCount <p>Total number of requests</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total number of requests</p>
                     * @param _totalCount <p>Total number of requests</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Error rate (0–1)</p>
                     * @return ErrorRate <p>Error rate (0–1)</p>
                     * 
                     */
                    double GetErrorRate() const;

                    /**
                     * 设置<p>Error rate (0–1)</p>
                     * @param _errorRate <p>Error rate (0–1)</p>
                     * 
                     */
                    void SetErrorRate(const double& _errorRate);

                    /**
                     * 判断参数 ErrorRate 是否已赋值
                     * @return ErrorRate 是否已赋值
                     * 
                     */
                    bool ErrorRateHasBeenSet() const;

                private:

                    /**
                     * <p>Bucket start time, UTC timestamp in milliseconds</p>
                     */
                    int64_t m_ts;
                    bool m_tsHasBeenSet;

                    /**
                     * <p>Number of failed requests</p>
                     */
                    int64_t m_errorCount;
                    bool m_errorCountHasBeenSet;

                    /**
                     * <p>Total number of requests</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Error rate (0–1)</p>
                     */
                    double m_errorRate;
                    bool m_errorRateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONERRORRATEPOINT_H_
