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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMEMDURATIONPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMEMDURATIONPOINT_H_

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
                * Time series data points of resource usage for cloud functions and agents.
                */
                class CloudFunctionMemDurationPoint : public AbstractModel
                {
                public:
                    CloudFunctionMemDurationPoint();
                    ~CloudFunctionMemDurationPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Bucket start time in UTC milliseconds timestamp.</p>
                     * @return Ts <p>Bucket start time in UTC milliseconds timestamp.</p>
                     * 
                     */
                    int64_t GetTs() const;

                    /**
                     * 设置<p>Bucket start time in UTC milliseconds timestamp.</p>
                     * @param _ts <p>Bucket start time in UTC milliseconds timestamp.</p>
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
                     * 获取<p>Resource usage (MB·ms).</p>
                     * @return Sum <p>Resource usage (MB·ms).</p>
                     * 
                     */
                    double GetSum() const;

                    /**
                     * 设置<p>Resource usage (MB·ms).</p>
                     * @param _sum <p>Resource usage (MB·ms).</p>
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
                     * 获取<p>Billing unit: GB·s.</p>
                     * @return GbSeconds <p>Billing unit: GB·s.</p>
                     * 
                     */
                    double GetGbSeconds() const;

                    /**
                     * 设置<p>Billing unit: GB·s.</p>
                     * @param _gbSeconds <p>Billing unit: GB·s.</p>
                     * 
                     */
                    void SetGbSeconds(const double& _gbSeconds);

                    /**
                     * 判断参数 GbSeconds 是否已赋值
                     * @return GbSeconds 是否已赋值
                     * 
                     */
                    bool GbSecondsHasBeenSet() const;

                private:

                    /**
                     * <p>Bucket start time in UTC milliseconds timestamp.</p>
                     */
                    int64_t m_ts;
                    bool m_tsHasBeenSet;

                    /**
                     * <p>Resource usage (MB·ms).</p>
                     */
                    double m_sum;
                    bool m_sumHasBeenSet;

                    /**
                     * <p>Billing unit: GB·s.</p>
                     */
                    double m_gbSeconds;
                    bool m_gbSecondsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMEMDURATIONPOINT_H_
