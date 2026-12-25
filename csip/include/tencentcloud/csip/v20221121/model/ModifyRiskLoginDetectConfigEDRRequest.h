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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYRISKLOGINDETECTCONFIGEDRREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYRISKLOGINDETECTCONFIGEDRREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyRiskLoginDetectConfigEDR request structure.
                */
                class ModifyRiskLoginDetectConfigEDRRequest : public AbstractModel
                {
                public:
                    ModifyRiskLoginDetectConfigEDRRequest();
                    ~ModifyRiskLoginDetectConfigEDRRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Overseas IP login switch: 0 - off, 1 - on</p>
                     * @return OverseasIPEnable <p>Overseas IP login switch: 0 - off, 1 - on</p>
                     * 
                     */
                    uint64_t GetOverseasIPEnable() const;

                    /**
                     * 设置<p>Overseas IP login switch: 0 - off, 1 - on</p>
                     * @param _overseasIPEnable <p>Overseas IP login switch: 0 - off, 1 - on</p>
                     * 
                     */
                    void SetOverseasIPEnable(const uint64_t& _overseasIPEnable);

                    /**
                     * 判断参数 OverseasIPEnable 是否已赋值
                     * @return OverseasIPEnable 是否已赋值
                     * 
                     */
                    bool OverseasIPEnableHasBeenSet() const;

                    /**
                     * 获取<p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @return OverseasIPLevel <p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    uint64_t GetOverseasIPLevel() const;

                    /**
                     * 设置<p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @param _overseasIPLevel <p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    void SetOverseasIPLevel(const uint64_t& _overseasIPLevel);

                    /**
                     * 判断参数 OverseasIPLevel 是否已赋值
                     * @return OverseasIPLevel 是否已赋值
                     * 
                     */
                    bool OverseasIPLevelHasBeenSet() const;

                    /**
                     * 获取<p>IP non-regular login location switch: 0 - off, 1 - on</p>
                     * @return UnusualAreaEnable <p>IP non-regular login location switch: 0 - off, 1 - on</p>
                     * 
                     */
                    uint64_t GetUnusualAreaEnable() const;

                    /**
                     * 设置<p>IP non-regular login location switch: 0 - off, 1 - on</p>
                     * @param _unusualAreaEnable <p>IP non-regular login location switch: 0 - off, 1 - on</p>
                     * 
                     */
                    void SetUnusualAreaEnable(const uint64_t& _unusualAreaEnable);

                    /**
                     * 判断参数 UnusualAreaEnable 是否已赋值
                     * @return UnusualAreaEnable 是否已赋值
                     * 
                     */
                    bool UnusualAreaEnableHasBeenSet() const;

                    /**
                     * 获取<p>Alarm level for IP login from an unusual location: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @return UnusualAreaLevel <p>Alarm level for IP login from an unusual location: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    uint64_t GetUnusualAreaLevel() const;

                    /**
                     * 设置<p>Alarm level for IP login from an unusual location: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @param _unusualAreaLevel <p>Alarm level for IP login from an unusual location: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    void SetUnusualAreaLevel(const uint64_t& _unusualAreaLevel);

                    /**
                     * 判断参数 UnusualAreaLevel 是否已赋值
                     * @return UnusualAreaLevel 是否已赋值
                     * 
                     */
                    bool UnusualAreaLevelHasBeenSet() const;

                    /**
                     * 获取<p>Non-working hours login switch: 0-off 1-on</p>
                     * @return OffWorkTimeEnable <p>Non-working hours login switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetOffWorkTimeEnable() const;

                    /**
                     * 设置<p>Non-working hours login switch: 0-off 1-on</p>
                     * @param _offWorkTimeEnable <p>Non-working hours login switch: 0-off 1-on</p>
                     * 
                     */
                    void SetOffWorkTimeEnable(const uint64_t& _offWorkTimeEnable);

                    /**
                     * 判断参数 OffWorkTimeEnable 是否已赋值
                     * @return OffWorkTimeEnable 是否已赋值
                     * 
                     */
                    bool OffWorkTimeEnableHasBeenSet() const;

                    /**
                     * 获取<p>Non-working hours login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @return OffWorkTimeLevel <p>Non-working hours login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    uint64_t GetOffWorkTimeLevel() const;

                    /**
                     * 设置<p>Non-working hours login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @param _offWorkTimeLevel <p>Non-working hours login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    void SetOffWorkTimeLevel(const uint64_t& _offWorkTimeLevel);

                    /**
                     * 判断参数 OffWorkTimeLevel 是否已赋值
                     * @return OffWorkTimeLevel 是否已赋值
                     * 
                     */
                    bool OffWorkTimeLevelHasBeenSet() const;

                    /**
                     * 获取<p>Valid working hours start time, in HH:MM format, for example, 08:00</p>
                     * @return WorkTimeStart <p>Valid working hours start time, in HH:MM format, for example, 08:00</p>
                     * 
                     */
                    std::string GetWorkTimeStart() const;

                    /**
                     * 设置<p>Valid working hours start time, in HH:MM format, for example, 08:00</p>
                     * @param _workTimeStart <p>Valid working hours start time, in HH:MM format, for example, 08:00</p>
                     * 
                     */
                    void SetWorkTimeStart(const std::string& _workTimeStart);

                    /**
                     * 判断参数 WorkTimeStart 是否已赋值
                     * @return WorkTimeStart 是否已赋值
                     * 
                     */
                    bool WorkTimeStartHasBeenSet() const;

                    /**
                     * 获取<p>Valid working hours end time, format HH:MM, for example 18:00</p>
                     * @return WorkTimeEnd <p>Valid working hours end time, format HH:MM, for example 18:00</p>
                     * 
                     */
                    std::string GetWorkTimeEnd() const;

                    /**
                     * 设置<p>Valid working hours end time, format HH:MM, for example 18:00</p>
                     * @param _workTimeEnd <p>Valid working hours end time, format HH:MM, for example 18:00</p>
                     * 
                     */
                    void SetWorkTimeEnd(const std::string& _workTimeEnd);

                    /**
                     * 判断参数 WorkTimeEnd 是否已赋值
                     * @return WorkTimeEnd 是否已赋值
                     * 
                     */
                    bool WorkTimeEndHasBeenSet() const;

                    /**
                     * 获取<p>Login baseline automatic learning switch: 0-off 1-on</p>
                     * @return AutoLearnEnable <p>Login baseline automatic learning switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetAutoLearnEnable() const;

                    /**
                     * 设置<p>Login baseline automatic learning switch: 0-off 1-on</p>
                     * @param _autoLearnEnable <p>Login baseline automatic learning switch: 0-off 1-on</p>
                     * 
                     */
                    void SetAutoLearnEnable(const uint64_t& _autoLearnEnable);

                    /**
                     * 判断参数 AutoLearnEnable 是否已赋值
                     * @return AutoLearnEnable 是否已赋值
                     * 
                     */
                    bool AutoLearnEnableHasBeenSet() const;

                    /**
                     * 获取<p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts; when Scope=0, Quuids and TagIds cannot be empty at the same time</p>
                     * @return Scope <p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts; when Scope=0, Quuids and TagIds cannot be empty at the same time</p>
                     * 
                     */
                    uint64_t GetScope() const;

                    /**
                     * 设置<p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts; when Scope=0, Quuids and TagIds cannot be empty at the same time</p>
                     * @param _scope <p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts; when Scope=0, Quuids and TagIds cannot be empty at the same time</p>
                     * 
                     */
                    void SetScope(const uint64_t& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Group account member id.</p>
                     * @return MemberId <p>Group account member id.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Group account member id.</p>
                     * @param _memberId <p>Group account member id.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>Effective week, separate with commas 1-7 (1=Monday). The name must be unique or blank; leave empty means all</p>
                     * @return WorkDays <p>Effective week, separate with commas 1-7 (1=Monday). The name must be unique or blank; leave empty means all</p>
                     * 
                     */
                    std::string GetWorkDays() const;

                    /**
                     * 设置<p>Effective week, separate with commas 1-7 (1=Monday). The name must be unique or blank; leave empty means all</p>
                     * @param _workDays <p>Effective week, separate with commas 1-7 (1=Monday). The name must be unique or blank; leave empty means all</p>
                     * 
                     */
                    void SetWorkDays(const std::string& _workDays);

                    /**
                     * 判断参数 WorkDays 是否已赋值
                     * @return WorkDays 是否已赋值
                     * 
                     */
                    bool WorkDaysHasBeenSet() const;

                    /**
                     * 获取<p>Selected host UUID list (valid when Scope=0)</p>
                     * @return Quuids <p>Selected host UUID list (valid when Scope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetQuuids() const;

                    /**
                     * 设置<p>Selected host UUID list (valid when Scope=0)</p>
                     * @param _quuids <p>Selected host UUID list (valid when Scope=0)</p>
                     * 
                     */
                    void SetQuuids(const std::vector<std::string>& _quuids);

                    /**
                     * 判断参数 Quuids 是否已赋值
                     * @return Quuids 是否已赋值
                     * 
                     */
                    bool QuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Removal Host QUUID list, highest priority, takes effect for ALL scopes</p>
                     * @return ExcludeQuuids <p>Removal Host QUUID list, highest priority, takes effect for ALL scopes</p>
                     * 
                     */
                    std::vector<std::string> GetExcludeQuuids() const;

                    /**
                     * 设置<p>Removal Host QUUID list, highest priority, takes effect for ALL scopes</p>
                     * @param _excludeQuuids <p>Removal Host QUUID list, highest priority, takes effect for ALL scopes</p>
                     * 
                     */
                    void SetExcludeQuuids(const std::vector<std::string>& _excludeQuuids);

                    /**
                     * 判断参数 ExcludeQuuids 是否已赋值
                     * @return ExcludeQuuids 是否已赋值
                     * 
                     */
                    bool ExcludeQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Security center tag ID list (OR with Quuids when Scope=0)</p>
                     * @return TagIds <p>Security center tag ID list (OR with Quuids when Scope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置<p>Security center tag ID list (OR with Quuids when Scope=0)</p>
                     * @param _tagIds <p>Security center tag ID list (OR with Quuids when Scope=0)</p>
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Overseas IP login switch: 0 - off, 1 - on</p>
                     */
                    uint64_t m_overseasIPEnable;
                    bool m_overseasIPEnableHasBeenSet;

                    /**
                     * <p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     */
                    uint64_t m_overseasIPLevel;
                    bool m_overseasIPLevelHasBeenSet;

                    /**
                     * <p>IP non-regular login location switch: 0 - off, 1 - on</p>
                     */
                    uint64_t m_unusualAreaEnable;
                    bool m_unusualAreaEnableHasBeenSet;

                    /**
                     * <p>Alarm level for IP login from an unusual location: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     */
                    uint64_t m_unusualAreaLevel;
                    bool m_unusualAreaLevelHasBeenSet;

                    /**
                     * <p>Non-working hours login switch: 0-off 1-on</p>
                     */
                    uint64_t m_offWorkTimeEnable;
                    bool m_offWorkTimeEnableHasBeenSet;

                    /**
                     * <p>Non-working hours login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk </p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     */
                    uint64_t m_offWorkTimeLevel;
                    bool m_offWorkTimeLevelHasBeenSet;

                    /**
                     * <p>Valid working hours start time, in HH:MM format, for example, 08:00</p>
                     */
                    std::string m_workTimeStart;
                    bool m_workTimeStartHasBeenSet;

                    /**
                     * <p>Valid working hours end time, format HH:MM, for example 18:00</p>
                     */
                    std::string m_workTimeEnd;
                    bool m_workTimeEndHasBeenSet;

                    /**
                     * <p>Login baseline automatic learning switch: 0-off 1-on</p>
                     */
                    uint64_t m_autoLearnEnable;
                    bool m_autoLearnEnableHasBeenSet;

                    /**
                     * <p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts; when Scope=0, Quuids and TagIds cannot be empty at the same time</p>
                     */
                    uint64_t m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Group account member id.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Effective week, separate with commas 1-7 (1=Monday). The name must be unique or blank; leave empty means all</p>
                     */
                    std::string m_workDays;
                    bool m_workDaysHasBeenSet;

                    /**
                     * <p>Selected host UUID list (valid when Scope=0)</p>
                     */
                    std::vector<std::string> m_quuids;
                    bool m_quuidsHasBeenSet;

                    /**
                     * <p>Removal Host QUUID list, highest priority, takes effect for ALL scopes</p>
                     */
                    std::vector<std::string> m_excludeQuuids;
                    bool m_excludeQuuidsHasBeenSet;

                    /**
                     * <p>Security center tag ID list (OR with Quuids when Scope=0)</p>
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYRISKLOGINDETECTCONFIGEDRREQUEST_H_
