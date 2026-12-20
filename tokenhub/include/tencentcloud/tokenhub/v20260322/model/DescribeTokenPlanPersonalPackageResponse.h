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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANPERSONALPACKAGERESPONSE_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANPERSONALPACKAGERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeTokenPlanPersonalPackage response structure.
                */
                class DescribeTokenPlanPersonalPackageResponse : public AbstractModel
                {
                public:
                    DescribeTokenPlanPersonalPackageResponse();
                    ~DescribeTokenPlanPersonalPackageResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Product type.</p>
                     * @return ProductType <p>Product type.</p>
                     * 
                     */
                    std::string GetProductType() const;

                    /**
                     * 判断参数 ProductType 是否已赋值
                     * @return ProductType 是否已赋值
                     * 
                     */
                    bool ProductTypeHasBeenSet() const;

                    /**
                     * 获取<p>Package status. Valid values: active, processing, failed, isolated, destroyed, used_up, stopped, unpurchased.</p>
                     * @return PackageStatus <p>Package status. Valid values: active, processing, failed, isolated, destroyed, used_up, stopped, unpurchased.</p>
                     * 
                     */
                    std::string GetPackageStatus() const;

                    /**
                     * 判断参数 PackageStatus 是否已赋值
                     * @return PackageStatus 是否已赋值
                     * 
                     */
                    bool PackageStatusHasBeenSet() const;

                    /**
                     * 获取<p>Billing resource ID</p>
                     * @return ResourceId <p>Billing resource ID</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Total quota.</p>
                     * @return TotalCredits <p>Total quota.</p>
                     * 
                     */
                    std::string GetTotalCredits() const;

                    /**
                     * 判断参数 TotalCredits 是否已赋值
                     * @return TotalCredits 是否已赋值
                     * 
                     */
                    bool TotalCreditsHasBeenSet() const;

                    /**
                     * 获取<p>Used quota.</p>
                     * @return TotalUsed <p>Used quota.</p>
                     * 
                     */
                    std::string GetTotalUsed() const;

                    /**
                     * 判断参数 TotalUsed 是否已赋值
                     * @return TotalUsed 是否已赋值
                     * 
                     */
                    bool TotalUsedHasBeenSet() const;

                    /**
                     * 获取<p>Single period limit.</p>
                     * @return CycleCredits <p>Single period limit.</p>
                     * 
                     */
                    std::string GetCycleCredits() const;

                    /**
                     * 判断参数 CycleCredits 是否已赋值
                     * @return CycleCredits 是否已赋值
                     * 
                     */
                    bool CycleCreditsHasBeenSet() const;

                    /**
                     * 获取<p>Total number of periods.</p>
                     * @return TotalCycles <p>Total number of periods.</p>
                     * 
                     */
                    int64_t GetTotalCycles() const;

                    /**
                     * 判断参数 TotalCycles 是否已赋值
                     * @return TotalCycles 是否已赋值
                     * 
                     */
                    bool TotalCyclesHasBeenSet() const;

                    /**
                     * 获取<p>Serial number in the current cycle.</p>
                     * @return CurrentCycle <p>Serial number in the current cycle.</p>
                     * 
                     */
                    int64_t GetCurrentCycle() const;

                    /**
                     * 判断参数 CurrentCycle 是否已赋值
                     * @return CurrentCycle 是否已赋值
                     * 
                     */
                    bool CurrentCycleHasBeenSet() const;

                    /**
                     * 获取<p>Remaining cycles.</p>
                     * @return RemainCycles <p>Remaining cycles.</p>
                     * 
                     */
                    int64_t GetRemainCycles() const;

                    /**
                     * 判断参数 RemainCycles 是否已赋值
                     * @return RemainCycles 是否已赋值
                     * 
                     */
                    bool RemainCyclesHasBeenSet() const;

                    /**
                     * 获取<p>Package activation time in ISO 8601 format.</p>
                     * @return StartTime <p>Package activation time in ISO 8601 format.</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Package expiration time in ISO 8601 format.</p>
                     * @return ExpireTime <p>Package expiration time in ISO 8601 format.</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取<p>Expiration date in the current cycle, in ISO 8601 format.</p>
                     * @return PeriodEndDate <p>Expiration date in the current cycle, in ISO 8601 format.</p>
                     * 
                     */
                    std::string GetPeriodEndDate() const;

                    /**
                     * 判断参数 PeriodEndDate 是否已赋值
                     * @return PeriodEndDate 是否已赋值
                     * 
                     */
                    bool PeriodEndDateHasBeenSet() const;

                    /**
                     * 获取<p>Auto-renewal flag. Value: 0 (not enabled), 1 (enabled).</p>
                     * @return AutoRenewFlag <p>Auto-renewal flag. Value: 0 (not enabled), 1 (enabled).</p>
                     * 
                     */
                    int64_t GetAutoRenewFlag() const;

                    /**
                     * 判断参数 AutoRenewFlag 是否已赋值
                     * @return AutoRenewFlag 是否已赋值
                     * 
                     */
                    bool AutoRenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>Number of output tokens</p><p>Unit: tokens</p>
                     * @return OutputToken <p>Number of output tokens</p><p>Unit: tokens</p>
                     * 
                     */
                    int64_t GetOutputToken() const;

                    /**
                     * 判断参数 OutputToken 是否已赋值
                     * @return OutputToken 是否已赋值
                     * 
                     */
                    bool OutputTokenHasBeenSet() const;

                    /**
                     * 获取<p>Number of input tokens</p><p>Unit: token</p>
                     * @return InputToken <p>Number of input tokens</p><p>Unit: token</p>
                     * 
                     */
                    int64_t GetInputToken() const;

                    /**
                     * 判断参数 InputToken 是否已赋值
                     * @return InputToken 是否已赋值
                     * 
                     */
                    bool InputTokenHasBeenSet() const;

                    /**
                     * 获取<p>Cache hit token count</p><p>Unit: token</p>
                     * @return CacheToken <p>Cache hit token count</p><p>Unit: token</p>
                     * 
                     */
                    int64_t GetCacheToken() const;

                    /**
                     * 判断参数 CacheToken 是否已赋值
                     * @return CacheToken 是否已赋值
                     * 
                     */
                    bool CacheTokenHasBeenSet() const;

                private:

                    /**
                     * <p>Product type.</p>
                     */
                    std::string m_productType;
                    bool m_productTypeHasBeenSet;

                    /**
                     * <p>Package status. Valid values: active, processing, failed, isolated, destroyed, used_up, stopped, unpurchased.</p>
                     */
                    std::string m_packageStatus;
                    bool m_packageStatusHasBeenSet;

                    /**
                     * <p>Billing resource ID</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Total quota.</p>
                     */
                    std::string m_totalCredits;
                    bool m_totalCreditsHasBeenSet;

                    /**
                     * <p>Used quota.</p>
                     */
                    std::string m_totalUsed;
                    bool m_totalUsedHasBeenSet;

                    /**
                     * <p>Single period limit.</p>
                     */
                    std::string m_cycleCredits;
                    bool m_cycleCreditsHasBeenSet;

                    /**
                     * <p>Total number of periods.</p>
                     */
                    int64_t m_totalCycles;
                    bool m_totalCyclesHasBeenSet;

                    /**
                     * <p>Serial number in the current cycle.</p>
                     */
                    int64_t m_currentCycle;
                    bool m_currentCycleHasBeenSet;

                    /**
                     * <p>Remaining cycles.</p>
                     */
                    int64_t m_remainCycles;
                    bool m_remainCyclesHasBeenSet;

                    /**
                     * <p>Package activation time in ISO 8601 format.</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Package expiration time in ISO 8601 format.</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>Expiration date in the current cycle, in ISO 8601 format.</p>
                     */
                    std::string m_periodEndDate;
                    bool m_periodEndDateHasBeenSet;

                    /**
                     * <p>Auto-renewal flag. Value: 0 (not enabled), 1 (enabled).</p>
                     */
                    int64_t m_autoRenewFlag;
                    bool m_autoRenewFlagHasBeenSet;

                    /**
                     * <p>Number of output tokens</p><p>Unit: tokens</p>
                     */
                    int64_t m_outputToken;
                    bool m_outputTokenHasBeenSet;

                    /**
                     * <p>Number of input tokens</p><p>Unit: token</p>
                     */
                    int64_t m_inputToken;
                    bool m_inputTokenHasBeenSet;

                    /**
                     * <p>Cache hit token count</p><p>Unit: token</p>
                     */
                    int64_t m_cacheToken;
                    bool m_cacheTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBETOKENPLANPERSONALPACKAGERESPONSE_H_
