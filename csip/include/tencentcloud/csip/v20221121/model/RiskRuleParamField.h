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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEPARAMFIELD_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEPARAMFIELD_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/RiskRuleParamOption.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Cloud resource detection rule threshold form
                */
                class RiskRuleParamField : public AbstractModel
                {
                public:
                    RiskRuleParamField();
                    ~RiskRuleParamField() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Parameter name</p>
                     * @return Key <p>Parameter name</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Parameter name</p>
                     * @param _key <p>Parameter name</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Value type</p>
                     * @return Type <p>Value type</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Value type</p>
                     * @param _type <p>Value type</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Control type</p>
                     * @return InputType <p>Control type</p>
                     * 
                     */
                    std::string GetInputType() const;

                    /**
                     * 设置<p>Control type</p>
                     * @param _inputType <p>Control type</p>
                     * 
                     */
                    void SetInputType(const std::string& _inputType);

                    /**
                     * 判断参数 InputType 是否已赋值
                     * @return InputType 是否已赋值
                     * 
                     */
                    bool InputTypeHasBeenSet() const;

                    /**
                     * 获取<p>Threshold name</p>
                     * @return Label <p>Threshold name</p>
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置<p>Threshold name</p>
                     * @param _label <p>Threshold name</p>
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取<p>Threshold description</p>
                     * @return Description <p>Threshold description</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Threshold description</p>
                     * @param _description <p>Threshold description</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Default value</p>
                     * @return DefaultValue <p>Default value</p>
                     * 
                     */
                    std::string GetDefaultValue() const;

                    /**
                     * 设置<p>Default value</p>
                     * @param _defaultValue <p>Default value</p>
                     * 
                     */
                    void SetDefaultValue(const std::string& _defaultValue);

                    /**
                     * 判断参数 DefaultValue 是否已赋值
                     * @return DefaultValue 是否已赋值
                     * 
                     */
                    bool DefaultValueHasBeenSet() const;

                    /**
                     * 获取<p>Optional</p>
                     * @return SelectOption <p>Optional</p>
                     * 
                     */
                    std::vector<RiskRuleParamOption> GetSelectOption() const;

                    /**
                     * 设置<p>Optional</p>
                     * @param _selectOption <p>Optional</p>
                     * 
                     */
                    void SetSelectOption(const std::vector<RiskRuleParamOption>& _selectOption);

                    /**
                     * 判断参数 SelectOption 是否已赋值
                     * @return SelectOption 是否已赋值
                     * 
                     */
                    bool SelectOptionHasBeenSet() const;

                    /**
                     * 获取<p>Format validator name</p>
                     * @return Rule <p>Format validator name</p>
                     * 
                     */
                    std::string GetRule() const;

                    /**
                     * 设置<p>Format validator name</p>
                     * @param _rule <p>Format validator name</p>
                     * 
                     */
                    void SetRule(const std::string& _rule);

                    /**
                     * 判断参数 Rule 是否已赋值
                     * @return Rule 是否已赋值
                     * 
                     */
                    bool RuleHasBeenSet() const;

                    /**
                     * 获取<p>Minimum value</p>
                     * @return Min <p>Minimum value</p>
                     * 
                     */
                    uint64_t GetMin() const;

                    /**
                     * 设置<p>Minimum value</p>
                     * @param _min <p>Minimum value</p>
                     * 
                     */
                    void SetMin(const uint64_t& _min);

                    /**
                     * 判断参数 Min 是否已赋值
                     * @return Min 是否已赋值
                     * 
                     */
                    bool MinHasBeenSet() const;

                    /**
                     * 获取<p>Maximum value</p>
                     * @return Max <p>Maximum value</p>
                     * 
                     */
                    uint64_t GetMax() const;

                    /**
                     * 设置<p>Maximum value</p>
                     * @param _max <p>Maximum value</p>
                     * 
                     */
                    void SetMax(const uint64_t& _max);

                    /**
                     * 判断参数 Max 是否已赋值
                     * @return Max 是否已赋值
                     * 
                     */
                    bool MaxHasBeenSet() const;

                    /**
                     * 获取<p>Minimum number of elements</p>
                     * @return MinItems <p>Minimum number of elements</p>
                     * 
                     */
                    uint64_t GetMinItems() const;

                    /**
                     * 设置<p>Minimum number of elements</p>
                     * @param _minItems <p>Minimum number of elements</p>
                     * 
                     */
                    void SetMinItems(const uint64_t& _minItems);

                    /**
                     * 判断参数 MinItems 是否已赋值
                     * @return MinItems 是否已赋值
                     * 
                     */
                    bool MinItemsHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of elements</p>
                     * @return MaxItems <p>Maximum number of elements</p>
                     * 
                     */
                    uint64_t GetMaxItems() const;

                    /**
                     * 设置<p>Maximum number of elements</p>
                     * @param _maxItems <p>Maximum number of elements</p>
                     * 
                     */
                    void SetMaxItems(const uint64_t& _maxItems);

                    /**
                     * 判断参数 MaxItems 是否已赋值
                     * @return MaxItems 是否已赋值
                     * 
                     */
                    bool MaxItemsHasBeenSet() const;

                private:

                    /**
                     * <p>Parameter name</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Value type</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Control type</p>
                     */
                    std::string m_inputType;
                    bool m_inputTypeHasBeenSet;

                    /**
                     * <p>Threshold name</p>
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * <p>Threshold description</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Default value</p>
                     */
                    std::string m_defaultValue;
                    bool m_defaultValueHasBeenSet;

                    /**
                     * <p>Optional</p>
                     */
                    std::vector<RiskRuleParamOption> m_selectOption;
                    bool m_selectOptionHasBeenSet;

                    /**
                     * <p>Format validator name</p>
                     */
                    std::string m_rule;
                    bool m_ruleHasBeenSet;

                    /**
                     * <p>Minimum value</p>
                     */
                    uint64_t m_min;
                    bool m_minHasBeenSet;

                    /**
                     * <p>Maximum value</p>
                     */
                    uint64_t m_max;
                    bool m_maxHasBeenSet;

                    /**
                     * <p>Minimum number of elements</p>
                     */
                    uint64_t m_minItems;
                    bool m_minItemsHasBeenSet;

                    /**
                     * <p>Maximum number of elements</p>
                     */
                    uint64_t m_maxItems;
                    bool m_maxItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEPARAMFIELD_H_
