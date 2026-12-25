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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEBRUTEATTACKCONFIGEDRRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEBRUTEATTACKCONFIGEDRRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/BruteAttackConfigRuleEDR.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeBruteAttackConfigEDR response structure.
                */
                class DescribeBruteAttackConfigEDRResponse : public AbstractModel
                {
                public:
                    DescribeBruteAttackConfigEDRResponse();
                    ~DescribeBruteAttackConfigEDRResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Currently effective gear selection of the custom rule (judgment rules), 1-5 rules; when IsDefault=true, it is the subset shown for the default rule set (3 rules by default)</p>
                     * @return Rules <p>Currently effective gear selection of the custom rule (judgment rules), 1-5 rules; when IsDefault=true, it is the subset shown for the default rule set (3 rules by default)</p>
                     * 
                     */
                    std::vector<BruteAttackConfigRuleEDR> GetRules() const;

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                    /**
                     * 获取<p>Custom rule blocking switch: 0-off 1-on</p>
                     * @return BanByRule <p>Custom rule blocking switch: 0-off 1-on</p>
                     * 
                     */
                    uint64_t GetBanByRule() const;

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
                     * 判断参数 BanBlackIp 是否已赋值
                     * @return BanBlackIp 是否已赋值
                     * 
                     */
                    bool BanBlackIpHasBeenSet() const;

                    /**
                     * 获取<p>Built-in vulnerability IP blocking switch: 0 - off, 1 - on</p>
                     * @return BanVulIp <p>Built-in vulnerability IP blocking switch: 0 - off, 1 - on</p>
                     * 
                     */
                    uint64_t GetBanVulIp() const;

                    /**
                     * 判断参数 BanVulIp 是否已赋值
                     * @return BanVulIp 是否已赋值
                     * 
                     */
                    bool BanVulIpHasBeenSet() const;

                    /**
                     * 获取<p>Blocking duration, in seconds; default value is 3600 when IsDefault=true</p>
                     * @return BanTtl <p>Blocking duration, in seconds; default value is 3600 when IsDefault=true</p>
                     * 
                     */
                    uint64_t GetBanTtl() const;

                    /**
                     * 判断参数 BanTtl 是否已赋值
                     * @return BanTtl 是否已赋值
                     * 
                     */
                    bool BanTtlHasBeenSet() const;

                    /**
                     * 获取<p>Asset scope where the custom rule takes effect: 0 - specified hosts (hit by CustomQuuids or CustomTagIds) 1 - all hosts</p>
                     * @return CustomScope <p>Asset scope where the custom rule takes effect: 0 - specified hosts (hit by CustomQuuids or CustomTagIds) 1 - all hosts</p>
                     * 
                     */
                    uint64_t GetCustomScope() const;

                    /**
                     * 判断参数 CustomScope 是否已赋值
                     * @return CustomScope 是否已赋值
                     * 
                     */
                    bool CustomScopeHasBeenSet() const;

                    /**
                     * 获取<p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     * @return CustomQuuids <p>Custom rule - selected host QUUID list (valid when CustomScope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetCustomQuuids() const;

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
                     * 判断参数 CustomTagIds 是否已赋值
                     * @return CustomTagIds 是否已赋值
                     * 
                     */
                    bool CustomTagIdsHasBeenSet() const;

                    /**
                     * 获取<p>Asset scope where the built-in rule takes effect: 0 - specified hosts (hit by SystemQuuids or SystemTagIds) 1 - all hosts</p>
                     * @return SystemScope <p>Asset scope where the built-in rule takes effect: 0 - specified hosts (hit by SystemQuuids or SystemTagIds) 1 - all hosts</p>
                     * 
                     */
                    uint64_t GetSystemScope() const;

                    /**
                     * 判断参数 SystemScope 是否已赋值
                     * @return SystemScope 是否已赋值
                     * 
                     */
                    bool SystemScopeHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     * @return SystemQuuids <p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     * 
                     */
                    std::vector<std::string> GetSystemQuuids() const;

                    /**
                     * 判断参数 SystemQuuids 是否已赋值
                     * @return SystemQuuids 是否已赋值
                     * 
                     */
                    bool SystemQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule - remove Host QUUID list, highest priority, effective for all SystemScope</p>
                     * @return SystemExcludeQuuids <p>Built-in rule - remove Host QUUID list, highest priority, effective for all SystemScope</p>
                     * 
                     */
                    std::vector<std::string> GetSystemExcludeQuuids() const;

                    /**
                     * 判断参数 SystemExcludeQuuids 是否已赋值
                     * @return SystemExcludeQuuids 是否已赋值
                     * 
                     */
                    bool SystemExcludeQuuidsHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule - Security center tag ID list (when SystemScope=0, it is in OR relationship with SystemQuuids)</p>
                     * @return SystemTagIds <p>Built-in rule - Security center tag ID list (when SystemScope=0, it is in OR relationship with SystemQuuids)</p>
                     * 
                     */
                    std::vector<std::string> GetSystemTagIds() const;

                    /**
                     * 判断参数 SystemTagIds 是否已赋值
                     * @return SystemTagIds 是否已赋值
                     * 
                     */
                    bool SystemTagIdsHasBeenSet() const;

                    /**
                     * 获取<p>true indicates the tenant has never saved judgment rules, and Rules and BanTtl are default values (not stored). false indicates the saved configuration in the database</p>
                     * @return IsDefault <p>true indicates the tenant has never saved judgment rules, and Rules and BanTtl are default values (not stored). false indicates the saved configuration in the database</p>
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

                    /**
                     * 获取<p>Whether intelligent allowlisting is enabled</p><p>Enumeration values:</p><ul><li>0: Disabled</li><li>1: Enabled</li></ul>
                     * @return OpenSmartMode <p>Whether intelligent allowlisting is enabled</p><p>Enumeration values:</p><ul><li>0: Disabled</li><li>1: Enabled</li></ul>
                     * 
                     */
                    int64_t GetOpenSmartMode() const;

                    /**
                     * 判断参数 OpenSmartMode 是否已赋值
                     * @return OpenSmartMode 是否已赋值
                     * 
                     */
                    bool OpenSmartModeHasBeenSet() const;

                private:

                    /**
                     * <p>Currently effective gear selection of the custom rule (judgment rules), 1-5 rules; when IsDefault=true, it is the subset shown for the default rule set (3 rules by default)</p>
                     */
                    std::vector<BruteAttackConfigRuleEDR> m_rules;
                    bool m_rulesHasBeenSet;

                    /**
                     * <p>Custom rule blocking switch: 0-off 1-on</p>
                     */
                    uint64_t m_banByRule;
                    bool m_banByRuleHasBeenSet;

                    /**
                     * <p>Built-in block IP blocking switch: 0-off 1-on</p>
                     */
                    uint64_t m_banBlackIp;
                    bool m_banBlackIpHasBeenSet;

                    /**
                     * <p>Built-in vulnerability IP blocking switch: 0 - off, 1 - on</p>
                     */
                    uint64_t m_banVulIp;
                    bool m_banVulIpHasBeenSet;

                    /**
                     * <p>Blocking duration, in seconds; default value is 3600 when IsDefault=true</p>
                     */
                    uint64_t m_banTtl;
                    bool m_banTtlHasBeenSet;

                    /**
                     * <p>Asset scope where the custom rule takes effect: 0 - specified hosts (hit by CustomQuuids or CustomTagIds) 1 - all hosts</p>
                     */
                    uint64_t m_customScope;
                    bool m_customScopeHasBeenSet;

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
                     * <p>Asset scope where the built-in rule takes effect: 0 - specified hosts (hit by SystemQuuids or SystemTagIds) 1 - all hosts</p>
                     */
                    uint64_t m_systemScope;
                    bool m_systemScopeHasBeenSet;

                    /**
                     * <p>Built-in rule - selected host QUUID list (valid when SystemScope=0)</p>
                     */
                    std::vector<std::string> m_systemQuuids;
                    bool m_systemQuuidsHasBeenSet;

                    /**
                     * <p>Built-in rule - remove Host QUUID list, highest priority, effective for all SystemScope</p>
                     */
                    std::vector<std::string> m_systemExcludeQuuids;
                    bool m_systemExcludeQuuidsHasBeenSet;

                    /**
                     * <p>Built-in rule - Security center tag ID list (when SystemScope=0, it is in OR relationship with SystemQuuids)</p>
                     */
                    std::vector<std::string> m_systemTagIds;
                    bool m_systemTagIdsHasBeenSet;

                    /**
                     * <p>true indicates the tenant has never saved judgment rules, and Rules and BanTtl are default values (not stored). false indicates the saved configuration in the database</p>
                     */
                    bool m_isDefault;
                    bool m_isDefaultHasBeenSet;

                    /**
                     * <p>Last modification time (YYYY-MM-DD HH:MM:SS). It is an empty string when IsDefault=true.</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Whether intelligent allowlisting is enabled</p><p>Enumeration values:</p><ul><li>0: Disabled</li><li>1: Enabled</li></ul>
                     */
                    int64_t m_openSmartMode;
                    bool m_openSmartModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEBRUTEATTACKCONFIGEDRRESPONSE_H_
