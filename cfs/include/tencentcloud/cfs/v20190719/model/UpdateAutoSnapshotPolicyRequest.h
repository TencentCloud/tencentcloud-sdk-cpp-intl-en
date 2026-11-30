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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_UPDATEAUTOSNAPSHOTPOLICYREQUEST_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_UPDATEAUTOSNAPSHOTPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * UpdateAutoSnapshotPolicy request structure.
                */
                class UpdateAutoSnapshotPolicyRequest : public AbstractModel
                {
                public:
                    UpdateAutoSnapshotPolicyRequest();
                    ~UpdateAutoSnapshotPolicyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取ID of the snapshot policy to unbind, which can be obtained through [DescribeAutoSnapshotPolicies](https://www.tencentcloud.com/document/api/582/80208?from_cn_redirect=1).
                     * @return AutoSnapshotPolicyId ID of the snapshot policy to unbind, which can be obtained through [DescribeAutoSnapshotPolicies](https://www.tencentcloud.com/document/api/582/80208?from_cn_redirect=1).
                     * 
                     */
                    std::string GetAutoSnapshotPolicyId() const;

                    /**
                     * 设置ID of the snapshot policy to unbind, which can be obtained through [DescribeAutoSnapshotPolicies](https://www.tencentcloud.com/document/api/582/80208?from_cn_redirect=1).
                     * @param _autoSnapshotPolicyId ID of the snapshot policy to unbind, which can be obtained through [DescribeAutoSnapshotPolicies](https://www.tencentcloud.com/document/api/582/80208?from_cn_redirect=1).
                     * 
                     */
                    void SetAutoSnapshotPolicyId(const std::string& _autoSnapshotPolicyId);

                    /**
                     * 判断参数 AutoSnapshotPolicyId 是否已赋值
                     * @return AutoSnapshotPolicyId 是否已赋值
                     * 
                     */
                    bool AutoSnapshotPolicyIdHasBeenSet() const;

                    /**
                     * 获取Snapshot policy name, up to 64 characters.
                     * @return PolicyName Snapshot policy name, up to 64 characters.
                     * 
                     */
                    std::string GetPolicyName() const;

                    /**
                     * 设置Snapshot policy name, up to 64 characters.
                     * @param _policyName Snapshot policy name, up to 64 characters.
                     * 
                     */
                    void SetPolicyName(const std::string& _policyName);

                    /**
                     * 判断参数 PolicyName 是否已赋值
                     * @return PolicyName 是否已赋值
                     * 
                     */
                    bool PolicyNameHasBeenSet() const;

                    /**
                     * 获取Scheduled snapshot backup by day of the week. 1 indicates Monday and 7 indicates Sunday. Choose one among this parameter, DayOfMonth, and IntervalDays.
                     * @return DayOfWeek Scheduled snapshot backup by day of the week. 1 indicates Monday and 7 indicates Sunday. Choose one among this parameter, DayOfMonth, and IntervalDays.
                     * 
                     */
                    std::string GetDayOfWeek() const;

                    /**
                     * 设置Scheduled snapshot backup by day of the week. 1 indicates Monday and 7 indicates Sunday. Choose one among this parameter, DayOfMonth, and IntervalDays.
                     * @param _dayOfWeek Scheduled snapshot backup by day of the week. 1 indicates Monday and 7 indicates Sunday. Choose one among this parameter, DayOfMonth, and IntervalDays.
                     * 
                     */
                    void SetDayOfWeek(const std::string& _dayOfWeek);

                    /**
                     * 判断参数 DayOfWeek 是否已赋值
                     * @return DayOfWeek 是否已赋值
                     * 
                     */
                    bool DayOfWeekHasBeenSet() const;

                    /**
                     * 获取Hour for scheduled snapshot backups
                     * @return Hour Hour for scheduled snapshot backups
                     * 
                     */
                    std::string GetHour() const;

                    /**
                     * 设置Hour for scheduled snapshot backups
                     * @param _hour Hour for scheduled snapshot backups
                     * 
                     */
                    void SetHour(const std::string& _hour);

                    /**
                     * 判断参数 Hour 是否已赋值
                     * @return Hour 是否已赋值
                     * 
                     */
                    bool HourHasBeenSet() const;

                    /**
                     * 获取Snapshot retention period in days.
                     * @return AliveDays Snapshot retention period in days.
                     * 
                     */
                    uint64_t GetAliveDays() const;

                    /**
                     * 设置Snapshot retention period in days.
                     * @param _aliveDays Snapshot retention period in days.
                     * 
                     */
                    void SetAliveDays(const uint64_t& _aliveDays);

                    /**
                     * 判断参数 AliveDays 是否已赋值
                     * @return AliveDays 是否已赋值
                     * 
                     */
                    bool AliveDaysHasBeenSet() const;

                    /**
                     * 获取Whether the scheduled snapshot feature is activated. 1 indicates activated; 0 indicates not activated.
                     * @return IsActivated Whether the scheduled snapshot feature is activated. 1 indicates activated; 0 indicates not activated.
                     * 
                     */
                    uint64_t GetIsActivated() const;

                    /**
                     * 设置Whether the scheduled snapshot feature is activated. 1 indicates activated; 0 indicates not activated.
                     * @param _isActivated Whether the scheduled snapshot feature is activated. 1 indicates activated; 0 indicates not activated.
                     * 
                     */
                    void SetIsActivated(const uint64_t& _isActivated);

                    /**
                     * 判断参数 IsActivated 是否已赋值
                     * @return IsActivated 是否已赋值
                     * 
                     */
                    bool IsActivatedHasBeenSet() const;

                    /**
                     * 获取Day of the month for scheduled snapshot creation. Choose one among this parameter, DayOfWeek, and IntervalDays.
                     * @return DayOfMonth Day of the month for scheduled snapshot creation. Choose one among this parameter, DayOfWeek, and IntervalDays.
                     * 
                     */
                    std::string GetDayOfMonth() const;

                    /**
                     * 设置Day of the month for scheduled snapshot creation. Choose one among this parameter, DayOfWeek, and IntervalDays.
                     * @param _dayOfMonth Day of the month for scheduled snapshot creation. Choose one among this parameter, DayOfWeek, and IntervalDays.
                     * 
                     */
                    void SetDayOfMonth(const std::string& _dayOfMonth);

                    /**
                     * 判断参数 DayOfMonth 是否已赋值
                     * @return DayOfMonth 是否已赋值
                     * 
                     */
                    bool DayOfMonthHasBeenSet() const;

                    /**
                     * 获取Interval in days for scheduled snapshots. Choose one among this parameter, DayOfWeek, and DayOfMonth.
                     * @return IntervalDays Interval in days for scheduled snapshots. Choose one among this parameter, DayOfWeek, and DayOfMonth.
                     * 
                     */
                    uint64_t GetIntervalDays() const;

                    /**
                     * 设置Interval in days for scheduled snapshots. Choose one among this parameter, DayOfWeek, and DayOfMonth.
                     * @param _intervalDays Interval in days for scheduled snapshots. Choose one among this parameter, DayOfWeek, and DayOfMonth.
                     * 
                     */
                    void SetIntervalDays(const uint64_t& _intervalDays);

                    /**
                     * 判断参数 IntervalDays 是否已赋值
                     * @return IntervalDays 是否已赋值
                     * 
                     */
                    bool IntervalDaysHasBeenSet() const;

                private:

                    /**
                     * ID of the snapshot policy to unbind, which can be obtained through [DescribeAutoSnapshotPolicies](https://www.tencentcloud.com/document/api/582/80208?from_cn_redirect=1).
                     */
                    std::string m_autoSnapshotPolicyId;
                    bool m_autoSnapshotPolicyIdHasBeenSet;

                    /**
                     * Snapshot policy name, up to 64 characters.
                     */
                    std::string m_policyName;
                    bool m_policyNameHasBeenSet;

                    /**
                     * Scheduled snapshot backup by day of the week. 1 indicates Monday and 7 indicates Sunday. Choose one among this parameter, DayOfMonth, and IntervalDays.
                     */
                    std::string m_dayOfWeek;
                    bool m_dayOfWeekHasBeenSet;

                    /**
                     * Hour for scheduled snapshot backups
                     */
                    std::string m_hour;
                    bool m_hourHasBeenSet;

                    /**
                     * Snapshot retention period in days.
                     */
                    uint64_t m_aliveDays;
                    bool m_aliveDaysHasBeenSet;

                    /**
                     * Whether the scheduled snapshot feature is activated. 1 indicates activated; 0 indicates not activated.
                     */
                    uint64_t m_isActivated;
                    bool m_isActivatedHasBeenSet;

                    /**
                     * Day of the month for scheduled snapshot creation. Choose one among this parameter, DayOfWeek, and IntervalDays.
                     */
                    std::string m_dayOfMonth;
                    bool m_dayOfMonthHasBeenSet;

                    /**
                     * Interval in days for scheduled snapshots. Choose one among this parameter, DayOfWeek, and DayOfMonth.
                     */
                    uint64_t m_intervalDays;
                    bool m_intervalDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_UPDATEAUTOSNAPSHOTPOLICYREQUEST_H_
