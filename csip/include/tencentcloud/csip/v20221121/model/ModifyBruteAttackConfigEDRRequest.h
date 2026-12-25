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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYBRUTEATTACKCONFIGEDRREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYBRUTEATTACKCONFIGEDRREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/BruteAttackConfigRuleEDRInput.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyBruteAttackConfigEDR request structure.
                */
                class ModifyBruteAttackConfigEDRRequest : public AbstractModel
                {
                public:
                    ModifyBruteAttackConfigEDRRequest();
                    ~ModifyBruteAttackConfigEDRRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Custom rule (determining rule) gear selection, 1-5 rules; each TimeRange takes values 1, 5, 10, 15, 20, 30, 60 and cannot be duplicated, LoginFailTimes is more than 0; full coverage by 5 gears, unused gears are set to 0</p>
                     * @return Rules <p>Custom rule (determining rule) gear selection, 1-5 rules; each TimeRange takes values 1, 5, 10, 15, 20, 30, 60 and cannot be duplicated, LoginFailTimes is more than 0; full coverage by 5 gears, unused gears are set to 0</p>
                     * 
                     */
                    std::vector<BruteAttackConfigRuleEDRInput> GetRules() const;

                    /**
                     * 设置<p>Custom rule (determining rule) gear selection, 1-5 rules; each TimeRange takes values 1, 5, 10, 15, 20, 30, 60 and cannot be duplicated, LoginFailTimes is more than 0; full coverage by 5 gears, unused gears are set to 0</p>
                     * @param _rules <p>Custom rule (determining rule) gear selection, 1-5 rules; each TimeRange takes values 1, 5, 10, 15, 20, 30, 60 and cannot be duplicated, LoginFailTimes is more than 0; full coverage by 5 gears, unused gears are set to 0</p>
                     * 
                     */
                    void SetRules(const std::vector<BruteAttackConfigRuleEDRInput>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                    /**
                     * 获取<p>Custom rule blocking switch: 0-off, 1-on</p>
                     * @return BanByRule <p>Custom rule blocking switch: 0-off, 1-on</p>
                     * 
                     */
                    uint64_t GetBanByRule() const;

                    /**
                     * 设置<p>Custom rule blocking switch: 0-off, 1-on</p>
                     * @param _banByRule <p>Custom rule blocking switch: 0-off, 1-on</p>
                     * 
                     */
                    void SetBanByRule(const uint64_t& _banByRule);

                    /**
                     * 判断参数 BanByRule 是否已赋值
                     * @return BanByRule 是否已赋值
                     * 
                     */
                    bool BanByRuleHasBeenSet() const;

                    /**
                     * 获取<p>Built-in block IP blocking switch: 0-off 1-on</p>
                     * @return BanBlackIp <p>Built-in block IP blocking switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetBanBlackIp() const;

                    /**
                     * 设置<p>Built-in block IP blocking switch: 0-off 1-on</p>
                     * @param _banBlackIp <p>Built-in block IP blocking switch: 0-off 1-on</p>
                     * 
                     */
                    void SetBanBlackIp(const uint64_t& _banBlackIp);

                    /**
                     * 判断参数 BanBlackIp 是否已赋值
                     * @return BanBlackIp 是否已赋值
                     * 
                     */
                    bool BanBlackIpHasBeenSet() const;

                    /**
                     * 获取<p>Built-in vulnerability IP blocking switch: 0-off 1-on</p>
                     * @return BanVulIp <p>Built-in vulnerability IP blocking switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetBanVulIp() const;

                    /**
                     * 设置<p>Built-in vulnerability IP blocking switch: 0-off 1-on</p>
                     * @param _banVulIp <p>Built-in vulnerability IP blocking switch: 0-off 1-on</p>
                     * 
                     */
                    void SetBanVulIp(const uint64_t& _banVulIp);

                    /**
                     * 判断参数 BanVulIp 是否已赋值
                     * @return BanVulIp 是否已赋值
                     * 
                     */
                    bool BanVulIpHasBeenSet() const;

                    /**
                     * 获取<p>Default block duration, in seconds, minimum 300</p>
                     * @return BanTtl <p>Default block duration, in seconds, minimum 300</p>
                     * 
                     */
                    uint64_t GetBanTtl() const;

                    /**
                     * 设置<p>Default block duration, in seconds, minimum 300</p>
                     * @param _banTtl <p>Default block duration, in seconds, minimum 300</p>
                     * 
                     */
                    void SetBanTtl(const uint64_t& _banTtl);

                    /**
                     * 判断参数 BanTtl 是否已赋值
                     * @return BanTtl 是否已赋值
                     * 
                     */
                    bool BanTtlHasBeenSet() const;

                    /**
                     * 获取<p>Asset scope where the custom rule takes effect: 0 - specified hosts; 1 - all hosts. When it is 0, CustomQuuids and CustomTagIds cannot be empty at the same time.</p>
                     * @return CustomScope <p>Asset scope where the custom rule takes effect: 0 - specified hosts; 1 - all hosts. When it is 0, CustomQuuids and CustomTagIds cannot be empty at the same time.</p>
                     * 
                     */
                    uint64_t GetCustomScope() const;

                    /**
                     * 设置<p>Asset scope where the custom rule takes effect: 0 - specified hosts; 1 - all hosts. When it is 0, CustomQuuids and CustomTagIds cannot be empty at the same time.</p>
                     * @param _customScope <p>Asset scope where the custom rule takes effect: 0 - specified hosts; 1 - all hosts. When it is 0, CustomQuuids and CustomTagIds cannot be empty at the same time.</p>
                     * 
                     */
                    void SetCustomScope(const uint64_t& _customScope);

                    /**
                     * 判断参数 CustomScope 是否已赋值
                     * @return CustomScope 是否已赋值
                     * 
                     */
                    bool CustomScopeHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule effective asset scope: 0-specified hosts 1-all hosts; when set to 0, SystemQuuids and SystemTagIds cannot be empty at the same time</p>
                     * @return SystemScope <p>Built-in rule effective asset scope: 0-specified hosts 1-all hosts; when set to 0, SystemQuuids and SystemTagIds cannot be empty at the same time</p>
                     * 
                     */
                    uint64_t GetSystemScope() const;

                    /**
                     * 设置<p>Built-in rule effective asset scope: 0-specified hosts 1-all hosts; when set to 0, SystemQuuids and SystemTagIds cannot be empty at the same time</p>
                     * @param _systemScope <p>Built-in rule effective asset scope: 0-specified hosts 1-all hosts; when set to 0, SystemQuuids and SystemTagIds cannot be empty at the same time</p>
                     * 
                     */
                    void SetSystemScope(const uint64_t& _systemScope);

                    /**
                     * 判断参数 SystemScope 是否已赋值
                     * @return SystemScope 是否已赋值
                     * 
                     */
                    bool SystemScopeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable intelligent allowlisting</p><p>Enumeration values:</p><ul><li>0: Off</li><li>1: On</li></ul>
                     * @return OpenSmartMode <p>Whether to enable intelligent allowlisting</p><p>Enumeration values:</p><ul><li>0: Off</li><li>1: On</li></ul>
                     * 
                     */
                    int64_t GetOpenSmartMode() const;

                    /**
                     * 设置<p>Whether to enable intelligent allowlisting</p><p>Enumeration values:</p><ul><li>0: Off</li><li>1: On</li></ul>
                     * @param _openSmartMode <p>Whether to enable intelligent allowlisting</p><p>Enumeration values:</p><ul><li>0: Off</li><li>1: On</li></ul>
                     * 
                     */
                    void SetOpenSmartMode(const int64_t& _openSmartMode);

                    /**
                     * 判断参数 OpenSmartMode 是否已赋值
                     * @return OpenSmartMode 是否已赋值
                     * 
                     */
                    bool OpenSmartModeHasBeenSet() const;

                    /**
                     * 获取<p>Group account member id</p>
                     * @return MemberId <p>Group account member id</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Group account member id</p>
                     * @param _memberId <p>Group account member id</p>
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
                     * 获取<p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     * @return CustomQuuids <p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetCustomQuuids() const;

                    /**
                     * 设置<p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     * @param _customQuuids <p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     * 
                     */
                    void SetCustomQuuids(const std::vector<std::string>& _customQuuids);

                    /**
                     * 判断参数 CustomQuuids 是否已赋值
                     * @return CustomQuuids 是否已赋值
                     * 
                     */
                    bool CustomQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Custom rule - remove Host QUUID list, highest priority, effective for all CustomScope</p>
                     * @return CustomExcludeQuuids <p>Custom rule - remove Host QUUID list, highest priority, effective for all CustomScope</p>
                     * 
                     */
                    std::vector<std::string> GetCustomExcludeQuuids() const;

                    /**
                     * 设置<p>Custom rule - remove Host QUUID list, highest priority, effective for all CustomScope</p>
                     * @param _customExcludeQuuids <p>Custom rule - remove Host QUUID list, highest priority, effective for all CustomScope</p>
                     * 
                     */
                    void SetCustomExcludeQuuids(const std::vector<std::string>& _customExcludeQuuids);

                    /**
                     * 判断参数 CustomExcludeQuuids 是否已赋值
                     * @return CustomExcludeQuuids 是否已赋值
                     * 
                     */
                    bool CustomExcludeQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Custom rule - Security center tag ID list (when CustomScope=0, it is in OR relationship with CustomQuuids)</p>
                     * @return CustomTagIds <p>Custom rule - Security center tag ID list (when CustomScope=0, it is in OR relationship with CustomQuuids)</p>
                     * 
                     */
                    std::vector<std::string> GetCustomTagIds() const;

                    /**
                     * 设置<p>Custom rule - Security center tag ID list (when CustomScope=0, it is in OR relationship with CustomQuuids)</p>
                     * @param _customTagIds <p>Custom rule - Security center tag ID list (when CustomScope=0, it is in OR relationship with CustomQuuids)</p>
                     * 
                     */
                    void SetCustomTagIds(const std::vector<std::string>& _customTagIds);

                    /**
                     * 判断参数 CustomTagIds 是否已赋值
                     * @return CustomTagIds 是否已赋值
                     * 
                     */
                    bool CustomTagIdsHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     * @return SystemQuuids <p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetSystemQuuids() const;

                    /**
                     * 设置<p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     * @param _systemQuuids <p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     * 
                     */
                    void SetSystemQuuids(const std::vector<std::string>& _systemQuuids);

                    /**
                     * 判断参数 SystemQuuids 是否已赋值
                     * @return SystemQuuids 是否已赋值
                     * 
                     */
                    bool SystemQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule - remove Host QUUID list, highest priority, takes effect for ALL SystemScope</p>
                     * @return SystemExcludeQuuids <p>Built-in rule - remove Host QUUID list, highest priority, takes effect for ALL SystemScope</p>
                     * 
                     */
                    std::vector<std::string> GetSystemExcludeQuuids() const;

                    /**
                     * 设置<p>Built-in rule - remove Host QUUID list, highest priority, takes effect for ALL SystemScope</p>
                     * @param _systemExcludeQuuids <p>Built-in rule - remove Host QUUID list, highest priority, takes effect for ALL SystemScope</p>
                     * 
                     */
                    void SetSystemExcludeQuuids(const std::vector<std::string>& _systemExcludeQuuids);

                    /**
                     * 判断参数 SystemExcludeQuuids 是否已赋值
                     * @return SystemExcludeQuuids 是否已赋值
                     * 
                     */
                    bool SystemExcludeQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule - Security center tag ID list (when SystemScope=0, it is OR with SystemQuuids)</p>
                     * @return SystemTagIds <p>Built-in rule - Security center tag ID list (when SystemScope=0, it is OR with SystemQuuids)</p>
                     * 
                     */
                    std::vector<std::string> GetSystemTagIds() const;

                    /**
                     * 设置<p>Built-in rule - Security center tag ID list (when SystemScope=0, it is OR with SystemQuuids)</p>
                     * @param _systemTagIds <p>Built-in rule - Security center tag ID list (when SystemScope=0, it is OR with SystemQuuids)</p>
                     * 
                     */
                    void SetSystemTagIds(const std::vector<std::string>& _systemTagIds);

                    /**
                     * 判断参数 SystemTagIds 是否已赋值
                     * @return SystemTagIds 是否已赋值
                     * 
                     */
                    bool SystemTagIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Custom rule (determining rule) gear selection, 1-5 rules; each TimeRange takes values 1, 5, 10, 15, 20, 30, 60 and cannot be duplicated, LoginFailTimes is more than 0; full coverage by 5 gears, unused gears are set to 0</p>
                     */
                    std::vector<BruteAttackConfigRuleEDRInput> m_rules;
                    bool m_rulesHasBeenSet;

                    /**
                     * <p>Custom rule blocking switch: 0-off, 1-on</p>
                     */
                    uint64_t m_banByRule;
                    bool m_banByRuleHasBeenSet;

                    /**
                     * <p>Built-in block IP blocking switch: 0-off 1-on</p>
                     */
                    uint64_t m_banBlackIp;
                    bool m_banBlackIpHasBeenSet;

                    /**
                     * <p>Built-in vulnerability IP blocking switch: 0-off 1-on</p>
                     */
                    uint64_t m_banVulIp;
                    bool m_banVulIpHasBeenSet;

                    /**
                     * <p>Default block duration, in seconds, minimum 300</p>
                     */
                    uint64_t m_banTtl;
                    bool m_banTtlHasBeenSet;

                    /**
                     * <p>Asset scope where the custom rule takes effect: 0 - specified hosts; 1 - all hosts. When it is 0, CustomQuuids and CustomTagIds cannot be empty at the same time.</p>
                     */
                    uint64_t m_customScope;
                    bool m_customScopeHasBeenSet;

                    /**
                     * <p>Built-in rule effective asset scope: 0-specified hosts 1-all hosts; when set to 0, SystemQuuids and SystemTagIds cannot be empty at the same time</p>
                     */
                    uint64_t m_systemScope;
                    bool m_systemScopeHasBeenSet;

                    /**
                     * <p>Whether to enable intelligent allowlisting</p><p>Enumeration values:</p><ul><li>0: Off</li><li>1: On</li></ul>
                     */
                    int64_t m_openSmartMode;
                    bool m_openSmartModeHasBeenSet;

                    /**
                     * <p>Group account member id</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     */
                    std::vector<std::string> m_customQuuids;
                    bool m_customQuuidsHasBeenSet;

                    /**
                     * <p>Custom rule - remove Host QUUID list, highest priority, effective for all CustomScope</p>
                     */
                    std::vector<std::string> m_customExcludeQuuids;
                    bool m_customExcludeQuuidsHasBeenSet;

                    /**
                     * <p>Custom rule - Security center tag ID list (when CustomScope=0, it is in OR relationship with CustomQuuids)</p>
                     */
                    std::vector<std::string> m_customTagIds;
                    bool m_customTagIdsHasBeenSet;

                    /**
                     * <p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     */
                    std::vector<std::string> m_systemQuuids;
                    bool m_systemQuuidsHasBeenSet;

                    /**
                     * <p>Built-in rule - remove Host QUUID list, highest priority, takes effect for ALL SystemScope</p>
                     */
                    std::vector<std::string> m_systemExcludeQuuids;
                    bool m_systemExcludeQuuidsHasBeenSet;

                    /**
                     * <p>Built-in rule - Security center tag ID list (when SystemScope=0, it is OR with SystemQuuids)</p>
                     */
                    std::vector<std::string> m_systemTagIds;
                    bool m_systemTagIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYBRUTEATTACKCONFIGEDRREQUEST_H_
