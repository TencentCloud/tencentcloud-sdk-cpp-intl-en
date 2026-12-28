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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTOVERVIEWITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTOVERVIEWITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Agent overview metric card.
                */
                class AgentOverviewItem : public AbstractModel
                {
                public:
                    AgentOverviewItem();
                    ~AgentOverviewItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Metric identifier, such as agent_call, model_call, model_error_rate, model_avg_latency, token_total, and avg_token_per_model.</p>
                     * @return Key <p>Metric identifier, such as agent_call, model_call, model_error_rate, model_avg_latency, token_total, and avg_token_per_model.</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>Metric identifier, such as agent_call, model_call, model_error_rate, model_avg_latency, token_total, and avg_token_per_model.</p>
                     * @param _key <p>Metric identifier, such as agent_call, model_call, model_error_rate, model_avg_latency, token_total, and avg_token_per_model.</p>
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
                     * 获取<p>Metric display name.</p>
                     * @return Label <p>Metric display name.</p>
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置<p>Metric display name.</p>
                     * @param _label <p>Metric display name.</p>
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
                     * 获取<p>Metric value.</p>
                     * @return Value <p>Metric value.</p>
                     * 
                     */
                    double GetValue() const;

                    /**
                     * 设置<p>Metric value.</p>
                     * @param _value <p>Metric value.</p>
                     * 
                     */
                    void SetValue(const double& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                    /**
                     * 获取<p>Unit, such as % and s.</p>
                     * @return Unit <p>Unit, such as % and s.</p>
                     * 
                     */
                    std::string GetUnit() const;

                    /**
                     * 设置<p>Unit, such as % and s.</p>
                     * @param _unit <p>Unit, such as % and s.</p>
                     * 
                     */
                    void SetUnit(const std::string& _unit);

                    /**
                     * 判断参数 Unit 是否已赋值
                     * @return Unit 是否已赋值
                     * 
                     */
                    bool UnitHasBeenSet() const;

                    /**
                     * 获取<p>Percentage change compared to the previous period or the same period last year.</p>
                     * @return Yoy <p>Percentage change compared to the previous period or the same period last year.</p>
                     * 
                     */
                    double GetYoy() const;

                    /**
                     * 设置<p>Percentage change compared to the previous period or the same period last year.</p>
                     * @param _yoy <p>Percentage change compared to the previous period or the same period last year.</p>
                     * 
                     */
                    void SetYoy(const double& _yoy);

                    /**
                     * 判断参数 Yoy 是否已赋值
                     * @return Yoy 是否已赋值
                     * 
                     */
                    bool YoyHasBeenSet() const;

                    /**
                     * 获取<p>Change semantics: higherIsBetter or lowerIsBetter.</p>
                     * @return DeltaSemantic <p>Change semantics: higherIsBetter or lowerIsBetter.</p>
                     * 
                     */
                    std::string GetDeltaSemantic() const;

                    /**
                     * 设置<p>Change semantics: higherIsBetter or lowerIsBetter.</p>
                     * @param _deltaSemantic <p>Change semantics: higherIsBetter or lowerIsBetter.</p>
                     * 
                     */
                    void SetDeltaSemantic(const std::string& _deltaSemantic);

                    /**
                     * 判断参数 DeltaSemantic 是否已赋值
                     * @return DeltaSemantic 是否已赋值
                     * 
                     */
                    bool DeltaSemanticHasBeenSet() const;

                private:

                    /**
                     * <p>Metric identifier, such as agent_call, model_call, model_error_rate, model_avg_latency, token_total, and avg_token_per_model.</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Metric display name.</p>
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * <p>Metric value.</p>
                     */
                    double m_value;
                    bool m_valueHasBeenSet;

                    /**
                     * <p>Unit, such as % and s.</p>
                     */
                    std::string m_unit;
                    bool m_unitHasBeenSet;

                    /**
                     * <p>Percentage change compared to the previous period or the same period last year.</p>
                     */
                    double m_yoy;
                    bool m_yoyHasBeenSet;

                    /**
                     * <p>Change semantics: higherIsBetter or lowerIsBetter.</p>
                     */
                    std::string m_deltaSemantic;
                    bool m_deltaSemanticHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTOVERVIEWITEM_H_
