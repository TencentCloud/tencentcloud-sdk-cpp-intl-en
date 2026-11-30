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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_AUTOSNAPSHOTPOLICYINFO_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_AUTOSNAPSHOTPOLICYINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cfs/v20190719/model/FileSystemByPolicy.h>
#include <tencentcloud/cfs/v20190719/model/TagInfo.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * Snapshot policy information
                */
                class AutoSnapshotPolicyInfo : public AbstractModel
                {
                public:
                    AutoSnapshotPolicyInfo();
                    ~AutoSnapshotPolicyInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Snapshot policy ID
                     * @return AutoSnapshotPolicyId Snapshot policy ID
                     * 
                     */
                    std::string GetAutoSnapshotPolicyId() const;

                    /**
                     * 设置Snapshot policy ID
                     * @param _autoSnapshotPolicyId Snapshot policy ID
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
                     * 获取Snapshot policy name
                     * @return PolicyName Snapshot policy name
                     * 
                     */
                    std::string GetPolicyName() const;

                    /**
                     * 设置Snapshot policy name
                     * @param _policyName Snapshot policy name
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
                     * 获取Snapshot policy creation time
                     * @return CreationTime Snapshot policy creation time
                     * 
                     */
                    std::string GetCreationTime() const;

                    /**
                     * 设置Snapshot policy creation time
                     * @param _creationTime Snapshot policy creation time
                     * 
                     */
                    void SetCreationTime(const std::string& _creationTime);

                    /**
                     * 判断参数 CreationTime 是否已赋值
                     * @return CreationTime 是否已赋值
                     * 
                     */
                    bool CreationTimeHasBeenSet() const;

                    /**
                     * 获取Number of Associated File Systems
                     * @return FileSystemNums Number of Associated File Systems
                     * 
                     */
                    uint64_t GetFileSystemNums() const;

                    /**
                     * 设置Number of Associated File Systems
                     * @param _fileSystemNums Number of Associated File Systems
                     * 
                     */
                    void SetFileSystemNums(const uint64_t& _fileSystemNums);

                    /**
                     * 判断参数 FileSystemNums 是否已赋值
                     * @return FileSystemNums 是否已赋值
                     * 
                     */
                    bool FileSystemNumsHasBeenSet() const;

                    /**
                     * 获取Day of the week for scheduled snapshot backups. This parameter is mutually exclusive with DayOfMonth and IntervalDays.
                     * @return DayOfWeek Day of the week for scheduled snapshot backups. This parameter is mutually exclusive with DayOfMonth and IntervalDays.
                     * 
                     */
                    std::string GetDayOfWeek() const;

                    /**
                     * 设置Day of the week for scheduled snapshot backups. This parameter is mutually exclusive with DayOfMonth and IntervalDays.
                     * @param _dayOfWeek Day of the week for scheduled snapshot backups. This parameter is mutually exclusive with DayOfMonth and IntervalDays.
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
                     * 获取Next snapshot trigger time
                     * @return NextActiveTime Next snapshot trigger time
                     * 
                     */
                    std::string GetNextActiveTime() const;

                    /**
                     * 设置Next snapshot trigger time
                     * @param _nextActiveTime Next snapshot trigger time
                     * 
                     */
                    void SetNextActiveTime(const std::string& _nextActiveTime);

                    /**
                     * 判断参数 NextActiveTime 是否已赋值
                     * @return NextActiveTime 是否已赋值
                     * 
                     */
                    bool NextActiveTimeHasBeenSet() const;

                    /**
                     * 获取Snapshot policy status. available indicates that the snapshot policy is in a normal state. This is the only status.
                     * @return Status Snapshot policy status. available indicates that the snapshot policy is in a normal state. This is the only status.
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置Snapshot policy status. available indicates that the snapshot policy is in a normal state. This is the only status.
                     * @param _status Snapshot policy status. available indicates that the snapshot policy is in a normal state. This is the only status.
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取Account ID.
                     * @return AppId Account ID.
                     * 
                     */
                    uint64_t GetAppId() const;

                    /**
                     * 设置Account ID.
                     * @param _appId Account ID.
                     * 
                     */
                    void SetAppId(const uint64_t& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取Retention period.
                     * @return AliveDays Retention period.
                     * 
                     */
                    uint64_t GetAliveDays() const;

                    /**
                     * 设置Retention period.
                     * @param _aliveDays Retention period.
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
                     * 获取Region.
                     * @return RegionName Region.
                     * 
                     */
                    std::string GetRegionName() const;

                    /**
                     * 设置Region.
                     * @param _regionName Region.
                     * 
                     */
                    void SetRegionName(const std::string& _regionName);

                    /**
                     * 判断参数 RegionName 是否已赋值
                     * @return RegionName 是否已赋值
                     * 
                     */
                    bool RegionNameHasBeenSet() const;

                    /**
                     * 获取File System Information
                     * @return FileSystems File System Information
                     * 
                     */
                    std::vector<FileSystemByPolicy> GetFileSystems() const;

                    /**
                     * 设置File System Information
                     * @param _fileSystems File System Information
                     * 
                     */
                    void SetFileSystems(const std::vector<FileSystemByPolicy>& _fileSystems);

                    /**
                     * 判断参数 FileSystems 是否已赋值
                     * @return FileSystems 是否已赋值
                     * 
                     */
                    bool FileSystemsHasBeenSet() const;

                    /**
                     * 获取Day of the month for scheduled snapshot backups. This parameter is mutually exclusive with DayOfWeek and IntervalDays.
                     * @return DayOfMonth Day of the month for scheduled snapshot backups. This parameter is mutually exclusive with DayOfWeek and IntervalDays.
                     * 
                     */
                    std::string GetDayOfMonth() const;

                    /**
                     * 设置Day of the month for scheduled snapshot backups. This parameter is mutually exclusive with DayOfWeek and IntervalDays.
                     * @param _dayOfMonth Day of the month for scheduled snapshot backups. This parameter is mutually exclusive with DayOfWeek and IntervalDays.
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
                     * 获取Interval in days for scheduled snapshots. The parameter range is 1-365 days. This parameter is mutually exclusive with DayOfMonth and DayOfWeek.
                     * @return IntervalDays Interval in days for scheduled snapshots. The parameter range is 1-365 days. This parameter is mutually exclusive with DayOfMonth and DayOfWeek.
                     * 
                     */
                    uint64_t GetIntervalDays() const;

                    /**
                     * 设置Interval in days for scheduled snapshots. The parameter range is 1-365 days. This parameter is mutually exclusive with DayOfMonth and DayOfWeek.
                     * @param _intervalDays Interval in days for scheduled snapshots. The parameter range is 1-365 days. This parameter is mutually exclusive with DayOfMonth and DayOfWeek.
                     * 
                     */
                    void SetIntervalDays(const uint64_t& _intervalDays);

                    /**
                     * 判断参数 IntervalDays 是否已赋值
                     * @return IntervalDays 是否已赋值
                     * 
                     */
                    bool IntervalDaysHasBeenSet() const;

                    /**
                     * 获取Retention period of cross-region snapshot replication, in days.
                     * @return CrossRegionsAliveDays Retention period of cross-region snapshot replication, in days.
                     * 
                     */
                    uint64_t GetCrossRegionsAliveDays() const;

                    /**
                     * 设置Retention period of cross-region snapshot replication, in days.
                     * @param _crossRegionsAliveDays Retention period of cross-region snapshot replication, in days.
                     * 
                     */
                    void SetCrossRegionsAliveDays(const uint64_t& _crossRegionsAliveDays);

                    /**
                     * 判断参数 CrossRegionsAliveDays 是否已赋值
                     * @return CrossRegionsAliveDays 是否已赋值
                     * 
                     */
                    bool CrossRegionsAliveDaysHasBeenSet() const;

                    /**
                     * 获取Snapshot policy tag
                     * @return Tags Snapshot policy tag
                     * 
                     */
                    std::vector<TagInfo> GetTags() const;

                    /**
                     * 设置Snapshot policy tag
                     * @param _tags Snapshot policy tag
                     * 
                     */
                    void SetTags(const std::vector<TagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * Snapshot policy ID
                     */
                    std::string m_autoSnapshotPolicyId;
                    bool m_autoSnapshotPolicyIdHasBeenSet;

                    /**
                     * Snapshot policy name
                     */
                    std::string m_policyName;
                    bool m_policyNameHasBeenSet;

                    /**
                     * Snapshot policy creation time
                     */
                    std::string m_creationTime;
                    bool m_creationTimeHasBeenSet;

                    /**
                     * Number of Associated File Systems
                     */
                    uint64_t m_fileSystemNums;
                    bool m_fileSystemNumsHasBeenSet;

                    /**
                     * Day of the week for scheduled snapshot backups. This parameter is mutually exclusive with DayOfMonth and IntervalDays.
                     */
                    std::string m_dayOfWeek;
                    bool m_dayOfWeekHasBeenSet;

                    /**
                     * Hour for scheduled snapshot backups
                     */
                    std::string m_hour;
                    bool m_hourHasBeenSet;

                    /**
                     * Whether the scheduled snapshot feature is activated. 1 indicates activated; 0 indicates not activated.
                     */
                    uint64_t m_isActivated;
                    bool m_isActivatedHasBeenSet;

                    /**
                     * Next snapshot trigger time
                     */
                    std::string m_nextActiveTime;
                    bool m_nextActiveTimeHasBeenSet;

                    /**
                     * Snapshot policy status. available indicates that the snapshot policy is in a normal state. This is the only status.
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * Account ID.
                     */
                    uint64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * Retention period.
                     */
                    uint64_t m_aliveDays;
                    bool m_aliveDaysHasBeenSet;

                    /**
                     * Region.
                     */
                    std::string m_regionName;
                    bool m_regionNameHasBeenSet;

                    /**
                     * File System Information
                     */
                    std::vector<FileSystemByPolicy> m_fileSystems;
                    bool m_fileSystemsHasBeenSet;

                    /**
                     * Day of the month for scheduled snapshot backups. This parameter is mutually exclusive with DayOfWeek and IntervalDays.
                     */
                    std::string m_dayOfMonth;
                    bool m_dayOfMonthHasBeenSet;

                    /**
                     * Interval in days for scheduled snapshots. The parameter range is 1-365 days. This parameter is mutually exclusive with DayOfMonth and DayOfWeek.
                     */
                    uint64_t m_intervalDays;
                    bool m_intervalDaysHasBeenSet;

                    /**
                     * Retention period of cross-region snapshot replication, in days.
                     */
                    uint64_t m_crossRegionsAliveDays;
                    bool m_crossRegionsAliveDaysHasBeenSet;

                    /**
                     * Snapshot policy tag
                     */
                    std::vector<TagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_AUTOSNAPSHOTPOLICYINFO_H_
