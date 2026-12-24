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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWFORWARDDESENSITIZECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWFORWARDDESENSITIZECONFIG_H_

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
                * AI gateway forwarding desensitization configuration
                */
                class AIGWForwardDesensitizeConfig : public AbstractModel
                {
                public:
                    AIGWForwardDesensitizeConfig();
                    ~AIGWForwardDesensitizeConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Master switch for forwarding data masking configuration.</p>
                     * @return Enabled <p>Master switch for forwarding data masking configuration.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Master switch for forwarding data masking configuration.</p>
                     * @param _enabled <p>Master switch for forwarding data masking configuration.</p>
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
                     * 获取<p>Placeholder format for built-in rules. The maximum length is 32 characters. If this parameter is left empty, the default value is [{type}].</p>
                     * @return PlaceholderFormat <p>Placeholder format for built-in rules. The maximum length is 32 characters. If this parameter is left empty, the default value is [{type}].</p>
                     * 
                     */
                    std::string GetPlaceholderFormat() const;

                    /**
                     * 设置<p>Placeholder format for built-in rules. The maximum length is 32 characters. If this parameter is left empty, the default value is [{type}].</p>
                     * @param _placeholderFormat <p>Placeholder format for built-in rules. The maximum length is 32 characters. If this parameter is left empty, the default value is [{type}].</p>
                     * 
                     */
                    void SetPlaceholderFormat(const std::string& _placeholderFormat);

                    /**
                     * 判断参数 PlaceholderFormat 是否已赋值
                     * @return PlaceholderFormat 是否已赋值
                     * 
                     */
                    bool PlaceholderFormatHasBeenSet() const;

                    /**
                     * 获取<p>Handling of data masking failures: Reject (reject the request) or Skip (skip data masking and forward the request).</p>
                     * @return OnFailure <p>Handling of data masking failures: Reject (reject the request) or Skip (skip data masking and forward the request).</p>
                     * 
                     */
                    std::string GetOnFailure() const;

                    /**
                     * 设置<p>Handling of data masking failures: Reject (reject the request) or Skip (skip data masking and forward the request).</p>
                     * @param _onFailure <p>Handling of data masking failures: Reject (reject the request) or Skip (skip data masking and forward the request).</p>
                     * 
                     */
                    void SetOnFailure(const std::string& _onFailure);

                    /**
                     * 判断参数 OnFailure 是否已赋值
                     * @return OnFailure 是否已赋值
                     * 
                     */
                    bool OnFailureHasBeenSet() const;

                private:

                    /**
                     * <p>Master switch for forwarding data masking configuration.</p>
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
                     * <p>Placeholder format for built-in rules. The maximum length is 32 characters. If this parameter is left empty, the default value is [{type}].</p>
                     */
                    std::string m_placeholderFormat;
                    bool m_placeholderFormatHasBeenSet;

                    /**
                     * <p>Handling of data masking failures: Reject (reject the request) or Skip (skip data masking and forward the request).</p>
                     */
                    std::string m_onFailure;
                    bool m_onFailureHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWFORWARDDESENSITIZECONFIG_H_
