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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANUSAGESTATRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANUSAGESTATRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeSkillScanUsageStat response structure.
                */
                class DescribeSkillScanUsageStatResponse : public AbstractModel
                {
                public:
                    DescribeSkillScanUsageStatResponse();
                    ~DescribeSkillScanUsageStatResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Total consumption count
                     * @return DeductCount Total consumption count
                     * 
                     */
                    int64_t GetDeductCount() const;

                    /**
                     * 判断参数 DeductCount 是否已赋值
                     * @return DeductCount 是否已赋值
                     * 
                     */
                    bool DeductCountHasBeenSet() const;

                    /**
                     * 获取Total prepaid consumption count
                     * @return PrepaidCount Total prepaid consumption count
                     * 
                     */
                    int64_t GetPrepaidCount() const;

                    /**
                     * 判断参数 PrepaidCount 是否已赋值
                     * @return PrepaidCount 是否已赋值
                     * 
                     */
                    bool PrepaidCountHasBeenSet() const;

                    /**
                     * 获取Total postpaid consumption count
                     * @return PostpaidCount Total postpaid consumption count
                     * 
                     */
                    int64_t GetPostpaidCount() const;

                    /**
                     * 判断参数 PostpaidCount 是否已赋值
                     * @return PostpaidCount 是否已赋值
                     * 
                     */
                    bool PostpaidCountHasBeenSet() const;

                private:

                    /**
                     * Total consumption count
                     */
                    int64_t m_deductCount;
                    bool m_deductCountHasBeenSet;

                    /**
                     * Total prepaid consumption count
                     */
                    int64_t m_prepaidCount;
                    bool m_prepaidCountHasBeenSet;

                    /**
                     * Total postpaid consumption count
                     */
                    int64_t m_postpaidCount;
                    bool m_postpaidCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANUSAGESTATRESPONSE_H_
