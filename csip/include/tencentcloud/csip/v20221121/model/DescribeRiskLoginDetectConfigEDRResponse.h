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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBERISKLOGINDETECTCONFIGEDRRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBERISKLOGINDETECTCONFIGEDRRESPONSE_H_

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
                * DescribeRiskLoginDetectConfigEDR response structure.
                */
                class DescribeRiskLoginDetectConfigEDRResponse : public AbstractModel
                {
                public:
                    DescribeRiskLoginDetectConfigEDRResponse();
                    ~DescribeRiskLoginDetectConfigEDRResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Overseas IP login switch: 0 - off, 1 - on</p>
                     * @return OverseasIPEnable <p>Overseas IP login switch: 0 - off, 1 - on</p>
                     * 
                     */
                    uint64_t GetOverseasIPEnable() const;

                    /**
                     * 判断参数 OverseasIPEnable 是否已赋值
                     * @return OverseasIPEnable 是否已赋值
                     * 
                     */
                    bool OverseasIPEnableHasBeenSet() const;

                    /**
                     * 获取<p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @return OverseasIPLevel <p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    uint64_t GetOverseasIPLevel() const;

                    /**
                     * 判断参数 OverseasIPLevel 是否已赋值
                     * @return OverseasIPLevel 是否已赋值
                     * 
                     */
                    bool OverseasIPLevelHasBeenSet() const;

                    /**
                     * 获取<p>IP unusual location switch: 0-off 1-on</p>
                     * @return UnusualAreaEnable <p>IP unusual location switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetUnusualAreaEnable() const;

                    /**
                     * 判断参数 UnusualAreaEnable 是否已赋值
                     * @return UnusualAreaEnable 是否已赋值
                     * 
                     */
                    bool UnusualAreaEnableHasBeenSet() const;

                    /**
                     * 获取<p>Alarm level for IP login from an unusual location: 0: high risk, 1: notification, 2: medium risk, 3: low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @return UnusualAreaLevel <p>Alarm level for IP login from an unusual location: 0: high risk, 1: notification, 2: medium risk, 3: low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    uint64_t GetUnusualAreaLevel() const;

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
                     * 判断参数 OffWorkTimeEnable 是否已赋值
                     * @return OffWorkTimeEnable 是否已赋值
                     * 
                     */
                    bool OffWorkTimeEnableHasBeenSet() const;

                    /**
                     * 获取<p>Non-working time login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * @return OffWorkTimeLevel <p>Non-working time login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     * 
                     */
                    uint64_t GetOffWorkTimeLevel() const;

                    /**
                     * 判断参数 OffWorkTimeLevel 是否已赋值
                     * @return OffWorkTimeLevel 是否已赋值
                     * 
                     */
                    bool OffWorkTimeLevelHasBeenSet() const;

                    /**
                     * 获取<p>Valid working hours start from, HH:MM (00:00-23:59)</p>
                     * @return WorkTimeStart <p>Valid working hours start from, HH:MM (00:00-23:59)</p>
                     * 
                     */
                    std::string GetWorkTimeStart() const;

                    /**
                     * 判断参数 WorkTimeStart 是否已赋值
                     * @return WorkTimeStart 是否已赋值
                     * 
                     */
                    bool WorkTimeStartHasBeenSet() const;

                    /**
                     * 获取<p>Valid working hours end at, HH:MM (00:00-23:59)</p>
                     * @return WorkTimeEnd <p>Valid working hours end at, HH:MM (00:00-23:59)</p>
                     * 
                     */
                    std::string GetWorkTimeEnd() const;

                    /**
                     * 判断参数 WorkTimeEnd 是否已赋值
                     * @return WorkTimeEnd 是否已赋值
                     * 
                     */
                    bool WorkTimeEndHasBeenSet() const;

                    /**
                     * 获取<p>Effective week, separate with commas 1-7 (1=Monday). An empty string means all</p>
                     * @return WorkDays <p>Effective week, separate with commas 1-7 (1=Monday). An empty string means all</p>
                     * 
                     */
                    std::string GetWorkDays() const;

                    /**
                     * 判断参数 WorkDays 是否已赋值
                     * @return WorkDays 是否已赋值
                     * 
                     */
                    bool WorkDaysHasBeenSet() const;

                    /**
                     * 获取<p>Login baseline automatic learning switch: 0-off 1-on</p>
                     * @return AutoLearnEnable <p>Login baseline automatic learning switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetAutoLearnEnable() const;

                    /**
                     * 判断参数 AutoLearnEnable 是否已赋值
                     * @return AutoLearnEnable 是否已赋值
                     * 
                     */
                    bool AutoLearnEnableHasBeenSet() const;

                    /**
                     * 获取<p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts</p>
                     * @return Scope <p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts</p>
                     * 
                     */
                    uint64_t GetScope() const;

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Selected host QUUID list (valid when Scope=0)</p>
                     * @return Quuids <p>Selected host QUUID list (valid when Scope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetQuuids() const;

                    /**
                     * 判断参数 Quuids 是否已赋值
                     * @return Quuids 是否已赋值
                     * 
                     */
                    bool QuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Host QUUID removal list, highest priority, takes effect for ALL scopes</p>
                     * @return ExcludeQuuids <p>Host QUUID removal list, highest priority, takes effect for ALL scopes</p>
                     * 
                     */
                    std::vector<std::string> GetExcludeQuuids() const;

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
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>true indicates the tenant has no configuration record, and this response is a default configuration constructed by payment level (not saved to the database); false indicates a saved configuration in the database</p>
                     * @return IsDefault <p>true indicates the tenant has no configuration record, and this response is a default configuration constructed by payment level (not saved to the database); false indicates a saved configuration in the database</p>
                     * 
                     */
                    bool GetIsDefault() const;

                    /**
                     * 判断参数 IsDefault 是否已赋值
                     * @return IsDefault 是否已赋值
                     * 
                     */
                    bool IsDefaultHasBeenSet() const;

                    /**
                     * 获取<p>Last modification time (YYYY-MM-DD HH:MM:SS). It is an empty string when IsDefault=true.</p>
                     * @return ModifyTime <p>Last modification time (YYYY-MM-DD HH:MM:SS). It is an empty string when IsDefault=true.</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Overseas IP login switch: 0 - off, 1 - on</p>
                     */
                    uint64_t m_overseasIPEnable;
                    bool m_overseasIPEnableHasBeenSet;

                    /**
                     * <p>Overseas IP logon alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     */
                    uint64_t m_overseasIPLevel;
                    bool m_overseasIPLevelHasBeenSet;

                    /**
                     * <p>IP unusual location switch: 0-off 1-on</p>
                     */
                    uint64_t m_unusualAreaEnable;
                    bool m_unusualAreaEnableHasBeenSet;

                    /**
                     * <p>Alarm level for IP login from an unusual location: 0: high risk, 1: notification, 2: medium risk, 3: low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     */
                    uint64_t m_unusualAreaLevel;
                    bool m_unusualAreaLevelHasBeenSet;

                    /**
                     * <p>Non-working hours login switch: 0-off 1-on</p>
                     */
                    uint64_t m_offWorkTimeEnable;
                    bool m_offWorkTimeEnableHasBeenSet;

                    /**
                     * <p>Non-working time login alarm level: 0 high risk, 1 notification, 2 medium risk, 3 low risk</p><p>Enumeration values:</p><ul><li>0: High risk</li><li>1: Notification</li><li>2: Medium risk</li><li>3: Low risk</li></ul>
                     */
                    uint64_t m_offWorkTimeLevel;
                    bool m_offWorkTimeLevelHasBeenSet;

                    /**
                     * <p>Valid working hours start from, HH:MM (00:00-23:59)</p>
                     */
                    std::string m_workTimeStart;
                    bool m_workTimeStartHasBeenSet;

                    /**
                     * <p>Valid working hours end at, HH:MM (00:00-23:59)</p>
                     */
                    std::string m_workTimeEnd;
                    bool m_workTimeEndHasBeenSet;

                    /**
                     * <p>Effective week, separate with commas 1-7 (1=Monday). An empty string means all</p>
                     */
                    std::string m_workDays;
                    bool m_workDaysHasBeenSet;

                    /**
                     * <p>Login baseline automatic learning switch: 0-off 1-on</p>
                     */
                    uint64_t m_autoLearnEnable;
                    bool m_autoLearnEnableHasBeenSet;

                    /**
                     * <p>Effective asset scope: 0 - specified hosts (Quuids or TagIds hit) 1 - all hosts</p>
                     */
                    uint64_t m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Selected host QUUID list (valid when Scope=0)</p>
                     */
                    std::vector<std::string> m_quuids;
                    bool m_quuidsHasBeenSet;

                    /**
                     * <p>Host QUUID removal list, highest priority, takes effect for ALL scopes</p>
                     */
                    std::vector<std::string> m_excludeQuuids;
                    bool m_excludeQuuidsHasBeenSet;

                    /**
                     * <p>Security center tag ID list (OR with Quuids when Scope=0)</p>
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>true indicates the tenant has no configuration record, and this response is a default configuration constructed by payment level (not saved to the database); false indicates a saved configuration in the database</p>
                     */
                    bool m_isDefault;
                    bool m_isDefaultHasBeenSet;

                    /**
                     * <p>Last modification time (YYYY-MM-DD HH:MM:SS). It is an empty string when IsDefault=true.</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBERISKLOGINDETECTCONFIGEDRRESPONSE_H_
