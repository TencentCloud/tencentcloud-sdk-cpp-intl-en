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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_QUOTASDESIRED_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_QUOTASDESIRED_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Expected Token quota status
                */
                class QuotasDesired : public AbstractModel
                {
                public:
                    QuotasDesired();
                    ~QuotasDesired() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Quota cycle, required. Value: d (by day), m (by month), lifetime (total quota).</p>
                     * @return CycleUnit <p>Quota cycle, required. Value: d (by day), m (by month), lifetime (total quota).</p>
                     * 
                     */
                    std::string GetCycleUnit() const;

                    /**
                     * 设置<p>Quota cycle, required. Value: d (by day), m (by month), lifetime (total quota).</p>
                     * @param _cycleUnit <p>Quota cycle, required. Value: d (by day), m (by month), lifetime (total quota).</p>
                     * 
                     */
                    void SetCycleUnit(const std::string& _cycleUnit);

                    /**
                     * 判断参数 CycleUnit 是否已赋值
                     * @return CycleUnit 是否已赋值
                     * 
                     */
                    bool CycleUnitHasBeenSet() const;

                    /**
                     * 获取<p>Single period limit (number of tokens), required, cannot be greater than 10 trillion. Use a string to avoid precision loss for large numbers. If the same dimension is different from the current one, it is deemed as an upgrade/downgrade.</p>
                     * @return CycleCredits <p>Single period limit (number of tokens), required, cannot be greater than 10 trillion. Use a string to avoid precision loss for large numbers. If the same dimension is different from the current one, it is deemed as an upgrade/downgrade.</p>
                     * 
                     */
                    std::string GetCycleCredits() const;

                    /**
                     * 设置<p>Single period limit (number of tokens), required, cannot be greater than 10 trillion. Use a string to avoid precision loss for large numbers. If the same dimension is different from the current one, it is deemed as an upgrade/downgrade.</p>
                     * @param _cycleCredits <p>Single period limit (number of tokens), required, cannot be greater than 10 trillion. Use a string to avoid precision loss for large numbers. If the same dimension is different from the current one, it is deemed as an upgrade/downgrade.</p>
                     * 
                     */
                    void SetCycleCredits(const std::string& _cycleCredits);

                    /**
                     * 判断参数 CycleCredits 是否已赋值
                     * @return CycleCredits 是否已赋值
                     * 
                     */
                    bool CycleCreditsHasBeenSet() const;

                    /**
                     * 获取<p>Monthly quota start date. Selectable when CycleUnit=m, 1-31, default 1. For shorter months (for example, February), the downstream automatically uses the last day of the month. If a monthly quota package already exists, updating the monthly start date is deemed as a period window switch. The old package will be deleted and a new package added, and the cumulative quota will reset</p>
                     * @return MonthStartDay <p>Monthly quota start date. Selectable when CycleUnit=m, 1-31, default 1. For shorter months (for example, February), the downstream automatically uses the last day of the month. If a monthly quota package already exists, updating the monthly start date is deemed as a period window switch. The old package will be deleted and a new package added, and the cumulative quota will reset</p>
                     * 
                     */
                    int64_t GetMonthStartDay() const;

                    /**
                     * 设置<p>Monthly quota start date. Selectable when CycleUnit=m, 1-31, default 1. For shorter months (for example, February), the downstream automatically uses the last day of the month. If a monthly quota package already exists, updating the monthly start date is deemed as a period window switch. The old package will be deleted and a new package added, and the cumulative quota will reset</p>
                     * @param _monthStartDay <p>Monthly quota start date. Selectable when CycleUnit=m, 1-31, default 1. For shorter months (for example, February), the downstream automatically uses the last day of the month. If a monthly quota package already exists, updating the monthly start date is deemed as a period window switch. The old package will be deleted and a new package added, and the cumulative quota will reset</p>
                     * 
                     */
                    void SetMonthStartDay(const int64_t& _monthStartDay);

                    /**
                     * 判断参数 MonthStartDay 是否已赋值
                     * @return MonthStartDay 是否已赋值
                     * 
                     */
                    bool MonthStartDayHasBeenSet() const;

                private:

                    /**
                     * <p>Quota cycle, required. Value: d (by day), m (by month), lifetime (total quota).</p>
                     */
                    std::string m_cycleUnit;
                    bool m_cycleUnitHasBeenSet;

                    /**
                     * <p>Single period limit (number of tokens), required, cannot be greater than 10 trillion. Use a string to avoid precision loss for large numbers. If the same dimension is different from the current one, it is deemed as an upgrade/downgrade.</p>
                     */
                    std::string m_cycleCredits;
                    bool m_cycleCreditsHasBeenSet;

                    /**
                     * <p>Monthly quota start date. Selectable when CycleUnit=m, 1-31, default 1. For shorter months (for example, February), the downstream automatically uses the last day of the month. If a monthly quota package already exists, updating the monthly start date is deemed as a period window switch. The old package will be deleted and a new package added, and the cumulative quota will reset</p>
                     */
                    int64_t m_monthStartDay;
                    bool m_monthStartDayHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_QUOTASDESIRED_H_
