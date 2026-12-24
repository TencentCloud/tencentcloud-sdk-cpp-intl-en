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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTAALLOCATIONRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTAALLOCATIONRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway consumer group quota configuration reference. This is only a recommendation and does not prevent saving.
                */
                class AIGWConsumerGroupAIQuotaAllocationResult : public AbstractModel
                {
                public:
                    AIGWConsumerGroupAIQuotaAllocationResult();
                    ~AIGWConsumerGroupAIQuotaAllocationResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Total of the effective organization quotas of subordinate branches and the enabled quota configurations of all direct members of the current group. Neither custom nor synchronized organizations are filtered by IsPrimary. The total is accumulated based on the first-level effective budget boundary of each branch. If an intermediate node has no effective quota, the expansion continues downward. The same resource rule is counted only once. This does not include the rules of the current group itself and is not the actual usage.</p>
                     * @return AllocatedQuota <p>Total of the effective organization quotas of subordinate branches and the enabled quota configurations of all direct members of the current group. Neither custom nor synchronized organizations are filtered by IsPrimary. The total is accumulated based on the first-level effective budget boundary of each branch. If an intermediate node has no effective quota, the expansion continues downward. The same resource rule is counted only once. This does not include the rules of the current group itself and is not the actual usage.</p>
                     * 
                     */
                    int64_t GetAllocatedQuota() const;

                    /**
                     * 设置<p>Total of the effective organization quotas of subordinate branches and the enabled quota configurations of all direct members of the current group. Neither custom nor synchronized organizations are filtered by IsPrimary. The total is accumulated based on the first-level effective budget boundary of each branch. If an intermediate node has no effective quota, the expansion continues downward. The same resource rule is counted only once. This does not include the rules of the current group itself and is not the actual usage.</p>
                     * @param _allocatedQuota <p>Total of the effective organization quotas of subordinate branches and the enabled quota configurations of all direct members of the current group. Neither custom nor synchronized organizations are filtered by IsPrimary. The total is accumulated based on the first-level effective budget boundary of each branch. If an intermediate node has no effective quota, the expansion continues downward. The same resource rule is counted only once. This does not include the rules of the current group itself and is not the actual usage.</p>
                     * 
                     */
                    void SetAllocatedQuota(const int64_t& _allocatedQuota);

                    /**
                     * 判断参数 AllocatedQuota 是否已赋值
                     * @return AllocatedQuota 是否已赋值
                     * 
                     */
                    bool AllocatedQuotaHasBeenSet() const;

                    /**
                     * 获取<p>Recommended total configurable quota. For both custom and synchronized organizations, the nearest effective quota ancestor of the same type and period is searched along all parent paths. After deducting the effective allocations of other branches and direct members of each ancestor, the minimum recommended value among all paths is used. The original occupancy of the current subtree is excluded, and shared resources that can still be reached from other branches continue to be counted and deduplicated. This field is omitted when no effective ancestor quota exists on any parent path, indicating that there is no upper-level quota constraint. 0 indicates that the recommended space is exhausted. This is not the additional amount that can be allocated and is not used for save validation.</p>
                     * @return SuggestedQuotaLimit <p>Recommended total configurable quota. For both custom and synchronized organizations, the nearest effective quota ancestor of the same type and period is searched along all parent paths. After deducting the effective allocations of other branches and direct members of each ancestor, the minimum recommended value among all paths is used. The original occupancy of the current subtree is excluded, and shared resources that can still be reached from other branches continue to be counted and deduplicated. This field is omitted when no effective ancestor quota exists on any parent path, indicating that there is no upper-level quota constraint. 0 indicates that the recommended space is exhausted. This is not the additional amount that can be allocated and is not used for save validation.</p>
                     * 
                     */
                    int64_t GetSuggestedQuotaLimit() const;

                    /**
                     * 设置<p>Recommended total configurable quota. For both custom and synchronized organizations, the nearest effective quota ancestor of the same type and period is searched along all parent paths. After deducting the effective allocations of other branches and direct members of each ancestor, the minimum recommended value among all paths is used. The original occupancy of the current subtree is excluded, and shared resources that can still be reached from other branches continue to be counted and deduplicated. This field is omitted when no effective ancestor quota exists on any parent path, indicating that there is no upper-level quota constraint. 0 indicates that the recommended space is exhausted. This is not the additional amount that can be allocated and is not used for save validation.</p>
                     * @param _suggestedQuotaLimit <p>Recommended total configurable quota. For both custom and synchronized organizations, the nearest effective quota ancestor of the same type and period is searched along all parent paths. After deducting the effective allocations of other branches and direct members of each ancestor, the minimum recommended value among all paths is used. The original occupancy of the current subtree is excluded, and shared resources that can still be reached from other branches continue to be counted and deduplicated. This field is omitted when no effective ancestor quota exists on any parent path, indicating that there is no upper-level quota constraint. 0 indicates that the recommended space is exhausted. This is not the additional amount that can be allocated and is not used for save validation.</p>
                     * 
                     */
                    void SetSuggestedQuotaLimit(const int64_t& _suggestedQuotaLimit);

                    /**
                     * 判断参数 SuggestedQuotaLimit 是否已赋值
                     * @return SuggestedQuotaLimit 是否已赋值
                     * 
                     */
                    bool SuggestedQuotaLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Total of the effective organization quotas of subordinate branches and the enabled quota configurations of all direct members of the current group. Neither custom nor synchronized organizations are filtered by IsPrimary. The total is accumulated based on the first-level effective budget boundary of each branch. If an intermediate node has no effective quota, the expansion continues downward. The same resource rule is counted only once. This does not include the rules of the current group itself and is not the actual usage.</p>
                     */
                    int64_t m_allocatedQuota;
                    bool m_allocatedQuotaHasBeenSet;

                    /**
                     * <p>Recommended total configurable quota. For both custom and synchronized organizations, the nearest effective quota ancestor of the same type and period is searched along all parent paths. After deducting the effective allocations of other branches and direct members of each ancestor, the minimum recommended value among all paths is used. The original occupancy of the current subtree is excluded, and shared resources that can still be reached from other branches continue to be counted and deduplicated. This field is omitted when no effective ancestor quota exists on any parent path, indicating that there is no upper-level quota constraint. 0 indicates that the recommended space is exhausted. This is not the additional amount that can be allocated and is not used for save validation.</p>
                     */
                    int64_t m_suggestedQuotaLimit;
                    bool m_suggestedQuotaLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERGROUPAIQUOTAALLOCATIONRESULT_H_
