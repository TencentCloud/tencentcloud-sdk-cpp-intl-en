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

#include <tencentcloud/csip/v20221121/model/RiskRuleParamField.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

RiskRuleParamField::RiskRuleParamField() :
    m_keyHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_inputTypeHasBeenSet(false),
    m_labelHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_defaultValueHasBeenSet(false),
    m_selectOptionHasBeenSet(false),
    m_ruleHasBeenSet(false),
    m_minHasBeenSet(false),
    m_maxHasBeenSet(false),
    m_minItemsHasBeenSet(false),
    m_maxItemsHasBeenSet(false)
{
}

CoreInternalOutcome RiskRuleParamField::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Key") && !value["Key"].IsNull())
    {
        if (!value["Key"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Key` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_key = string(value["Key"].GetString());
        m_keyHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("InputType") && !value["InputType"].IsNull())
    {
        if (!value["InputType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.InputType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inputType = string(value["InputType"].GetString());
        m_inputTypeHasBeenSet = true;
    }

    if (value.HasMember("Label") && !value["Label"].IsNull())
    {
        if (!value["Label"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Label` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_label = string(value["Label"].GetString());
        m_labelHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("DefaultValue") && !value["DefaultValue"].IsNull())
    {
        if (!value["DefaultValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.DefaultValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_defaultValue = string(value["DefaultValue"].GetString());
        m_defaultValueHasBeenSet = true;
    }

    if (value.HasMember("SelectOption") && !value["SelectOption"].IsNull())
    {
        if (!value["SelectOption"].IsArray())
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.SelectOption` is not array type"));

        const rapidjson::Value &tmpValue = value["SelectOption"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            RiskRuleParamOption item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_selectOption.push_back(item);
        }
        m_selectOptionHasBeenSet = true;
    }

    if (value.HasMember("Rule") && !value["Rule"].IsNull())
    {
        if (!value["Rule"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Rule` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_rule = string(value["Rule"].GetString());
        m_ruleHasBeenSet = true;
    }

    if (value.HasMember("Min") && !value["Min"].IsNull())
    {
        if (!value["Min"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Min` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_min = value["Min"].GetUint64();
        m_minHasBeenSet = true;
    }

    if (value.HasMember("Max") && !value["Max"].IsNull())
    {
        if (!value["Max"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.Max` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_max = value["Max"].GetUint64();
        m_maxHasBeenSet = true;
    }

    if (value.HasMember("MinItems") && !value["MinItems"].IsNull())
    {
        if (!value["MinItems"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.MinItems` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_minItems = value["MinItems"].GetUint64();
        m_minItemsHasBeenSet = true;
    }

    if (value.HasMember("MaxItems") && !value["MaxItems"].IsNull())
    {
        if (!value["MaxItems"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `RiskRuleParamField.MaxItems` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_maxItems = value["MaxItems"].GetUint64();
        m_maxItemsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void RiskRuleParamField::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_keyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Key";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_key.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_inputTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InputType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inputType.c_str(), allocator).Move(), allocator);
    }

    if (m_labelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Label";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_label.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_defaultValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DefaultValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_defaultValue.c_str(), allocator).Move(), allocator);
    }

    if (m_selectOptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SelectOption";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_selectOption.begin(); itr != m_selectOption.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_ruleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Rule";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_rule.c_str(), allocator).Move(), allocator);
    }

    if (m_minHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Min";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_min, allocator);
    }

    if (m_maxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Max";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_max, allocator);
    }

    if (m_minItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MinItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_minItems, allocator);
    }

    if (m_maxItemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MaxItems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_maxItems, allocator);
    }

}


string RiskRuleParamField::GetKey() const
{
    return m_key;
}

void RiskRuleParamField::SetKey(const string& _key)
{
    m_key = _key;
    m_keyHasBeenSet = true;
}

bool RiskRuleParamField::KeyHasBeenSet() const
{
    return m_keyHasBeenSet;
}

string RiskRuleParamField::GetType() const
{
    return m_type;
}

void RiskRuleParamField::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool RiskRuleParamField::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string RiskRuleParamField::GetInputType() const
{
    return m_inputType;
}

void RiskRuleParamField::SetInputType(const string& _inputType)
{
    m_inputType = _inputType;
    m_inputTypeHasBeenSet = true;
}

bool RiskRuleParamField::InputTypeHasBeenSet() const
{
    return m_inputTypeHasBeenSet;
}

string RiskRuleParamField::GetLabel() const
{
    return m_label;
}

void RiskRuleParamField::SetLabel(const string& _label)
{
    m_label = _label;
    m_labelHasBeenSet = true;
}

bool RiskRuleParamField::LabelHasBeenSet() const
{
    return m_labelHasBeenSet;
}

string RiskRuleParamField::GetDescription() const
{
    return m_description;
}

void RiskRuleParamField::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool RiskRuleParamField::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string RiskRuleParamField::GetDefaultValue() const
{
    return m_defaultValue;
}

void RiskRuleParamField::SetDefaultValue(const string& _defaultValue)
{
    m_defaultValue = _defaultValue;
    m_defaultValueHasBeenSet = true;
}

bool RiskRuleParamField::DefaultValueHasBeenSet() const
{
    return m_defaultValueHasBeenSet;
}

vector<RiskRuleParamOption> RiskRuleParamField::GetSelectOption() const
{
    return m_selectOption;
}

void RiskRuleParamField::SetSelectOption(const vector<RiskRuleParamOption>& _selectOption)
{
    m_selectOption = _selectOption;
    m_selectOptionHasBeenSet = true;
}

bool RiskRuleParamField::SelectOptionHasBeenSet() const
{
    return m_selectOptionHasBeenSet;
}

string RiskRuleParamField::GetRule() const
{
    return m_rule;
}

void RiskRuleParamField::SetRule(const string& _rule)
{
    m_rule = _rule;
    m_ruleHasBeenSet = true;
}

bool RiskRuleParamField::RuleHasBeenSet() const
{
    return m_ruleHasBeenSet;
}

uint64_t RiskRuleParamField::GetMin() const
{
    return m_min;
}

void RiskRuleParamField::SetMin(const uint64_t& _min)
{
    m_min = _min;
    m_minHasBeenSet = true;
}

bool RiskRuleParamField::MinHasBeenSet() const
{
    return m_minHasBeenSet;
}

uint64_t RiskRuleParamField::GetMax() const
{
    return m_max;
}

void RiskRuleParamField::SetMax(const uint64_t& _max)
{
    m_max = _max;
    m_maxHasBeenSet = true;
}

bool RiskRuleParamField::MaxHasBeenSet() const
{
    return m_maxHasBeenSet;
}

uint64_t RiskRuleParamField::GetMinItems() const
{
    return m_minItems;
}

void RiskRuleParamField::SetMinItems(const uint64_t& _minItems)
{
    m_minItems = _minItems;
    m_minItemsHasBeenSet = true;
}

bool RiskRuleParamField::MinItemsHasBeenSet() const
{
    return m_minItemsHasBeenSet;
}

uint64_t RiskRuleParamField::GetMaxItems() const
{
    return m_maxItems;
}

void RiskRuleParamField::SetMaxItems(const uint64_t& _maxItems)
{
    m_maxItems = _maxItems;
    m_maxItemsHasBeenSet = true;
}

bool RiskRuleParamField::MaxItemsHasBeenSet() const
{
    return m_maxItemsHasBeenSet;
}

