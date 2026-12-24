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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWTIMEWINDOWRULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWTIMEWINDOWRULE_H_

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
                * Single time window rule.
                */
                class AIGWTimeWindowRule : public AbstractModel
                {
                public:
                    AIGWTimeWindowRule();
                    ~AIGWTimeWindowRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Time window rule name.</p>
                     * @return Name <p>Time window rule name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Time window rule name.</p>
                     * @param _name <p>Time window rule name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Time window rule priority. If not specified, the default value 100 is used.</p>
                     * @return Priority <p>Time window rule priority. If not specified, the default value 100 is used.</p>
                     * 
                     */
                    int64_t GetPriority() const;

                    /**
                     * 设置<p>Time window rule priority. If not specified, the default value 100 is used.</p>
                     * @param _priority <p>Time window rule priority. If not specified, the default value 100 is used.</p>
                     * 
                     */
                    void SetPriority(const int64_t& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>List of days when the rule takes effect. 1 indicates Monday and 7 indicates Sunday.</p>
                     * @return Weekdays <p>List of days when the rule takes effect. 1 indicates Monday and 7 indicates Sunday.</p>
                     * 
                     */
                    std::vector<int64_t> GetWeekdays() const;

                    /**
                     * 设置<p>List of days when the rule takes effect. 1 indicates Monday and 7 indicates Sunday.</p>
                     * @param _weekdays <p>List of days when the rule takes effect. 1 indicates Monday and 7 indicates Sunday.</p>
                     * 
                     */
                    void SetWeekdays(const std::vector<int64_t>& _weekdays);

                    /**
                     * 判断参数 Weekdays 是否已赋值
                     * @return Weekdays 是否已赋值
                     * 
                     */
                    bool WeekdaysHasBeenSet() const;

                    /**
                     * 获取<p>Rule start time, in the format of HH:mm.</p>
                     * @return StartTime <p>Rule start time, in the format of HH:mm.</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Rule start time, in the format of HH:mm.</p>
                     * @param _startTime <p>Rule start time, in the format of HH:mm.</p>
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
                     * 获取<p>Rule end time, in the format of HH:mm.</p>
                     * @return EndTime <p>Rule end time, in the format of HH:mm.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>Rule end time, in the format of HH:mm.</p>
                     * @param _endTime <p>Rule end time, in the format of HH:mm.</p>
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
                     * 获取<p>Read-only. Indicates whether the current time in the gateway time zone matches the rule. This field is ignored when passed in a request.</p>
                     * @return CurrentHit <p>Read-only. Indicates whether the current time in the gateway time zone matches the rule. This field is ignored when passed in a request.</p>
                     * 
                     */
                    bool GetCurrentHit() const;

                    /**
                     * 设置<p>Read-only. Indicates whether the current time in the gateway time zone matches the rule. This field is ignored when passed in a request.</p>
                     * @param _currentHit <p>Read-only. Indicates whether the current time in the gateway time zone matches the rule. This field is ignored when passed in a request.</p>
                     * 
                     */
                    void SetCurrentHit(const bool& _currentHit);

                    /**
                     * 判断参数 CurrentHit 是否已赋值
                     * @return CurrentHit 是否已赋值
                     * 
                     */
                    bool CurrentHitHasBeenSet() const;

                private:

                    /**
                     * <p>Time window rule name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Time window rule priority. If not specified, the default value 100 is used.</p>
                     */
                    int64_t m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>List of days when the rule takes effect. 1 indicates Monday and 7 indicates Sunday.</p>
                     */
                    std::vector<int64_t> m_weekdays;
                    bool m_weekdaysHasBeenSet;

                    /**
                     * <p>Rule start time, in the format of HH:mm.</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Rule end time, in the format of HH:mm.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Read-only. Indicates whether the current time in the gateway time zone matches the rule. This field is ignored when passed in a request.</p>
                     */
                    bool m_currentHit;
                    bool m_currentHitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWTIMEWINDOWRULE_H_
