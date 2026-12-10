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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_METACOLLECTTRIGGERCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_METACOLLECTTRIGGERCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Metadata collection scheduling configuration.
                */
                class MetaCollectTriggerConfig : public AbstractModel
                {
                public:
                    MetaCollectTriggerConfig();
                    ~MetaCollectTriggerConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Cycle type. Required. Valid values:</p><ul><li>ONE_TIME_CYCLE: one-time (not triggered periodically; it runs once immediately upon creation, and CrontabExpression is not specified)</li><li>HOUR_CYCLE: hourly, with CrontabExpression in the format of 0 30 * * * ?</li><li>DAY_CYCLE: daily, with CrontabExpression in the format of 0 0 2 * * ?</li><li>WEEK_CYCLE: weekly, with CrontabExpression in the format of 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE: monthly, with CrontabExpression in the format of 0 0 2 1,15,L * ?</li></ul><p>Minute-level and year-level cycles are not supported. The minimum trigger interval is 1 hour.</p>
                     * @return CycleType <p>Cycle type. Required. Valid values:</p><ul><li>ONE_TIME_CYCLE: one-time (not triggered periodically; it runs once immediately upon creation, and CrontabExpression is not specified)</li><li>HOUR_CYCLE: hourly, with CrontabExpression in the format of 0 30 * * * ?</li><li>DAY_CYCLE: daily, with CrontabExpression in the format of 0 0 2 * * ?</li><li>WEEK_CYCLE: weekly, with CrontabExpression in the format of 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE: monthly, with CrontabExpression in the format of 0 0 2 1,15,L * ?</li></ul><p>Minute-level and year-level cycles are not supported. The minimum trigger interval is 1 hour.</p>
                     * 
                     */
                    std::string GetCycleType() const;

                    /**
                     * 设置<p>Cycle type. Required. Valid values:</p><ul><li>ONE_TIME_CYCLE: one-time (not triggered periodically; it runs once immediately upon creation, and CrontabExpression is not specified)</li><li>HOUR_CYCLE: hourly, with CrontabExpression in the format of 0 30 * * * ?</li><li>DAY_CYCLE: daily, with CrontabExpression in the format of 0 0 2 * * ?</li><li>WEEK_CYCLE: weekly, with CrontabExpression in the format of 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE: monthly, with CrontabExpression in the format of 0 0 2 1,15,L * ?</li></ul><p>Minute-level and year-level cycles are not supported. The minimum trigger interval is 1 hour.</p>
                     * @param _cycleType <p>Cycle type. Required. Valid values:</p><ul><li>ONE_TIME_CYCLE: one-time (not triggered periodically; it runs once immediately upon creation, and CrontabExpression is not specified)</li><li>HOUR_CYCLE: hourly, with CrontabExpression in the format of 0 30 * * * ?</li><li>DAY_CYCLE: daily, with CrontabExpression in the format of 0 0 2 * * ?</li><li>WEEK_CYCLE: weekly, with CrontabExpression in the format of 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE: monthly, with CrontabExpression in the format of 0 0 2 1,15,L * ?</li></ul><p>Minute-level and year-level cycles are not supported. The minimum trigger interval is 1 hour.</p>
                     * 
                     */
                    void SetCycleType(const std::string& _cycleType);

                    /**
                     * 判断参数 CycleType 是否已赋值
                     * @return CycleType 是否已赋值
                     * 
                     */
                    bool CycleTypeHasBeenSet() const;

                    /**
                     * 获取<p>Configuration method. Optional. Only COMMON (regular, with the cycle configured by CycleType) is supported. If not specified, COMMON is used by default.</p>
                     * @return ConfigMode <p>Configuration method. Optional. Only COMMON (regular, with the cycle configured by CycleType) is supported. If not specified, COMMON is used by default.</p>
                     * 
                     */
                    std::string GetConfigMode() const;

                    /**
                     * 设置<p>Configuration method. Optional. Only COMMON (regular, with the cycle configured by CycleType) is supported. If not specified, COMMON is used by default.</p>
                     * @param _configMode <p>Configuration method. Optional. Only COMMON (regular, with the cycle configured by CycleType) is supported. If not specified, COMMON is used by default.</p>
                     * 
                     */
                    void SetConfigMode(const std::string& _configMode);

                    /**
                     * 判断参数 ConfigMode 是否已赋值
                     * @return ConfigMode 是否已赋值
                     * 
                     */
                    bool ConfigModeHasBeenSet() const;

                    /**
                     * 获取<p>Cron expression (Quartz 6 fields: second minute hour day month week). Required when CycleType is not ONE_TIME_CYCLE. It must be consistent with CycleType and the details of Minute / Hour / WeekDays / MonthDays.</p>
                     * @return CrontabExpression <p>Cron expression (Quartz 6 fields: second minute hour day month week). Required when CycleType is not ONE_TIME_CYCLE. It must be consistent with CycleType and the details of Minute / Hour / WeekDays / MonthDays.</p>
                     * 
                     */
                    std::string GetCrontabExpression() const;

                    /**
                     * 设置<p>Cron expression (Quartz 6 fields: second minute hour day month week). Required when CycleType is not ONE_TIME_CYCLE. It must be consistent with CycleType and the details of Minute / Hour / WeekDays / MonthDays.</p>
                     * @param _crontabExpression <p>Cron expression (Quartz 6 fields: second minute hour day month week). Required when CycleType is not ONE_TIME_CYCLE. It must be consistent with CycleType and the details of Minute / Hour / WeekDays / MonthDays.</p>
                     * 
                     */
                    void SetCrontabExpression(const std::string& _crontabExpression);

                    /**
                     * 判断参数 CrontabExpression 是否已赋值
                     * @return CrontabExpression 是否已赋值
                     * 
                     */
                    bool CrontabExpressionHasBeenSet() const;

                    /**
                     * 获取<p>Scheduling time zone (IANA time zone name). Optional, for example, Asia/Shanghai or UTC. If not specified, Asia/Shanghai is used by default.</p>
                     * @return SchedulerTimeZone <p>Scheduling time zone (IANA time zone name). Optional, for example, Asia/Shanghai or UTC. If not specified, Asia/Shanghai is used by default.</p>
                     * 
                     */
                    std::string GetSchedulerTimeZone() const;

                    /**
                     * 设置<p>Scheduling time zone (IANA time zone name). Optional, for example, Asia/Shanghai or UTC. If not specified, Asia/Shanghai is used by default.</p>
                     * @param _schedulerTimeZone <p>Scheduling time zone (IANA time zone name). Optional, for example, Asia/Shanghai or UTC. If not specified, Asia/Shanghai is used by default.</p>
                     * 
                     */
                    void SetSchedulerTimeZone(const std::string& _schedulerTimeZone);

                    /**
                     * 判断参数 SchedulerTimeZone 是否已赋值
                     * @return SchedulerTimeZone 是否已赋值
                     * 
                     */
                    bool SchedulerTimeZoneHasBeenSet() const;

                    /**
                     * 获取<p>Start time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit.</p>
                     * @return StartTime <p>Start time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit.</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit.</p>
                     * @param _startTime <p>Start time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit.</p>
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
                     * 获取<p>End time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit. If not 0, it must be greater than StartTime.</p>
                     * @return EndTime <p>End time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit. If not 0, it must be greater than StartTime.</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit. If not 0, it must be greater than StartTime.</p>
                     * @param _endTime <p>End time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit. If not 0, it must be greater than StartTime.</p>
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
                     * 获取<p>Cycle details - minute (0-59). Optional. Used for frontend display when CycleType is HOUR_CYCLE. It must be consistent with the minute field of CrontabExpression.</p>
                     * @return Minute <p>Cycle details - minute (0-59). Optional. Used for frontend display when CycleType is HOUR_CYCLE. It must be consistent with the minute field of CrontabExpression.</p>
                     * 
                     */
                    int64_t GetMinute() const;

                    /**
                     * 设置<p>Cycle details - minute (0-59). Optional. Used for frontend display when CycleType is HOUR_CYCLE. It must be consistent with the minute field of CrontabExpression.</p>
                     * @param _minute <p>Cycle details - minute (0-59). Optional. Used for frontend display when CycleType is HOUR_CYCLE. It must be consistent with the minute field of CrontabExpression.</p>
                     * 
                     */
                    void SetMinute(const int64_t& _minute);

                    /**
                     * 判断参数 Minute 是否已赋值
                     * @return Minute 是否已赋值
                     * 
                     */
                    bool MinuteHasBeenSet() const;

                    /**
                     * 获取<p>Cycle details - hour (0-23). Optional. Used for frontend display when CycleType is DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE. It must be consistent with the hour field of CrontabExpression.</p>
                     * @return Hour <p>Cycle details - hour (0-23). Optional. Used for frontend display when CycleType is DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE. It must be consistent with the hour field of CrontabExpression.</p>
                     * 
                     */
                    int64_t GetHour() const;

                    /**
                     * 设置<p>Cycle details - hour (0-23). Optional. Used for frontend display when CycleType is DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE. It must be consistent with the hour field of CrontabExpression.</p>
                     * @param _hour <p>Cycle details - hour (0-23). Optional. Used for frontend display when CycleType is DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE. It must be consistent with the hour field of CrontabExpression.</p>
                     * 
                     */
                    void SetHour(const int64_t& _hour);

                    /**
                     * 判断参数 Hour 是否已赋值
                     * @return Hour 是否已赋值
                     * 
                     */
                    bool HourHasBeenSet() const;

                    /**
                     * 获取<p>Cycle details - day of week. Optional. Used for frontend display when CycleType is WEEK_CYCLE. Valid values: 1-7 (1=Monday ... 7=Sunday). It must be consistent with the week field of CrontabExpression.</p>
                     * @return WeekDays <p>Cycle details - day of week. Optional. Used for frontend display when CycleType is WEEK_CYCLE. Valid values: 1-7 (1=Monday ... 7=Sunday). It must be consistent with the week field of CrontabExpression.</p>
                     * 
                     */
                    std::vector<int64_t> GetWeekDays() const;

                    /**
                     * 设置<p>Cycle details - day of week. Optional. Used for frontend display when CycleType is WEEK_CYCLE. Valid values: 1-7 (1=Monday ... 7=Sunday). It must be consistent with the week field of CrontabExpression.</p>
                     * @param _weekDays <p>Cycle details - day of week. Optional. Used for frontend display when CycleType is WEEK_CYCLE. Valid values: 1-7 (1=Monday ... 7=Sunday). It must be consistent with the week field of CrontabExpression.</p>
                     * 
                     */
                    void SetWeekDays(const std::vector<int64_t>& _weekDays);

                    /**
                     * 判断参数 WeekDays 是否已赋值
                     * @return WeekDays 是否已赋值
                     * 
                     */
                    bool WeekDaysHasBeenSet() const;

                    /**
                     * 获取<p>Cycle details - day of month. Optional. Used for frontend display when CycleType is MONTH_CYCLE. Valid values: 1-31. -1 indicates the end of the month (L in Cron). It must be consistent with the day field of CrontabExpression.</p>
                     * @return MonthDays <p>Cycle details - day of month. Optional. Used for frontend display when CycleType is MONTH_CYCLE. Valid values: 1-31. -1 indicates the end of the month (L in Cron). It must be consistent with the day field of CrontabExpression.</p>
                     * 
                     */
                    std::vector<int64_t> GetMonthDays() const;

                    /**
                     * 设置<p>Cycle details - day of month. Optional. Used for frontend display when CycleType is MONTH_CYCLE. Valid values: 1-31. -1 indicates the end of the month (L in Cron). It must be consistent with the day field of CrontabExpression.</p>
                     * @param _monthDays <p>Cycle details - day of month. Optional. Used for frontend display when CycleType is MONTH_CYCLE. Valid values: 1-31. -1 indicates the end of the month (L in Cron). It must be consistent with the day field of CrontabExpression.</p>
                     * 
                     */
                    void SetMonthDays(const std::vector<int64_t>& _monthDays);

                    /**
                     * 判断参数 MonthDays 是否已赋值
                     * @return MonthDays 是否已赋值
                     * 
                     */
                    bool MonthDaysHasBeenSet() const;

                private:

                    /**
                     * <p>Cycle type. Required. Valid values:</p><ul><li>ONE_TIME_CYCLE: one-time (not triggered periodically; it runs once immediately upon creation, and CrontabExpression is not specified)</li><li>HOUR_CYCLE: hourly, with CrontabExpression in the format of 0 30 * * * ?</li><li>DAY_CYCLE: daily, with CrontabExpression in the format of 0 0 2 * * ?</li><li>WEEK_CYCLE: weekly, with CrontabExpression in the format of 0 0 2 ? * MON,THU</li><li>MONTH_CYCLE: monthly, with CrontabExpression in the format of 0 0 2 1,15,L * ?</li></ul><p>Minute-level and year-level cycles are not supported. The minimum trigger interval is 1 hour.</p>
                     */
                    std::string m_cycleType;
                    bool m_cycleTypeHasBeenSet;

                    /**
                     * <p>Configuration method. Optional. Only COMMON (regular, with the cycle configured by CycleType) is supported. If not specified, COMMON is used by default.</p>
                     */
                    std::string m_configMode;
                    bool m_configModeHasBeenSet;

                    /**
                     * <p>Cron expression (Quartz 6 fields: second minute hour day month week). Required when CycleType is not ONE_TIME_CYCLE. It must be consistent with CycleType and the details of Minute / Hour / WeekDays / MonthDays.</p>
                     */
                    std::string m_crontabExpression;
                    bool m_crontabExpressionHasBeenSet;

                    /**
                     * <p>Scheduling time zone (IANA time zone name). Optional, for example, Asia/Shanghai or UTC. If not specified, Asia/Shanghai is used by default.</p>
                     */
                    std::string m_schedulerTimeZone;
                    bool m_schedulerTimeZoneHasBeenSet;

                    /**
                     * <p>Start time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit.</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>End time when the schedule takes effect (timestamp in milliseconds). Optional. 0 indicates no limit. If not 0, it must be greater than StartTime.</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Cycle details - minute (0-59). Optional. Used for frontend display when CycleType is HOUR_CYCLE. It must be consistent with the minute field of CrontabExpression.</p>
                     */
                    int64_t m_minute;
                    bool m_minuteHasBeenSet;

                    /**
                     * <p>Cycle details - hour (0-23). Optional. Used for frontend display when CycleType is DAY_CYCLE / WEEK_CYCLE / MONTH_CYCLE. It must be consistent with the hour field of CrontabExpression.</p>
                     */
                    int64_t m_hour;
                    bool m_hourHasBeenSet;

                    /**
                     * <p>Cycle details - day of week. Optional. Used for frontend display when CycleType is WEEK_CYCLE. Valid values: 1-7 (1=Monday ... 7=Sunday). It must be consistent with the week field of CrontabExpression.</p>
                     */
                    std::vector<int64_t> m_weekDays;
                    bool m_weekDaysHasBeenSet;

                    /**
                     * <p>Cycle details - day of month. Optional. Used for frontend display when CycleType is MONTH_CYCLE. Valid values: 1-31. -1 indicates the end of the month (L in Cron). It must be consistent with the day field of CrontabExpression.</p>
                     */
                    std::vector<int64_t> m_monthDays;
                    bool m_monthDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_METACOLLECTTRIGGERCONFIG_H_
