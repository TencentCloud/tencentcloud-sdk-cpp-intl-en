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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWOFFICIALMODELPRICEITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWOFFICIALMODELPRICEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceTier.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceTimePeriodItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceDefaultPrice.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway model official price structure.
                */
                class AIGWOfficialModelPriceItem : public AbstractModel
                {
                public:
                    AIGWOfficialModelPriceItem();
                    ~AIGWOfficialModelPriceItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Unit price type.</p><p>Enumeration values:</p><ul><li>Fixed: fixed price</li><li>Tiered: tiered price</li></ul>
                     * @return PriceType <p>Unit price type.</p><p>Enumeration values:</p><ul><li>Fixed: fixed price</li><li>Tiered: tiered price</li></ul>
                     * 
                     */
                    std::string GetPriceType() const;

                    /**
                     * 设置<p>Unit price type.</p><p>Enumeration values:</p><ul><li>Fixed: fixed price</li><li>Tiered: tiered price</li></ul>
                     * @param _priceType <p>Unit price type.</p><p>Enumeration values:</p><ul><li>Fixed: fixed price</li><li>Tiered: tiered price</li></ul>
                     * 
                     */
                    void SetPriceType(const std::string& _priceType);

                    /**
                     * 判断参数 PriceType 是否已赋值
                     * @return PriceType 是否已赋值
                     * 
                     */
                    bool PriceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Unit price measurement unit.</p><p>Enumeration values:</p><ul><li>Per1KTokens: per 1K Tokens</li><li>Per1MTokens: per 1M Tokens</li></ul>
                     * @return PriceUnit <p>Unit price measurement unit.</p><p>Enumeration values:</p><ul><li>Per1KTokens: per 1K Tokens</li><li>Per1MTokens: per 1M Tokens</li></ul>
                     * 
                     */
                    std::string GetPriceUnit() const;

                    /**
                     * 设置<p>Unit price measurement unit.</p><p>Enumeration values:</p><ul><li>Per1KTokens: per 1K Tokens</li><li>Per1MTokens: per 1M Tokens</li></ul>
                     * @param _priceUnit <p>Unit price measurement unit.</p><p>Enumeration values:</p><ul><li>Per1KTokens: per 1K Tokens</li><li>Per1MTokens: per 1M Tokens</li></ul>
                     * 
                     */
                    void SetPriceUnit(const std::string& _priceUnit);

                    /**
                     * 判断参数 PriceUnit 是否已赋值
                     * @return PriceUnit 是否已赋值
                     * 
                     */
                    bool PriceUnitHasBeenSet() const;

                    /**
                     * 获取<p>Currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * @return Currency <p>Currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>Currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * @param _currency <p>Currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * 
                     */
                    void SetCurrency(const std::string& _currency);

                    /**
                     * 判断参数 Currency 是否已赋值
                     * @return Currency 是否已赋值
                     * 
                     */
                    bool CurrencyHasBeenSet() const;

                    /**
                     * 获取<p>Model input unit price.</p>
                     * @return InputPrice <p>Model input unit price.</p>
                     * 
                     */
                    std::string GetInputPrice() const;

                    /**
                     * 设置<p>Model input unit price.</p>
                     * @param _inputPrice <p>Model input unit price.</p>
                     * 
                     */
                    void SetInputPrice(const std::string& _inputPrice);

                    /**
                     * 判断参数 InputPrice 是否已赋值
                     * @return InputPrice 是否已赋值
                     * 
                     */
                    bool InputPriceHasBeenSet() const;

                    /**
                     * 获取<p>Cache hit model input unit price.</p>
                     * @return CachedInputPrice <p>Cache hit model input unit price.</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>Cache hit model input unit price.</p>
                     * @param _cachedInputPrice <p>Cache hit model input unit price.</p>
                     * 
                     */
                    void SetCachedInputPrice(const std::string& _cachedInputPrice);

                    /**
                     * 判断参数 CachedInputPrice 是否已赋值
                     * @return CachedInputPrice 是否已赋值
                     * 
                     */
                    bool CachedInputPriceHasBeenSet() const;

                    /**
                     * 获取<p>Model output unit price.</p>
                     * @return OutputPrice <p>Model output unit price.</p>
                     * 
                     */
                    std::string GetOutputPrice() const;

                    /**
                     * 设置<p>Model output unit price.</p>
                     * @param _outputPrice <p>Model output unit price.</p>
                     * 
                     */
                    void SetOutputPrice(const std::string& _outputPrice);

                    /**
                     * 判断参数 OutputPrice 是否已赋值
                     * @return OutputPrice 是否已赋值
                     * 
                     */
                    bool OutputPriceHasBeenSet() const;

                    /**
                     * 获取<p>Tiered price configuration.</p>
                     * @return Tiers <p>Tiered price configuration.</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceTier> GetTiers() const;

                    /**
                     * 设置<p>Tiered price configuration.</p>
                     * @param _tiers <p>Tiered price configuration.</p>
                     * 
                     */
                    void SetTiers(const std::vector<AIGWLLMModelPriceTier>& _tiers);

                    /**
                     * 判断参数 Tiers 是否已赋值
                     * @return Tiers 是否已赋值
                     * 
                     */
                    bool TiersHasBeenSet() const;

                    /**
                     * 获取<p>Time-based unit price configuration.</p>
                     * @return TimePeriods <p>Time-based unit price configuration.</p>
                     * 
                     */
                    std::vector<AIGWModelPriceTimePeriodItem> GetTimePeriods() const;

                    /**
                     * 设置<p>Time-based unit price configuration.</p>
                     * @param _timePeriods <p>Time-based unit price configuration.</p>
                     * 
                     */
                    void SetTimePeriods(const std::vector<AIGWModelPriceTimePeriodItem>& _timePeriods);

                    /**
                     * 判断参数 TimePeriods 是否已赋值
                     * @return TimePeriods 是否已赋值
                     * 
                     */
                    bool TimePeriodsHasBeenSet() const;

                    /**
                     * 获取<p>Default price used when time-based billing does not hit any time period.</p>
                     * @return DefaultPrice <p>Default price used when time-based billing does not hit any time period.</p>
                     * 
                     */
                    AIGWModelPriceDefaultPrice GetDefaultPrice() const;

                    /**
                     * 设置<p>Default price used when time-based billing does not hit any time period.</p>
                     * @param _defaultPrice <p>Default price used when time-based billing does not hit any time period.</p>
                     * 
                     */
                    void SetDefaultPrice(const AIGWModelPriceDefaultPrice& _defaultPrice);

                    /**
                     * 判断参数 DefaultPrice 是否已赋值
                     * @return DefaultPrice 是否已赋值
                     * 
                     */
                    bool DefaultPriceHasBeenSet() const;

                private:

                    /**
                     * <p>Unit price type.</p><p>Enumeration values:</p><ul><li>Fixed: fixed price</li><li>Tiered: tiered price</li></ul>
                     */
                    std::string m_priceType;
                    bool m_priceTypeHasBeenSet;

                    /**
                     * <p>Unit price measurement unit.</p><p>Enumeration values:</p><ul><li>Per1KTokens: per 1K Tokens</li><li>Per1MTokens: per 1M Tokens</li></ul>
                     */
                    std::string m_priceUnit;
                    bool m_priceUnitHasBeenSet;

                    /**
                     * <p>Currency unit.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>Model input unit price.</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>Cache hit model input unit price.</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                    /**
                     * <p>Model output unit price.</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                    /**
                     * <p>Tiered price configuration.</p>
                     */
                    std::vector<AIGWLLMModelPriceTier> m_tiers;
                    bool m_tiersHasBeenSet;

                    /**
                     * <p>Time-based unit price configuration.</p>
                     */
                    std::vector<AIGWModelPriceTimePeriodItem> m_timePeriods;
                    bool m_timePeriodsHasBeenSet;

                    /**
                     * <p>Default price used when time-based billing does not hit any time period.</p>
                     */
                    AIGWModelPriceDefaultPrice m_defaultPrice;
                    bool m_defaultPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWOFFICIALMODELPRICEITEM_H_
