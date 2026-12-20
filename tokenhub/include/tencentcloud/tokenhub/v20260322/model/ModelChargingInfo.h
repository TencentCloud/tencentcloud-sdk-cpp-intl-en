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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCHARGINGINFO_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCHARGINGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelChargingItem.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Billing information of the model
                */
                class ModelChargingInfo : public AbstractModel
                {
                public:
                    ModelChargingInfo();
                    ~ModelChargingInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Billing type. Valid values: Uniform (unified billing), Tiered (tiered billing).
                     * @return Type Billing type. Valid values: Uniform (unified billing), Tiered (tiered billing).
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Billing type. Valid values: Uniform (unified billing), Tiered (tiered billing).
                     * @param _type Billing type. Valid values: Uniform (unified billing), Tiered (tiered billing).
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
                     * 获取Billing item name. For tiered billing, it indicates the interval flag. For unified billing, it is empty.
                     * @return Name Billing item name. For tiered billing, it indicates the interval flag. For unified billing, it is empty.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Billing item name. For tiered billing, it indicates the interval flag. For unified billing, it is empty.
                     * @param _name Billing item name. For tiered billing, it indicates the interval flag. For unified billing, it is empty.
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
                     * 获取Billing scenario, used to distinguish billing for different features of the same product.
                     * @return Scenario Billing scenario, used to distinguish billing for different features of the same product.
                     * 
                     */
                    std::string GetScenario() const;

                    /**
                     * 设置Billing scenario, used to distinguish billing for different features of the same product.
                     * @param _scenario Billing scenario, used to distinguish billing for different features of the same product.
                     * 
                     */
                    void SetScenario(const std::string& _scenario);

                    /**
                     * 判断参数 Scenario 是否已赋值
                     * @return Scenario 是否已赋值
                     * 
                     */
                    bool ScenarioHasBeenSet() const;

                    /**
                     * 获取Billing entry list. The sequence is the frontend display order.
                     * @return ChargingItems Billing entry list. The sequence is the frontend display order.
                     * 
                     */
                    std::vector<ModelChargingItem> GetChargingItems() const;

                    /**
                     * 设置Billing entry list. The sequence is the frontend display order.
                     * @param _chargingItems Billing entry list. The sequence is the frontend display order.
                     * 
                     */
                    void SetChargingItems(const std::vector<ModelChargingItem>& _chargingItems);

                    /**
                     * 判断参数 ChargingItems 是否已赋值
                     * @return ChargingItems 是否已赋值
                     * 
                     */
                    bool ChargingItemsHasBeenSet() const;

                    /**
                     * 获取Billing unit. Values: TOKEN, COUNT, CREDIT, PICTURE.
                     * @return ChargeUnit Billing unit. Values: TOKEN, COUNT, CREDIT, PICTURE.
                     * 
                     */
                    std::string GetChargeUnit() const;

                    /**
                     * 设置Billing unit. Values: TOKEN, COUNT, CREDIT, PICTURE.
                     * @param _chargeUnit Billing unit. Values: TOKEN, COUNT, CREDIT, PICTURE.
                     * 
                     */
                    void SetChargeUnit(const std::string& _chargeUnit);

                    /**
                     * 判断参数 ChargeUnit 是否已赋值
                     * @return ChargeUnit 是否已赋值
                     * 
                     */
                    bool ChargeUnitHasBeenSet() const;

                    /**
                     * 获取Billing reference link.
                     * @return Reference Billing reference link.
                     * 
                     */
                    std::string GetReference() const;

                    /**
                     * 设置Billing reference link.
                     * @param _reference Billing reference link.
                     * 
                     */
                    void SetReference(const std::string& _reference);

                    /**
                     * 判断参数 Reference 是否已赋值
                     * @return Reference 是否已赋值
                     * 
                     */
                    bool ReferenceHasBeenSet() const;

                private:

                    /**
                     * Billing type. Valid values: Uniform (unified billing), Tiered (tiered billing).
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Billing item name. For tiered billing, it indicates the interval flag. For unified billing, it is empty.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Billing scenario, used to distinguish billing for different features of the same product.
                     */
                    std::string m_scenario;
                    bool m_scenarioHasBeenSet;

                    /**
                     * Billing entry list. The sequence is the frontend display order.
                     */
                    std::vector<ModelChargingItem> m_chargingItems;
                    bool m_chargingItemsHasBeenSet;

                    /**
                     * Billing unit. Values: TOKEN, COUNT, CREDIT, PICTURE.
                     */
                    std::string m_chargeUnit;
                    bool m_chargeUnitHasBeenSet;

                    /**
                     * Billing reference link.
                     */
                    std::string m_reference;
                    bool m_referenceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCHARGINGINFO_H_
