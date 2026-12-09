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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEQUOTARESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEQUOTARESPONSE_H_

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
                * DescribeDatabaseQuota response structure.
                */
                class DescribeDatabaseQuotaResponse : public AbstractModel
                {
                public:
                    DescribeDatabaseQuotaResponse();
                    ~DescribeDatabaseQuotaResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Echoes the input plan. Default value: plan-free.</p>
                     * @return Plan <p>Echoes the input plan. Default value: plan-free.</p>
                     * 
                     */
                    std::string GetPlan() const;

                    /**
                     * 判断参数 Plan 是否已赋值
                     * @return Plan 是否已赋值
                     * 
                     */
                    bool PlanHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of databases for this plan. For allowlisted AppIds, the value is 9007199254740991, indicating no upper limit.</p>
                     * @return Limit <p>Maximum number of databases for this plan. For allowlisted AppIds, the value is 9007199254740991, indicating no upper limit.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Number of undeleted databases under this AppId.</p>
                     * @return Used <p>Number of undeleted databases under this AppId.</p>
                     * 
                     */
                    int64_t GetUsed() const;

                    /**
                     * 判断参数 Used 是否已赋值
                     * @return Used 是否已赋值
                     * 
                     */
                    bool UsedHasBeenSet() const;

                    /**
                     * 获取<p>Maximum storage per database for the plan (MB).</p><p>Default value: 100.</p><p>Free: 100, Pro: 8192, Business: 153600.</p>
                     * @return StorageQuotaMb <p>Maximum storage per database for the plan (MB).</p><p>Default value: 100.</p><p>Free: 100, Pro: 8192, Business: 153600.</p>
                     * 
                     */
                    uint64_t GetStorageQuotaMb() const;

                    /**
                     * 判断参数 StorageQuotaMb 是否已赋值
                     * @return StorageQuotaMb 是否已赋值
                     * 
                     */
                    bool StorageQuotaMbHasBeenSet() const;

                private:

                    /**
                     * <p>Echoes the input plan. Default value: plan-free.</p>
                     */
                    std::string m_plan;
                    bool m_planHasBeenSet;

                    /**
                     * <p>Maximum number of databases for this plan. For allowlisted AppIds, the value is 9007199254740991, indicating no upper limit.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Number of undeleted databases under this AppId.</p>
                     */
                    int64_t m_used;
                    bool m_usedHasBeenSet;

                    /**
                     * <p>Maximum storage per database for the plan (MB).</p><p>Default value: 100.</p><p>Free: 100, Pro: 8192, Business: 153600.</p>
                     */
                    uint64_t m_storageQuotaMb;
                    bool m_storageQuotaMbHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEQUOTARESPONSE_H_
