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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICEBILLINGITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICEBILLINGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Fixed unit price billing item for the model, sharing the top-level PriceUnit.
                */
                class AIGWLLMModelPriceBillingItem : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceBillingItem();
                    ~AIGWLLMModelPriceBillingItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Code of the fixed billable item returned by the catalog. Custom condition expressions are not supported.
                     * @return ItemCode Code of the fixed billable item returned by the catalog. Custom condition expressions are not supported.
                     * 
                     */
                    std::string GetItemCode() const;

                    /**
                     * 设置Code of the fixed billable item returned by the catalog. Custom condition expressions are not supported.
                     * @param _itemCode Code of the fixed billable item returned by the catalog. Custom condition expressions are not supported.
                     * 
                     */
                    void SetItemCode(const std::string& _itemCode);

                    /**
                     * 判断参数 ItemCode 是否已赋值
                     * @return ItemCode 是否已赋值
                     * 
                     */
                    bool ItemCodeHasBeenSet() const;

                    /**
                     * 获取Non-negative decimal string of the unit price in CNY, with up to 8 integer digits and 8 decimal digits. Zero price is allowed. Scientific notation is not supported.
                     * @return Price Non-negative decimal string of the unit price in CNY, with up to 8 integer digits and 8 decimal digits. Zero price is allowed. Scientific notation is not supported.
                     * 
                     */
                    std::string GetPrice() const;

                    /**
                     * 设置Non-negative decimal string of the unit price in CNY, with up to 8 integer digits and 8 decimal digits. Zero price is allowed. Scientific notation is not supported.
                     * @param _price Non-negative decimal string of the unit price in CNY, with up to 8 integer digits and 8 decimal digits. Zero price is allowed. Scientific notation is not supported.
                     * 
                     */
                    void SetPrice(const std::string& _price);

                    /**
                     * 判断参数 Price 是否已赋值
                     * @return Price 是否已赋值
                     * 
                     */
                    bool PriceHasBeenSet() const;

                private:

                    /**
                     * Code of the fixed billable item returned by the catalog. Custom condition expressions are not supported.
                     */
                    std::string m_itemCode;
                    bool m_itemCodeHasBeenSet;

                    /**
                     * Non-negative decimal string of the unit price in CNY, with up to 8 integer digits and 8 decimal digits. Zero price is allowed. Scientific notation is not supported.
                     */
                    std::string m_price;
                    bool m_priceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICEBILLINGITEM_H_
