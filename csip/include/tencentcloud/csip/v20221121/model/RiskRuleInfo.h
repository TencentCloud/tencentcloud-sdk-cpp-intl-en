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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEINFO_H_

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
                * Risk rule
                */
                class RiskRuleInfo : public AbstractModel
                {
                public:
                    RiskRuleInfo();
                    ~RiskRuleInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Risk check item ID</p>
                     * @return RuleID <p>Risk check item ID</p>
                     * 
                     */
                    std::string GetRuleID() const;

                    /**
                     * 设置<p>Risk check item ID</p>
                     * @param _ruleID <p>Risk check item ID</p>
                     * 
                     */
                    void SetRuleID(const std::string& _ruleID);

                    /**
                     * 判断参数 RuleID 是否已赋值
                     * @return RuleID 是否已赋值
                     * 
                     */
                    bool RuleIDHasBeenSet() const;

                    /**
                     * 获取<p>Cloud vendor name</p>
                     * @return Provider <p>Cloud vendor name</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Cloud vendor name</p>
                     * @param _provider <p>Cloud vendor name</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>Instance type</p>
                     * @return InstanceType <p>Instance type</p>
                     * 
                     */
                    std::string GetInstanceType() const;

                    /**
                     * 设置<p>Instance type</p>
                     * @param _instanceType <p>Instance type</p>
                     * 
                     */
                    void SetInstanceType(const std::string& _instanceType);

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Risk name</p>
                     * @return RiskTitle <p>Risk name</p>
                     * 
                     */
                    std::string GetRiskTitle() const;

                    /**
                     * 设置<p>Risk name</p>
                     * @param _riskTitle <p>Risk name</p>
                     * 
                     */
                    void SetRiskTitle(const std::string& _riskTitle);

                    /**
                     * 判断参数 RiskTitle 是否已赋值
                     * @return RiskTitle 是否已赋值
                     * 
                     */
                    bool RiskTitleHasBeenSet() const;

                    /**
                     * 获取<p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Permission control</li></ul>
                     * @return CheckType <p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Permission control</li></ul>
                     * 
                     */
                    std::string GetCheckType() const;

                    /**
                     * 设置<p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Permission control</li></ul>
                     * @param _checkType <p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Permission control</li></ul>
                     * 
                     */
                    void SetCheckType(const std::string& _checkType);

                    /**
                     * 判断参数 CheckType 是否已赋值
                     * @return CheckType 是否已赋值
                     * 
                     */
                    bool CheckTypeHasBeenSet() const;

                    /**
                     * 获取<p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * @return RiskLevel <p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * 
                     */
                    std::string GetRiskLevel() const;

                    /**
                     * 设置<p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * @param _riskLevel <p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * 
                     */
                    void SetRiskLevel(const std::string& _riskLevel);

                    /**
                     * 判断参数 RiskLevel 是否已赋值
                     * @return RiskLevel 是否已赋值
                     * 
                     */
                    bool RiskLevelHasBeenSet() const;

                    /**
                     * 获取<p>Risk impact</p>
                     * @return RiskInfluence <p>Risk impact</p>
                     * 
                     */
                    std::string GetRiskInfluence() const;

                    /**
                     * 设置<p>Risk impact</p>
                     * @param _riskInfluence <p>Risk impact</p>
                     * 
                     */
                    void SetRiskInfluence(const std::string& _riskInfluence);

                    /**
                     * 判断参数 RiskInfluence 是否已赋值
                     * @return RiskInfluence 是否已赋值
                     * 
                     */
                    bool RiskInfluenceHasBeenSet() const;

                    /**
                     * 获取<p>Link to the risk remediation guide report</p>
                     * @return RiskFixAdvance <p>Link to the risk remediation guide report</p>
                     * 
                     */
                    std::string GetRiskFixAdvance() const;

                    /**
                     * 设置<p>Link to the risk remediation guide report</p>
                     * @param _riskFixAdvance <p>Link to the risk remediation guide report</p>
                     * 
                     */
                    void SetRiskFixAdvance(const std::string& _riskFixAdvance);

                    /**
                     * 判断参数 RiskFixAdvance 是否已赋值
                     * @return RiskFixAdvance 是否已赋值
                     * 
                     */
                    bool RiskFixAdvanceHasBeenSet() const;

                    /**
                     * 获取<p>Boundary control.</p><p>Valid values:</p><ul><li>emergency: Emergency risk governance</li><li>expose: Boundary control</li><li>asset_weakness: Cloud asset hardening</li><li>safety_protection: Security protection improvement</li><li>optimize: Deep optimization</li></ul>
                     * @return DispositionType <p>Boundary control.</p><p>Valid values:</p><ul><li>emergency: Emergency risk governance</li><li>expose: Boundary control</li><li>asset_weakness: Cloud asset hardening</li><li>safety_protection: Security protection improvement</li><li>optimize: Deep optimization</li></ul>
                     * 
                     */
                    std::string GetDispositionType() const;

                    /**
                     * 设置<p>Boundary control.</p><p>Valid values:</p><ul><li>emergency: Emergency risk governance</li><li>expose: Boundary control</li><li>asset_weakness: Cloud asset hardening</li><li>safety_protection: Security protection improvement</li><li>optimize: Deep optimization</li></ul>
                     * @param _dispositionType <p>Boundary control.</p><p>Valid values:</p><ul><li>emergency: Emergency risk governance</li><li>expose: Boundary control</li><li>asset_weakness: Cloud asset hardening</li><li>safety_protection: Security protection improvement</li><li>optimize: Deep optimization</li></ul>
                     * 
                     */
                    void SetDispositionType(const std::string& _dispositionType);

                    /**
                     * 判断参数 DispositionType 是否已赋值
                     * @return DispositionType 是否已赋值
                     * 
                     */
                    bool DispositionTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Risk check item ID</p>
                     */
                    std::string m_ruleID;
                    bool m_ruleIDHasBeenSet;

                    /**
                     * <p>Cloud vendor name</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Instance type</p>
                     */
                    std::string m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * <p>Risk name</p>
                     */
                    std::string m_riskTitle;
                    bool m_riskTitleHasBeenSet;

                    /**
                     * <p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Permission control</li></ul>
                     */
                    std::string m_checkType;
                    bool m_checkTypeHasBeenSet;

                    /**
                     * <p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     */
                    std::string m_riskLevel;
                    bool m_riskLevelHasBeenSet;

                    /**
                     * <p>Risk impact</p>
                     */
                    std::string m_riskInfluence;
                    bool m_riskInfluenceHasBeenSet;

                    /**
                     * <p>Link to the risk remediation guide report</p>
                     */
                    std::string m_riskFixAdvance;
                    bool m_riskFixAdvanceHasBeenSet;

                    /**
                     * <p>Boundary control.</p><p>Valid values:</p><ul><li>emergency: Emergency risk governance</li><li>expose: Boundary control</li><li>asset_weakness: Cloud asset hardening</li><li>safety_protection: Security protection improvement</li><li>optimize: Deep optimization</li></ul>
                     */
                    std::string m_dispositionType;
                    bool m_dispositionTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEINFO_H_
