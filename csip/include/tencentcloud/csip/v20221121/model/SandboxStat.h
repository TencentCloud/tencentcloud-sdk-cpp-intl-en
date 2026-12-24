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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXSTAT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXSTAT_H_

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
                * Overview page sandbox module statistics (asset scope: hosts only)
                */
                class SandboxStat : public AbstractModel
                {
                public:
                    SandboxStat();
                    ~SandboxStat() = default;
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
                     * 获取<p>Number of enabled rules</p>
                     * @return RuleEnabledCount <p>Number of enabled rules</p>
                     * 
                     */
                    int64_t GetRuleEnabledCount() const;

                    /**
                     * 设置<p>Number of enabled rules</p>
                     * @param _ruleEnabledCount <p>Number of enabled rules</p>
                     * 
                     */
                    void SetRuleEnabledCount(const int64_t& _ruleEnabledCount);

                    /**
                     * 判断参数 RuleEnabledCount 是否已赋值
                     * @return RuleEnabledCount 是否已赋值
                     * 
                     */
                    bool RuleEnabledCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of rules, that is, the number of custom rules that are not deleted</p>
                     * @return RuleCount <p>Total number of rules, that is, the number of custom rules that are not deleted</p>
                     * 
                     */
                    int64_t GetRuleCount() const;

                    /**
                     * 设置<p>Total number of rules, that is, the number of custom rules that are not deleted</p>
                     * @param _ruleCount <p>Total number of rules, that is, the number of custom rules that are not deleted</p>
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
                     * 获取<p>Number of effective assets, that is, the number of hosts covered by at least one enabled host rule of this module</p>
                     * @return AssetEnabledCount <p>Number of effective assets, that is, the number of hosts covered by at least one enabled host rule of this module</p>
                     * 
                     */
                    int64_t GetAssetEnabledCount() const;

                    /**
                     * 设置<p>Number of effective assets, that is, the number of hosts covered by at least one enabled host rule of this module</p>
                     * @param _assetEnabledCount <p>Number of effective assets, that is, the number of hosts covered by at least one enabled host rule of this module</p>
                     * 
                     */
                    void SetAssetEnabledCount(const int64_t& _assetEnabledCount);

                    /**
                     * 判断参数 AssetEnabledCount 是否已赋值
                     * @return AssetEnabledCount 是否已赋值
                     * 
                     */
                    bool AssetEnabledCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of assets, that is, the number of AI Agent hosts</p>
                     * @return AssetCount <p>Total number of assets, that is, the number of AI Agent hosts</p>
                     * 
                     */
                    int64_t GetAssetCount() const;

                    /**
                     * 设置<p>Total number of assets, that is, the number of AI Agent hosts</p>
                     * @param _assetCount <p>Total number of assets, that is, the number of AI Agent hosts</p>
                     * 
                     */
                    void SetAssetCount(const int64_t& _assetCount);

                    /**
                     * 判断参数 AssetCount 是否已赋值
                     * @return AssetCount 是否已赋值
                     * 
                     */
                    bool AssetCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of unresolved alerts</p>
                     * @return AlertCount <p>Number of unresolved alerts</p>
                     * 
                     */
                    int64_t GetAlertCount() const;

                    /**
                     * 设置<p>Number of unresolved alerts</p>
                     * @param _alertCount <p>Number of unresolved alerts</p>
                     * 
                     */
                    void SetAlertCount(const int64_t& _alertCount);

                    /**
                     * 判断参数 AlertCount 是否已赋值
                     * @return AlertCount 是否已赋值
                     * 
                     */
                    bool AlertCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of new alerts today, counted by the time when alerts are first generated</p>
                     * @return AlertNewCount <p>Number of new alerts today, counted by the time when alerts are first generated</p>
                     * 
                     */
                    int64_t GetAlertNewCount() const;

                    /**
                     * 设置<p>Number of new alerts today, counted by the time when alerts are first generated</p>
                     * @param _alertNewCount <p>Number of new alerts today, counted by the time when alerts are first generated</p>
                     * 
                     */
                    void SetAlertNewCount(const int64_t& _alertNewCount);

                    /**
                     * 判断参数 AlertNewCount 是否已赋值
                     * @return AlertNewCount 是否已赋值
                     * 
                     */
                    bool AlertNewCountHasBeenSet() const;

                private:

                    /**
                     * <p>Sandbox module name</p><p>Valid values:</p><ul><li>ACL: Access control</li><li>DLP: Data leakage prevention</li><li>LLM_AUDIT: LLM audit</li></ul>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Number of enabled rules</p>
                     */
                    int64_t m_ruleEnabledCount;
                    bool m_ruleEnabledCountHasBeenSet;

                    /**
                     * <p>Total number of rules, that is, the number of custom rules that are not deleted</p>
                     */
                    int64_t m_ruleCount;
                    bool m_ruleCountHasBeenSet;

                    /**
                     * <p>Number of effective assets, that is, the number of hosts covered by at least one enabled host rule of this module</p>
                     */
                    int64_t m_assetEnabledCount;
                    bool m_assetEnabledCountHasBeenSet;

                    /**
                     * <p>Total number of assets, that is, the number of AI Agent hosts</p>
                     */
                    int64_t m_assetCount;
                    bool m_assetCountHasBeenSet;

                    /**
                     * <p>Number of unresolved alerts</p>
                     */
                    int64_t m_alertCount;
                    bool m_alertCountHasBeenSet;

                    /**
                     * <p>Number of new alerts today, counted by the time when alerts are first generated</p>
                     */
                    int64_t m_alertNewCount;
                    bool m_alertNewCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SANDBOXSTAT_H_
