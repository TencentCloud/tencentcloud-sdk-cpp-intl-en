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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLOGDESENSITIZECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLOGDESENSITIZECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCustomDesensitizeRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway log desensitization configuration
                */
                class AIGWLogDesensitizeConfig : public AbstractModel
                {
                public:
                    AIGWLogDesensitizeConfig();
                    ~AIGWLogDesensitizeConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Master switch for log masking configuration.</p>
                     * @return Enabled <p>Master switch for log masking configuration.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Master switch for log masking configuration.</p>
                     * @param _enabled <p>Master switch for log masking configuration.</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>Built-in rule types: Phone, IdCard, BankCard, Email, IP, and Name.</p>
                     * @return PredefinedRuleTypes <p>Built-in rule types: Phone, IdCard, BankCard, Email, IP, and Name.</p>
                     * 
                     */
                    std::vector<std::string> GetPredefinedRuleTypes() const;

                    /**
                     * 设置<p>Built-in rule types: Phone, IdCard, BankCard, Email, IP, and Name.</p>
                     * @param _predefinedRuleTypes <p>Built-in rule types: Phone, IdCard, BankCard, Email, IP, and Name.</p>
                     * 
                     */
                    void SetPredefinedRuleTypes(const std::vector<std::string>& _predefinedRuleTypes);

                    /**
                     * 判断参数 PredefinedRuleTypes 是否已赋值
                     * @return PredefinedRuleTypes 是否已赋值
                     * 
                     */
                    bool PredefinedRuleTypesHasBeenSet() const;

                    /**
                     * 获取<p>Custom rules. A maximum of 20 rules is allowed.</p>
                     * @return CustomRules <p>Custom rules. A maximum of 20 rules is allowed.</p>
                     * 
                     */
                    std::vector<AIGWCustomDesensitizeRule> GetCustomRules() const;

                    /**
                     * 设置<p>Custom rules. A maximum of 20 rules is allowed.</p>
                     * @param _customRules <p>Custom rules. A maximum of 20 rules is allowed.</p>
                     * 
                     */
                    void SetCustomRules(const std::vector<AIGWCustomDesensitizeRule>& _customRules);

                    /**
                     * 判断参数 CustomRules 是否已赋值
                     * @return CustomRules 是否已赋值
                     * 
                     */
                    bool CustomRulesHasBeenSet() const;

                    /**
                     * 获取<p>Data masking direction: Request or Response. If this parameter is left empty, both directions are masked by default.</p>
                     * @return Scope <p>Data masking direction: Request or Response. If this parameter is left empty, both directions are masked by default.</p>
                     * 
                     */
                    std::vector<std::string> GetScope() const;

                    /**
                     * 设置<p>Data masking direction: Request or Response. If this parameter is left empty, both directions are masked by default.</p>
                     * @param _scope <p>Data masking direction: Request or Response. If this parameter is left empty, both directions are masked by default.</p>
                     * 
                     */
                    void SetScope(const std::vector<std::string>& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                private:

                    /**
                     * <p>Master switch for log masking configuration.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Built-in rule types: Phone, IdCard, BankCard, Email, IP, and Name.</p>
                     */
                    std::vector<std::string> m_predefinedRuleTypes;
                    bool m_predefinedRuleTypesHasBeenSet;

                    /**
                     * <p>Custom rules. A maximum of 20 rules is allowed.</p>
                     */
                    std::vector<AIGWCustomDesensitizeRule> m_customRules;
                    bool m_customRulesHasBeenSet;

                    /**
                     * <p>Data masking direction: Request or Response. If this parameter is left empty, both directions are masked by default.</p>
                     */
                    std::vector<std::string> m_scope;
                    bool m_scopeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLOGDESENSITIZECONFIG_H_
