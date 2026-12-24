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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBERISKRULEPARAMSRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBERISKRULEPARAMSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/RiskRuleParamField.h>
#include <tencentcloud/csip/v20221121/model/RiskRuleAccountParams.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeRiskRuleParams response structure.
                */
                class DescribeRiskRuleParamsResponse : public AbstractModel
                {
                public:
                    DescribeRiskRuleParamsResponse();
                    ~DescribeRiskRuleParamsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Rule ID.</p>
                     * @return RuleID <p>Rule ID.</p>
                     * 
                     */
                    std::string GetRuleID() const;

                    /**
                     * 判断参数 RuleID 是否已赋值
                     * @return RuleID 是否已赋值
                     * 
                     */
                    bool RuleIDHasBeenSet() const;

                    /**
                     * 获取<p>rule name</p>
                     * @return RuleName <p>rule name</p>
                     * 
                     */
                    std::string GetRuleName() const;

                    /**
                     * 判断参数 RuleName 是否已赋值
                     * @return RuleName 是否已赋值
                     * 
                     */
                    bool RuleNameHasBeenSet() const;

                    /**
                     * 获取<p>Custom field configuration.</p>
                     * @return Fields <p>Custom field configuration.</p>
                     * 
                     */
                    std::vector<RiskRuleParamField> GetFields() const;

                    /**
                     * 判断参数 Fields 是否已赋值
                     * @return Fields 是否已赋值
                     * 
                     */
                    bool FieldsHasBeenSet() const;

                    /**
                     * 获取<p>Current account configuration information.</p>
                     * @return AccountParams <p>Current account configuration information.</p>
                     * 
                     */
                    std::vector<RiskRuleAccountParams> GetAccountParams() const;

                    /**
                     * 判断参数 AccountParams 是否已赋值
                     * @return AccountParams 是否已赋值
                     * 
                     */
                    bool AccountParamsHasBeenSet() const;

                private:

                    /**
                     * <p>Rule ID.</p>
                     */
                    std::string m_ruleID;
                    bool m_ruleIDHasBeenSet;

                    /**
                     * <p>rule name</p>
                     */
                    std::string m_ruleName;
                    bool m_ruleNameHasBeenSet;

                    /**
                     * <p>Custom field configuration.</p>
                     */
                    std::vector<RiskRuleParamField> m_fields;
                    bool m_fieldsHasBeenSet;

                    /**
                     * <p>Current account configuration information.</p>
                     */
                    std::vector<RiskRuleAccountParams> m_accountParams;
                    bool m_accountParamsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBERISKRULEPARAMSRESPONSE_H_
