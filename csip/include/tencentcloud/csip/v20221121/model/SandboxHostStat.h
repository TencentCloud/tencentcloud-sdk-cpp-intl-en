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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXHOSTSTAT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXHOSTSTAT_H_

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
                * Sandbox module statistics of a single host in the host list
                */
                class SandboxHostStat : public AbstractModel
                {
                public:
                    SandboxHostStat();
                    ~SandboxHostStat() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Sandbox module name</p><p>Valid values:</p><ul><li>ACL: Access control</li><li>DLP: Data leakage prevention</li><li>LLM_AUDIT: LLM audit</li></ul>
                     * @return Name <p>Sandbox module name</p><p>Valid values:</p><ul><li>ACL: Access control</li><li>DLP: Data leakage prevention</li><li>LLM_AUDIT: LLM audit</li></ul>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Sandbox module name</p><p>Valid values:</p><ul><li>ACL: Access control</li><li>DLP: Data leakage prevention</li><li>LLM_AUDIT: LLM audit</li></ul>
                     * @param _name <p>Sandbox module name</p><p>Valid values:</p><ul><li>ACL: Access control</li><li>DLP: Data leakage prevention</li><li>LLM_AUDIT: LLM audit</li></ul>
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
                     * 获取<p>Enforcement status of the rules of this module on this host</p><p>Valid values:</p><ul><li>ON: Enabled rules cover this host.</li><li>OFF: No enabled rules cover this host.</li></ul>
                     * @return Status <p>Enforcement status of the rules of this module on this host</p><p>Valid values:</p><ul><li>ON: Enabled rules cover this host.</li><li>OFF: No enabled rules cover this host.</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Enforcement status of the rules of this module on this host</p><p>Valid values:</p><ul><li>ON: Enabled rules cover this host.</li><li>OFF: No enabled rules cover this host.</li></ul>
                     * @param _status <p>Enforcement status of the rules of this module on this host</p><p>Valid values:</p><ul><li>ON: Enabled rules cover this host.</li><li>OFF: No enabled rules cover this host.</li></ul>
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
                     * 获取<p>Number of host rules that cover this host (not deleted, including disabled ones)</p>
                     * @return RuleCount <p>Number of host rules that cover this host (not deleted, including disabled ones)</p>
                     * 
                     */
                    int64_t GetRuleCount() const;

                    /**
                     * 设置<p>Number of host rules that cover this host (not deleted, including disabled ones)</p>
                     * @param _ruleCount <p>Number of host rules that cover this host (not deleted, including disabled ones)</p>
                     * 
                     */
                    void SetRuleCount(const int64_t& _ruleCount);

                    /**
                     * 判断参数 RuleCount 是否已赋值
                     * @return RuleCount 是否已赋值
                     * 
                     */
                    bool RuleCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of unresolved alerts on this host</p>
                     * @return AlertCount <p>Number of unresolved alerts on this host</p>
                     * 
                     */
                    int64_t GetAlertCount() const;

                    /**
                     * 设置<p>Number of unresolved alerts on this host</p>
                     * @param _alertCount <p>Number of unresolved alerts on this host</p>
                     * 
                     */
                    void SetAlertCount(const int64_t& _alertCount);

                    /**
                     * 判断参数 AlertCount 是否已赋值
                     * @return AlertCount 是否已赋值
                     * 
                     */
                    bool AlertCountHasBeenSet() const;

                private:

                    /**
                     * <p>Sandbox module name</p><p>Valid values:</p><ul><li>ACL: Access control</li><li>DLP: Data leakage prevention</li><li>LLM_AUDIT: LLM audit</li></ul>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Enforcement status of the rules of this module on this host</p><p>Valid values:</p><ul><li>ON: Enabled rules cover this host.</li><li>OFF: No enabled rules cover this host.</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Number of host rules that cover this host (not deleted, including disabled ones)</p>
                     */
                    int64_t m_ruleCount;
                    bool m_ruleCountHasBeenSet;

                    /**
                     * <p>Number of unresolved alerts on this host</p>
                     */
                    int64_t m_alertCount;
                    bool m_alertCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXHOSTSTAT_H_
