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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTRASPALLOW_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTRASPALLOW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Content of vulnerability defense / memory trojan injection release rules. The structure aligns with the Agent allowlist INI section.
                */
                class RuleContentRaspAllow : public AbstractModel
                {
                public:
                    RuleContentRaspAllow();
                    ~RuleContentRaspAllow() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Allowlist method</p><p>Valid values:</p><ul><li>0: Allowlist by malicious signature</li><li>1: Allowlist by request URL</li><li>2: IP/URL blocking (not supported yet)</li></ul>
                     * @return FilterType <p>Allowlist method</p><p>Valid values:</p><ul><li>0: Allowlist by malicious signature</li><li>1: Allowlist by request URL</li><li>2: IP/URL blocking (not supported yet)</li></ul>
                     * 
                     */
                    int64_t GetFilterType() const;

                    /**
                     * 设置<p>Allowlist method</p><p>Valid values:</p><ul><li>0: Allowlist by malicious signature</li><li>1: Allowlist by request URL</li><li>2: IP/URL blocking (not supported yet)</li></ul>
                     * @param _filterType <p>Allowlist method</p><p>Valid values:</p><ul><li>0: Allowlist by malicious signature</li><li>1: Allowlist by request URL</li><li>2: IP/URL blocking (not supported yet)</li></ul>
                     * 
                     */
                    void SetFilterType(const int64_t& _filterType);

                    /**
                     * 判断参数 FilterType 是否已赋值
                     * @return FilterType 是否已赋值
                     * 
                     */
                    bool FilterTypeHasBeenSet() const;

                    /**
                     * 获取<p>Match mode</p><p>Valid values:</p><ul><li>0: Exact match</li><li>1: Prefix match</li><li>2: Suffix match</li><li>4: Any match</li><li>5: Partial match</li><li>6: Regex match</li></ul>
                     * @return MatchMode <p>Match mode</p><p>Valid values:</p><ul><li>0: Exact match</li><li>1: Prefix match</li><li>2: Suffix match</li><li>4: Any match</li><li>5: Partial match</li><li>6: Regex match</li></ul>
                     * 
                     */
                    int64_t GetMatchMode() const;

                    /**
                     * 设置<p>Match mode</p><p>Valid values:</p><ul><li>0: Exact match</li><li>1: Prefix match</li><li>2: Suffix match</li><li>4: Any match</li><li>5: Partial match</li><li>6: Regex match</li></ul>
                     * @param _matchMode <p>Match mode</p><p>Valid values:</p><ul><li>0: Exact match</li><li>1: Prefix match</li><li>2: Suffix match</li><li>4: Any match</li><li>5: Partial match</li><li>6: Regex match</li></ul>
                     * 
                     */
                    void SetMatchMode(const int64_t& _matchMode);

                    /**
                     * 判断参数 MatchMode 是否已赋值
                     * @return MatchMode 是否已赋值
                     * 
                     */
                    bool MatchModeHasBeenSet() const;

                    /**
                     * 获取<p>Match content.</p>
                     * @return Content <p>Match content.</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>Match content.</p>
                     * @param _content <p>Match content.</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>Attack type id.</p>
                     * @return AttackType <p>Attack type id.</p>
                     * 
                     */
                    std::string GetAttackType() const;

                    /**
                     * 设置<p>Attack type id.</p>
                     * @param _attackType <p>Attack type id.</p>
                     * 
                     */
                    void SetAttackType(const std::string& _attackType);

                    /**
                     * 判断参数 AttackType 是否已赋值
                     * @return AttackType 是否已赋值
                     * 
                     */
                    bool AttackTypeHasBeenSet() const;

                    /**
                     * 获取<p>Source IP or IP/IP range. Supports ipv4. Separate multiple entries with semicolons (;).</p>
                     * @return IP <p>Source IP or IP/IP range. Supports ipv4. Separate multiple entries with semicolons (;).</p>
                     * 
                     */
                    std::string GetIP() const;

                    /**
                     * 设置<p>Source IP or IP/IP range. Supports ipv4. Separate multiple entries with semicolons (;).</p>
                     * @param _iP <p>Source IP or IP/IP range. Supports ipv4. Separate multiple entries with semicolons (;).</p>
                     * 
                     */
                    void SetIP(const std::string& _iP);

                    /**
                     * 判断参数 IP 是否已赋值
                     * @return IP 是否已赋值
                     * 
                     */
                    bool IPHasBeenSet() const;

                private:

                    /**
                     * <p>Allowlist method</p><p>Valid values:</p><ul><li>0: Allowlist by malicious signature</li><li>1: Allowlist by request URL</li><li>2: IP/URL blocking (not supported yet)</li></ul>
                     */
                    int64_t m_filterType;
                    bool m_filterTypeHasBeenSet;

                    /**
                     * <p>Match mode</p><p>Valid values:</p><ul><li>0: Exact match</li><li>1: Prefix match</li><li>2: Suffix match</li><li>4: Any match</li><li>5: Partial match</li><li>6: Regex match</li></ul>
                     */
                    int64_t m_matchMode;
                    bool m_matchModeHasBeenSet;

                    /**
                     * <p>Match content.</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>Attack type id.</p>
                     */
                    std::string m_attackType;
                    bool m_attackTypeHasBeenSet;

                    /**
                     * <p>Source IP or IP/IP range. Supports ipv4. Separate multiple entries with semicolons (;).</p>
                     */
                    std::string m_iP;
                    bool m_iPHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTRASPALLOW_H_
