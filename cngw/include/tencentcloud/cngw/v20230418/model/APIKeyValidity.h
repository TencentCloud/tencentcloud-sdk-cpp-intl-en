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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_APIKEYVALIDITY_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_APIKEYVALIDITY_H_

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
                * Validity period configuration of the consumer's private API Key.
                */
                class APIKeyValidity : public AbstractModel
                {
                public:
                    APIKeyValidity();
                    ~APIKeyValidity() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Validity period mode: Permanent, Date, or Duration. This parameter is required and case-sensitive.</p>
                     * @return Mode <p>Validity period mode: Permanent, Date, or Duration. This parameter is required and case-sensitive.</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>Validity period mode: Permanent, Date, or Duration. This parameter is required and case-sensitive.</p>
                     * @param _mode <p>Validity period mode: Permanent, Date, or Duration. This parameter is required and case-sensitive.</p>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>Required when Mode=Date, in the format YYYY-MM-DD. The expiration time is calculated as the last valid integer second of the day in the specified TimeZone. This parameter is not allowed for other modes. The final expiration time cannot exceed five calendar years.</p>
                     * @return Date <p>Required when Mode=Date, in the format YYYY-MM-DD. The expiration time is calculated as the last valid integer second of the day in the specified TimeZone. This parameter is not allowed for other modes. The final expiration time cannot exceed five calendar years.</p>
                     * 
                     */
                    std::string GetDate() const;

                    /**
                     * 设置<p>Required when Mode=Date, in the format YYYY-MM-DD. The expiration time is calculated as the last valid integer second of the day in the specified TimeZone. This parameter is not allowed for other modes. The final expiration time cannot exceed five calendar years.</p>
                     * @param _date <p>Required when Mode=Date, in the format YYYY-MM-DD. The expiration time is calculated as the last valid integer second of the day in the specified TimeZone. This parameter is not allowed for other modes. The final expiration time cannot exceed five calendar years.</p>
                     * 
                     */
                    void SetDate(const std::string& _date);

                    /**
                     * 判断参数 Date 是否已赋值
                     * @return Date 是否已赋值
                     * 
                     */
                    bool DateHasBeenSet() const;

                    /**
                     * 获取<p>Required when Mode=Duration. It must be a positive integer. The maximum value is 1827 when Unit=Day, 60 when Unit=Month, and 5 when Unit=Year. The final expiration time cannot exceed five calendar years. This parameter is not allowed for other modes.</p>
                     * @return Amount <p>Required when Mode=Duration. It must be a positive integer. The maximum value is 1827 when Unit=Day, 60 when Unit=Month, and 5 when Unit=Year. The final expiration time cannot exceed five calendar years. This parameter is not allowed for other modes.</p>
                     * 
                     */
                    int64_t GetAmount() const;

                    /**
                     * 设置<p>Required when Mode=Duration. It must be a positive integer. The maximum value is 1827 when Unit=Day, 60 when Unit=Month, and 5 when Unit=Year. The final expiration time cannot exceed five calendar years. This parameter is not allowed for other modes.</p>
                     * @param _amount <p>Required when Mode=Duration. It must be a positive integer. The maximum value is 1827 when Unit=Day, 60 when Unit=Month, and 5 when Unit=Year. The final expiration time cannot exceed five calendar years. This parameter is not allowed for other modes.</p>
                     * 
                     */
                    void SetAmount(const int64_t& _amount);

                    /**
                     * 判断参数 Amount 是否已赋值
                     * @return Amount 是否已赋值
                     * 
                     */
                    bool AmountHasBeenSet() const;

                    /**
                     * 获取<p>Required when Mode=Duration. Valid values: Day, Month, and Year. This parameter is not allowed for other modes.</p>
                     * @return Unit <p>Required when Mode=Duration. Valid values: Day, Month, and Year. This parameter is not allowed for other modes.</p>
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置<p>Required when Mode=Duration. Valid values: Day, Month, and Year. This parameter is not allowed for other modes.</p>
                     * @param _unit <p>Required when Mode=Duration. Valid values: Day, Month, and Year. This parameter is not allowed for other modes.</p>
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取<p>Required when Mode=Date or Duration. It must be an IANA time zone, for example, Asia/Shanghai. Empty values or Local are not accepted. This parameter is not allowed in Permanent mode.</p>
                     * @return TimeZone <p>Required when Mode=Date or Duration. It must be an IANA time zone, for example, Asia/Shanghai. Empty values or Local are not accepted. This parameter is not allowed in Permanent mode.</p>
                     * 
                     */
                    std::string GetTimeZone() const;

                    /**
                     * 设置<p>Required when Mode=Date or Duration. It must be an IANA time zone, for example, Asia/Shanghai. Empty values or Local are not accepted. This parameter is not allowed in Permanent mode.</p>
                     * @param _timeZone <p>Required when Mode=Date or Duration. It must be an IANA time zone, for example, Asia/Shanghai. Empty values or Local are not accepted. This parameter is not allowed in Permanent mode.</p>
                     * 
                     */
                    void SetTimeZone(const std::string& _timeZone);

                    /**
                     * 判断参数 TimeZone 是否已赋值
                     * @return TimeZone 是否已赋值
                     * 
                     */
                    bool TimeZoneHasBeenSet() const;

                    /**
                     * 获取<p>Days before expiration to send reminders. Defaults to [30,7,1] when omitted for limited validity periods. It supports up to 10 unique integers in the range of 1–1827, stored in descending order. To disable reminders, explicitly set DisableReminder=true. The backend supports an empty array to disable reminders, but TencentCloud API forwarding may omit empty arrays, so [] alone cannot be relied on to express the intent to disable reminders. In Permanent mode, only an empty reminder configuration is allowed.</p>
                     * @return ReminderDays <p>Days before expiration to send reminders. Defaults to [30,7,1] when omitted for limited validity periods. It supports up to 10 unique integers in the range of 1–1827, stored in descending order. To disable reminders, explicitly set DisableReminder=true. The backend supports an empty array to disable reminders, but TencentCloud API forwarding may omit empty arrays, so [] alone cannot be relied on to express the intent to disable reminders. In Permanent mode, only an empty reminder configuration is allowed.</p>
                     * 
                     */
                    std::vector<int64_t> GetReminderDays() const;

                    /**
                     * 设置<p>Days before expiration to send reminders. Defaults to [30,7,1] when omitted for limited validity periods. It supports up to 10 unique integers in the range of 1–1827, stored in descending order. To disable reminders, explicitly set DisableReminder=true. The backend supports an empty array to disable reminders, but TencentCloud API forwarding may omit empty arrays, so [] alone cannot be relied on to express the intent to disable reminders. In Permanent mode, only an empty reminder configuration is allowed.</p>
                     * @param _reminderDays <p>Days before expiration to send reminders. Defaults to [30,7,1] when omitted for limited validity periods. It supports up to 10 unique integers in the range of 1–1827, stored in descending order. To disable reminders, explicitly set DisableReminder=true. The backend supports an empty array to disable reminders, but TencentCloud API forwarding may omit empty arrays, so [] alone cannot be relied on to express the intent to disable reminders. In Permanent mode, only an empty reminder configuration is allowed.</p>
                     * 
                     */
                    void SetReminderDays(const std::vector<int64_t>& _reminderDays);

                    /**
                     * 判断参数 ReminderDays 是否已赋值
                     * @return ReminderDays 是否已赋值
                     * 
                     */
                    bool ReminderDaysHasBeenSet() const;

                    /**
                     * 获取<p>Whether to disable expiration reminders. When set to true, the reminder days are cleared. ReminderDays must be omitted or passed as an empty array, and cannot be set together with a non-empty ReminderDays. When set to false or omitted, the ReminderDays rules apply. For limited validity periods, if ReminderDays is not passed, it defaults to [30,7,1]. This field does not modify the key's validity period, enablement status, or plaintext display count.</p>
                     * @return DisableReminder <p>Whether to disable expiration reminders. When set to true, the reminder days are cleared. ReminderDays must be omitted or passed as an empty array, and cannot be set together with a non-empty ReminderDays. When set to false or omitted, the ReminderDays rules apply. For limited validity periods, if ReminderDays is not passed, it defaults to [30,7,1]. This field does not modify the key's validity period, enablement status, or plaintext display count.</p>
                     * 
                     */
                    bool GetDisableReminder() const;

                    /**
                     * 设置<p>Whether to disable expiration reminders. When set to true, the reminder days are cleared. ReminderDays must be omitted or passed as an empty array, and cannot be set together with a non-empty ReminderDays. When set to false or omitted, the ReminderDays rules apply. For limited validity periods, if ReminderDays is not passed, it defaults to [30,7,1]. This field does not modify the key's validity period, enablement status, or plaintext display count.</p>
                     * @param _disableReminder <p>Whether to disable expiration reminders. When set to true, the reminder days are cleared. ReminderDays must be omitted or passed as an empty array, and cannot be set together with a non-empty ReminderDays. When set to false or omitted, the ReminderDays rules apply. For limited validity periods, if ReminderDays is not passed, it defaults to [30,7,1]. This field does not modify the key's validity period, enablement status, or plaintext display count.</p>
                     * 
                     */
                    void SetDisableReminder(const bool& _disableReminder);

                    /**
                     * 判断参数 DisableReminder 是否已赋值
                     * @return DisableReminder 是否已赋值
                     * 
                     */
                    bool DisableReminderHasBeenSet() const;

                private:

                    /**
                     * <p>Validity period mode: Permanent, Date, or Duration. This parameter is required and case-sensitive.</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>Required when Mode=Date, in the format YYYY-MM-DD. The expiration time is calculated as the last valid integer second of the day in the specified TimeZone. This parameter is not allowed for other modes. The final expiration time cannot exceed five calendar years.</p>
                     */
                    std::string m_date;
                    bool m_dateHasBeenSet;

                    /**
                     * <p>Required when Mode=Duration. It must be a positive integer. The maximum value is 1827 when Unit=Day, 60 when Unit=Month, and 5 when Unit=Year. The final expiration time cannot exceed five calendar years. This parameter is not allowed for other modes.</p>
                     */
                    int64_t m_amount;
                    bool m_amountHasBeenSet;

                    /**
                     * <p>Required when Mode=Duration. Valid values: Day, Month, and Year. This parameter is not allowed for other modes.</p>
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * <p>Required when Mode=Date or Duration. It must be an IANA time zone, for example, Asia/Shanghai. Empty values or Local are not accepted. This parameter is not allowed in Permanent mode.</p>
                     */
                    std::string m_timeZone;
                    bool m_timeZoneHasBeenSet;

                    /**
                     * <p>Days before expiration to send reminders. Defaults to [30,7,1] when omitted for limited validity periods. It supports up to 10 unique integers in the range of 1–1827, stored in descending order. To disable reminders, explicitly set DisableReminder=true. The backend supports an empty array to disable reminders, but TencentCloud API forwarding may omit empty arrays, so [] alone cannot be relied on to express the intent to disable reminders. In Permanent mode, only an empty reminder configuration is allowed.</p>
                     */
                    std::vector<int64_t> m_reminderDays;
                    bool m_reminderDaysHasBeenSet;

                    /**
                     * <p>Whether to disable expiration reminders. When set to true, the reminder days are cleared. ReminderDays must be omitted or passed as an empty array, and cannot be set together with a non-empty ReminderDays. When set to false or omitted, the ReminderDays rules apply. For limited validity periods, if ReminderDays is not passed, it defaults to [30,7,1]. This field does not modify the key's validity period, enablement status, or plaintext display count.</p>
                     */
                    bool m_disableReminder;
                    bool m_disableReminderHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_APIKEYVALIDITY_H_
