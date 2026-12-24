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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICETIMEPERIODITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICETIMEPERIODITEM_H_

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
                * AI Gateway model time-based billing period.
                */
                class AIGWModelPriceTimePeriodItem : public AbstractModel
                {
                public:
                    AIGWModelPriceTimePeriodItem();
                    ~AIGWModelPriceTimePeriodItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Time period sequence number. Valid values: 1 to 10. Within the same <code>TimePeriods</code> array, the sequence numbers must be consecutive starting from 1.</p><p>Valid values: [1, 10]</p>
                     * @return PeriodIndex <p>Time period sequence number. Valid values: 1 to 10. Within the same <code>TimePeriods</code> array, the sequence numbers must be consecutive starting from 1.</p><p>Valid values: [1, 10]</p>
                     * 
                     */
                    uint64_t GetPeriodIndex() const;

                    /**
                     * 设置<p>Time period sequence number. Valid values: 1 to 10. Within the same <code>TimePeriods</code> array, the sequence numbers must be consecutive starting from 1.</p><p>Valid values: [1, 10]</p>
                     * @param _periodIndex <p>Time period sequence number. Valid values: 1 to 10. Within the same <code>TimePeriods</code> array, the sequence numbers must be consecutive starting from 1.</p><p>Valid values: [1, 10]</p>
                     * 
                     */
                    void SetPeriodIndex(const uint64_t& _periodIndex);

                    /**
                     * 判断参数 PeriodIndex 是否已赋值
                     * @return PeriodIndex 是否已赋值
                     * 
                     */
                    bool PeriodIndexHasBeenSet() const;

                    /**
                     * 获取<p>Display name of the billing period. Different periods can use the same name.</p>
                     * @return PeriodName <p>Display name of the billing period. Different periods can use the same name.</p>
                     * 
                     */
                    std::string GetPeriodName() const;

                    /**
                     * 设置<p>Display name of the billing period. Different periods can use the same name.</p>
                     * @param _periodName <p>Display name of the billing period. Different periods can use the same name.</p>
                     * 
                     */
                    void SetPeriodName(const std::string& _periodName);

                    /**
                     * 判断参数 PeriodName 是否已赋值
                     * @return PeriodName 是否已赋值
                     * 
                     */
                    bool PeriodNameHasBeenSet() const;

                    /**
                     * 获取<p>Applicable days: <code>Everyday</code> (every day), <code>Weekday</code> (Monday to Friday), or <code>Weekend</code> (Saturday and Sunday). Determined by the request timestamp and the instance time zone.</p><p>Enumeration values:</p><ul><li>Everyday: every day</li><li>Weekday: workdays</li><li>Weekend: weekends</li></ul>
                     * @return ApplicableDay <p>Applicable days: <code>Everyday</code> (every day), <code>Weekday</code> (Monday to Friday), or <code>Weekend</code> (Saturday and Sunday). Determined by the request timestamp and the instance time zone.</p><p>Enumeration values:</p><ul><li>Everyday: every day</li><li>Weekday: workdays</li><li>Weekend: weekends</li></ul>
                     * 
                     */
                    std::string GetApplicableDay() const;

                    /**
                     * 设置<p>Applicable days: <code>Everyday</code> (every day), <code>Weekday</code> (Monday to Friday), or <code>Weekend</code> (Saturday and Sunday). Determined by the request timestamp and the instance time zone.</p><p>Enumeration values:</p><ul><li>Everyday: every day</li><li>Weekday: workdays</li><li>Weekend: weekends</li></ul>
                     * @param _applicableDay <p>Applicable days: <code>Everyday</code> (every day), <code>Weekday</code> (Monday to Friday), or <code>Weekend</code> (Saturday and Sunday). Determined by the request timestamp and the instance time zone.</p><p>Enumeration values:</p><ul><li>Everyday: every day</li><li>Weekday: workdays</li><li>Weekend: weekends</li></ul>
                     * 
                     */
                    void SetApplicableDay(const std::string& _applicableDay);

                    /**
                     * 判断参数 ApplicableDay 是否已赋值
                     * @return ApplicableDay 是否已赋值
                     * 
                     */
                    bool ApplicableDayHasBeenSet() const;

                    /**
                     * 获取<p>Start time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, inclusive.</p><p>Parameter format: HH:MM</p>
                     * @return StartTime <p>Start time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, inclusive.</p><p>Parameter format: HH:MM</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, inclusive.</p><p>Parameter format: HH:MM</p>
                     * @param _startTime <p>Start time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, inclusive.</p><p>Parameter format: HH:MM</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>End time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, exclusive. <code>00:00</code> to <code>00:00</code> indicates the whole day. Other identical start and end times are invalid. An end time earlier than the start time indicates crossing midnight.</p><p>Parameter format: HH:MM</p>
                     * @return EndTime <p>End time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, exclusive. <code>00:00</code> to <code>00:00</code> indicates the whole day. Other identical start and end times are invalid. An end time earlier than the start time indicates crossing midnight.</p><p>Parameter format: HH:MM</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, exclusive. <code>00:00</code> to <code>00:00</code> indicates the whole day. Other identical start and end times are invalid. An end time earlier than the start time indicates crossing midnight.</p><p>Parameter format: HH:MM</p>
                     * @param _endTime <p>End time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, exclusive. <code>00:00</code> to <code>00:00</code> indicates the whole day. Other identical start and end times are invalid. An end time earlier than the start time indicates crossing midnight.</p><p>Parameter format: HH:MM</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Model input unit price.</p>
                     * @return InputPrice <p>Model input unit price.</p>
                     * 
                     */
                    std::string GetInputPrice() const;

                    /**
                     * 设置<p>Model input unit price.</p>
                     * @param _inputPrice <p>Model input unit price.</p>
                     * 
                     */
                    void SetInputPrice(const std::string& _inputPrice);

                    /**
                     * 判断参数 InputPrice 是否已赋值
                     * @return InputPrice 是否已赋值
                     * 
                     */
                    bool InputPriceHasBeenSet() const;

                    /**
                     * 获取<p>Model output unit price.</p>
                     * @return OutputPrice <p>Model output unit price.</p>
                     * 
                     */
                    std::string GetOutputPrice() const;

                    /**
                     * 设置<p>Model output unit price.</p>
                     * @param _outputPrice <p>Model output unit price.</p>
                     * 
                     */
                    void SetOutputPrice(const std::string& _outputPrice);

                    /**
                     * 判断参数 OutputPrice 是否已赋值
                     * @return OutputPrice 是否已赋值
                     * 
                     */
                    bool OutputPriceHasBeenSet() const;

                    /**
                     * 获取<p>Cache hit model input unit price.</p>
                     * @return CachedInputPrice <p>Cache hit model input unit price.</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>Cache hit model input unit price.</p>
                     * @param _cachedInputPrice <p>Cache hit model input unit price.</p>
                     * 
                     */
                    void SetCachedInputPrice(const std::string& _cachedInputPrice);

                    /**
                     * 判断参数 CachedInputPrice 是否已赋值
                     * @return CachedInputPrice 是否已赋值
                     * 
                     */
                    bool CachedInputPriceHasBeenSet() const;

                private:

                    /**
                     * <p>Time period sequence number. Valid values: 1 to 10. Within the same <code>TimePeriods</code> array, the sequence numbers must be consecutive starting from 1.</p><p>Valid values: [1, 10]</p>
                     */
                    uint64_t m_periodIndex;
                    bool m_periodIndexHasBeenSet;

                    /**
                     * <p>Display name of the billing period. Different periods can use the same name.</p>
                     */
                    std::string m_periodName;
                    bool m_periodNameHasBeenSet;

                    /**
                     * <p>Applicable days: <code>Everyday</code> (every day), <code>Weekday</code> (Monday to Friday), or <code>Weekend</code> (Saturday and Sunday). Determined by the request timestamp and the instance time zone.</p><p>Enumeration values:</p><ul><li>Everyday: every day</li><li>Weekday: workdays</li><li>Weekend: weekends</li></ul>
                     */
                    std::string m_applicableDay;
                    bool m_applicableDayHasBeenSet;

                    /**
                     * <p>Start time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, inclusive.</p><p>Parameter format: HH:MM</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time in the time zone of the gateway instance. Strictly use the <code>HH:MM</code> format. Valid values: <code>00:00</code> to <code>23:59</code>, exclusive. <code>00:00</code> to <code>00:00</code> indicates the whole day. Other identical start and end times are invalid. An end time earlier than the start time indicates crossing midnight.</p><p>Parameter format: HH:MM</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Model input unit price.</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>Model output unit price.</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                    /**
                     * <p>Cache hit model input unit price.</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELPRICETIMEPERIODITEM_H_
