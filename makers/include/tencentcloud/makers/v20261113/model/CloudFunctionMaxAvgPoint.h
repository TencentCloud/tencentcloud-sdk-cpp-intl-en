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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMAXAVGPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMAXAVGPOINT_H_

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
                * Time series point of maximum and average values for cloud functions and Agent
                */
                class CloudFunctionMaxAvgPoint : public AbstractModel
                {
                public:
                    CloudFunctionMaxAvgPoint();
                    ~CloudFunctionMaxAvgPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Bucket start UTC timestamp in milliseconds</p>
                     * @return Ts <p>Bucket start UTC timestamp in milliseconds</p>
                     * 
                     */
                    int64_t GetTs() const;

                    /**
                     * 设置<p>Bucket start UTC timestamp in milliseconds</p>
                     * @param _ts <p>Bucket start UTC timestamp in milliseconds</p>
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
                     * 获取<p>Peak value in the interval</p>
                     * @return Max <p>Peak value in the interval</p>
                     * 
                     */
                    double GetMax() const;

                    /**
                     * 设置<p>Peak value in the interval</p>
                     * @param _max <p>Peak value in the interval</p>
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
                     * 获取<p>Average value in the interval. If there is no invocation, the value is null.</p>
                     * @return Avg <p>Average value in the interval. If there is no invocation, the value is null.</p>
                     * 
                     */
                    double GetAvg() const;

                    /**
                     * 设置<p>Average value in the interval. If there is no invocation, the value is null.</p>
                     * @param _avg <p>Average value in the interval. If there is no invocation, the value is null.</p>
                     * 
                     */
                    void SetAvg(const double& _avg);

                    /**
                     * 判断参数 Avg 是否已赋值
                     * @return Avg 是否已赋值
                     * 
                     */
                    bool AvgHasBeenSet() const;

                private:

                    /**
                     * <p>Bucket start UTC timestamp in milliseconds</p>
                     */
                    int64_t m_ts;
                    bool m_tsHasBeenSet;

                    /**
                     * <p>Peak value in the interval</p>
                     */
                    double m_max;
                    bool m_maxHasBeenSet;

                    /**
                     * <p>Average value in the interval. If there is no invocation, the value is null.</p>
                     */
                    double m_avg;
                    bool m_avgHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONMAXAVGPOINT_H_
