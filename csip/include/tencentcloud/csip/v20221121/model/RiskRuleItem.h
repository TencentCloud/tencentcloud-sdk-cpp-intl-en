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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEITEM_H_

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
                class RiskRuleItem : public AbstractModel
                {
                public:
                    RiskRuleItem();
                    ~RiskRuleItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Risk check item ID</p>
                     * @return ItemId <p>Risk check item ID</p>
                     * 
                     */
                    std::string GetItemId() const;

                    /**
                     * 设置<p>Risk check item ID</p>
                     * @param _itemId <p>Risk check item ID</p>
                     * 
                     */
                    void SetItemId(const std::string& _itemId);

                    /**
                     * 判断参数 ItemId 是否已赋值
                     * @return ItemId 是否已赋值
                     * 
                     */
                    bool ItemIdHasBeenSet() const;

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
                     * 获取<p>Instance type name</p>
                     * @return InstanceName <p>Instance type name</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>Instance type name</p>
                     * @param _instanceName <p>Instance type name</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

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
                     * 获取<p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Authentication control</li></ul>
                     * @return CheckType <p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Authentication control</li></ul>
                     * 
                     */
                    std::string GetCheckType() const;

                    /**
                     * 设置<p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Authentication control</li></ul>
                     * @param _checkType <p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Authentication control</li></ul>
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
                     * @return Severity <p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * 
                     */
                    std::string GetSeverity() const;

                    /**
                     * 设置<p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     * @param _severity <p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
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

                private:

                    /**
                     * <p>Risk check item ID</p>
                     */
                    std::string m_itemId;
                    bool m_itemIdHasBeenSet;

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
                     * <p>Instance type name</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>Risk name</p>
                     */
                    std::string m_riskTitle;
                    bool m_riskTitleHasBeenSet;

                    /**
                     * <p>Check type.</p><p>Valid values:</p><ul><li>network_security: Network security</li><li>data_security: Data security</li><li>account_security: Account security</li><li>basic_security: Basic security</li><li>security_audit: Security audit</li><li>config_security: Configuration security</li><li>auth_control: Authentication control</li><li>permission_control: Authentication control</li></ul>
                     */
                    std::string m_checkType;
                    bool m_checkTypeHasBeenSet;

                    /**
                     * <p>Risk level.</p><p>Valid values:</p><ul><li>critical: Critical</li><li>high: High</li><li>medium: Medium</li><li>low: Low</li></ul>
                     */
                    std::string m_severity;
                    bool m_severityHasBeenSet;

                    /**
                     * <p>Risk impact</p>
                     */
                    std::string m_riskInfluence;
                    bool m_riskInfluenceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEITEM_H_
