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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_EXPOSERULEITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_EXPOSERULEITEM_H_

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
                * Cloud boundary rule information
                */
                class ExposeRuleItem : public AbstractModel
                {
                public:
                    ExposeRuleItem();
                    ~ExposeRuleItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Rule type.</p><p>Valid values:</p><ul><li>backendhost_high_baseline_risk: The backend host has weak passwords or unauthorized access.</li><li>all_port_open: All ports are open to the public.</li><li>use_high_risk_port: High-risk port numbers are used.</li><li>port_range_open: A range of ports is open to the public.</li><li>waf_access_no_acl: Waf is connected but no origin-pull ACL is configured.</li><li>use_unstandard_port: Non-standard port numbers are used.</li><li>unknown_asset: Shadow assets are detected.</li><li>unaccess_asset: The asset is currently inaccessible.</li></ul>
                     * @return RuleType <p>Rule type.</p><p>Valid values:</p><ul><li>backendhost_high_baseline_risk: The backend host has weak passwords or unauthorized access.</li><li>all_port_open: All ports are open to the public.</li><li>use_high_risk_port: High-risk port numbers are used.</li><li>port_range_open: A range of ports is open to the public.</li><li>waf_access_no_acl: Waf is connected but no origin-pull ACL is configured.</li><li>use_unstandard_port: Non-standard port numbers are used.</li><li>unknown_asset: Shadow assets are detected.</li><li>unaccess_asset: The asset is currently inaccessible.</li></ul>
                     * 
                     */
                    std::string GetRuleType() const;

                    /**
                     * 设置<p>Rule type.</p><p>Valid values:</p><ul><li>backendhost_high_baseline_risk: The backend host has weak passwords or unauthorized access.</li><li>all_port_open: All ports are open to the public.</li><li>use_high_risk_port: High-risk port numbers are used.</li><li>port_range_open: A range of ports is open to the public.</li><li>waf_access_no_acl: Waf is connected but no origin-pull ACL is configured.</li><li>use_unstandard_port: Non-standard port numbers are used.</li><li>unknown_asset: Shadow assets are detected.</li><li>unaccess_asset: The asset is currently inaccessible.</li></ul>
                     * @param _ruleType <p>Rule type.</p><p>Valid values:</p><ul><li>backendhost_high_baseline_risk: The backend host has weak passwords or unauthorized access.</li><li>all_port_open: All ports are open to the public.</li><li>use_high_risk_port: High-risk port numbers are used.</li><li>port_range_open: A range of ports is open to the public.</li><li>waf_access_no_acl: Waf is connected but no origin-pull ACL is configured.</li><li>use_unstandard_port: Non-standard port numbers are used.</li><li>unknown_asset: Shadow assets are detected.</li><li>unaccess_asset: The asset is currently inaccessible.</li></ul>
                     * 
                     */
                    void SetRuleType(const std::string& _ruleType);

                    /**
                     * 判断参数 RuleType 是否已赋值
                     * @return RuleType 是否已赋值
                     * 
                     */
                    bool RuleTypeHasBeenSet() const;

                    /**
                     * 获取<p>Risk level.</p><p>Valid values:</p><ul><li>emergency: Emergency</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * @return Severity <p>Risk level.</p><p>Valid values:</p><ul><li>emergency: Emergency</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * 
                     */
                    std::string GetSeverity() const;

                    /**
                     * 设置<p>Risk level.</p><p>Valid values:</p><ul><li>emergency: Emergency</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * @param _severity <p>Risk level.</p><p>Valid values:</p><ul><li>emergency: Emergency</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * 
                     */
                    void SetSeverity(const std::string& _severity);

                    /**
                     * 判断参数 Severity 是否已赋值
                     * @return Severity 是否已赋值
                     * 
                     */
                    bool SeverityHasBeenSet() const;

                    /**
                     * 获取<p>rule name</p>
                     * @return Title <p>rule name</p>
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>rule name</p>
                     * @param _title <p>rule name</p>
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>Fix suggestion.</p>
                     * @return FixAdvice <p>Fix suggestion.</p>
                     * 
                     */
                    std::string GetFixAdvice() const;

                    /**
                     * 设置<p>Fix suggestion.</p>
                     * @param _fixAdvice <p>Fix suggestion.</p>
                     * 
                     */
                    void SetFixAdvice(const std::string& _fixAdvice);

                    /**
                     * 判断参数 FixAdvice 是否已赋值
                     * @return FixAdvice 是否已赋值
                     * 
                     */
                    bool FixAdviceHasBeenSet() const;

                private:

                    /**
                     * <p>Rule type.</p><p>Valid values:</p><ul><li>backendhost_high_baseline_risk: The backend host has weak passwords or unauthorized access.</li><li>all_port_open: All ports are open to the public.</li><li>use_high_risk_port: High-risk port numbers are used.</li><li>port_range_open: A range of ports is open to the public.</li><li>waf_access_no_acl: Waf is connected but no origin-pull ACL is configured.</li><li>use_unstandard_port: Non-standard port numbers are used.</li><li>unknown_asset: Shadow assets are detected.</li><li>unaccess_asset: The asset is currently inaccessible.</li></ul>
                     */
                    std::string m_ruleType;
                    bool m_ruleTypeHasBeenSet;

                    /**
                     * <p>Risk level.</p><p>Valid values:</p><ul><li>emergency: Emergency</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     */
                    std::string m_severity;
                    bool m_severityHasBeenSet;

                    /**
                     * <p>rule name</p>
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>Fix suggestion.</p>
                     */
                    std::string m_fixAdvice;
                    bool m_fixAdviceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_EXPOSERULEITEM_H_
