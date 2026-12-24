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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceTier.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOfficialModelPriceItem.h>
#include <tencentcloud/cngw/v20230418/model/KeyValue.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceTimePeriodItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelPriceDefaultPrice.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceBillingItem.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Unit price of AI gateway models.
                */
                class AIGWLLMModelPrice : public AbstractModel
                {
                public:
                    AIGWLLMModelPrice();
                    ~AIGWLLMModelPrice() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Model unit price UUID.</p>
                     * @return ModelPriceId <p>Model unit price UUID.</p>
                     * 
                     */
                    std::string GetModelPriceId() const;

                    /**
                     * 设置<p>Model unit price UUID.</p>
                     * @param _modelPriceId <p>Model unit price UUID.</p>
                     * 
                     */
                    void SetModelPriceId(const std::string& _modelPriceId);

                    /**
                     * 判断参数 ModelPriceId 是否已赋值
                     * @return ModelPriceId 是否已赋值
                     * 
                     */
                    bool ModelPriceIdHasBeenSet() const;

                    /**
                     * 获取<p>Model provider name.</p>
                     * @return ProviderName <p>Model provider name.</p>
                     * 
                     */
                    std::string GetProviderName() const;

                    /**
                     * 设置<p>Model provider name.</p>
                     * @param _providerName <p>Model provider name.</p>
                     * 
                     */
                    void SetProviderName(const std::string& _providerName);

                    /**
                     * 判断参数 ProviderName 是否已赋值
                     * @return ProviderName 是否已赋值
                     * 
                     */
                    bool ProviderNameHasBeenSet() const;

                    /**
                     * 获取<p>Custom model provider name.</p>
                     * @return CustomProviderName <p>Custom model provider name.</p>
                     * 
                     */
                    std::string GetCustomProviderName() const;

                    /**
                     * 设置<p>Custom model provider name.</p>
                     * @param _customProviderName <p>Custom model provider name.</p>
                     * 
                     */
                    void SetCustomProviderName(const std::string& _customProviderName);

                    /**
                     * 判断参数 CustomProviderName 是否已赋值
                     * @return CustomProviderName 是否已赋值
                     * 
                     */
                    bool CustomProviderNameHasBeenSet() const;

                    /**
                     * 获取<p>Bound custom provider ID. This parameter is not returned if no provider is bound.</p>
                     * @return CustomProviderId <p>Bound custom provider ID. This parameter is not returned if no provider is bound.</p>
                     * 
                     */
                    std::string GetCustomProviderId() const;

                    /**
                     * 设置<p>Bound custom provider ID. This parameter is not returned if no provider is bound.</p>
                     * @param _customProviderId <p>Bound custom provider ID. This parameter is not returned if no provider is bound.</p>
                     * 
                     */
                    void SetCustomProviderId(const std::string& _customProviderId);

                    /**
                     * 判断参数 CustomProviderId 是否已赋值
                     * @return CustomProviderId 是否已赋值
                     * 
                     */
                    bool CustomProviderIdHasBeenSet() const;

                    /**
                     * 获取<p>Model name.</p>
                     * @return ModelName <p>Model name.</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>Model name.</p>
                     * @param _modelName <p>Model name.</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Currency unit of the model unit price.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * @return Currency <p>Currency unit of the model unit price.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>Currency unit of the model unit price.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     * @param _currency <p>Currency unit of the model unit price.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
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
                     * 获取<p>Supported pricing units include Per1KTokens, Per1MTokens, PerSecond, PerMinute, Per1KCharacters, Per10KCharacters, PerImage, PerRequest, and PerCredit. All billable items in the new format share one unit from the PriceUnits catalog.</p>
                     * @return PriceUnit <p>Supported pricing units include Per1KTokens, Per1MTokens, PerSecond, PerMinute, Per1KCharacters, Per10KCharacters, PerImage, PerRequest, and PerCredit. All billable items in the new format share one unit from the PriceUnits catalog.</p>
                     * 
                     */
                    std::string GetPriceUnit() const;

                    /**
                     * 设置<p>Supported pricing units include Per1KTokens, Per1MTokens, PerSecond, PerMinute, Per1KCharacters, Per10KCharacters, PerImage, PerRequest, and PerCredit. All billable items in the new format share one unit from the PriceUnits catalog.</p>
                     * @param _priceUnit <p>Supported pricing units include Per1KTokens, Per1MTokens, PerSecond, PerMinute, Per1KCharacters, Per10KCharacters, PerImage, PerRequest, and PerCredit. All billable items in the new format share one unit from the PriceUnits catalog.</p>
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
                     * 获取<p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing uses Fixed.</p>
                     * @return PriceType <p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing uses Fixed.</p>
                     * 
                     */
                    std::string GetPriceType() const;

                    /**
                     * 设置<p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing uses Fixed.</p>
                     * @param _priceType <p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing uses Fixed.</p>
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
                     * 获取<p>Model cache hit input unit price.</p>
                     * @return CachedInputPrice <p>Model cache hit input unit price.</p>
                     * 
                     */
                    std::string GetCachedInputPrice() const;

                    /**
                     * 设置<p>Model cache hit input unit price.</p>
                     * @param _cachedInputPrice <p>Model cache hit input unit price.</p>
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
                     * 获取<p>Creation time of the model unit price configuration.</p>
                     * @return CreateTime <p>Creation time of the model unit price configuration.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time of the model unit price configuration.</p>
                     * @param _createTime <p>Creation time of the model unit price configuration.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update time of the model unit price configuration.</p>
                     * @return UpdateTime <p>Update time of the model unit price configuration.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time of the model unit price configuration.</p>
                     * @param _updateTime <p>Update time of the model unit price configuration.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Model tiered price configuration.</p>
                     * @return Tiers <p>Model tiered price configuration.</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceTier> GetTiers() const;

                    /**
                     * 设置<p>Model tiered price configuration.</p>
                     * @param _tiers <p>Model tiered price configuration.</p>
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
                     * 获取<p>Official current price status.</p>
                     * @return OfficialPriceStatus <p>Official current price status.</p>
                     * 
                     */
                    AIGWOfficialModelPriceItem GetOfficialPriceStatus() const;

                    /**
                     * 设置<p>Official current price status.</p>
                     * @param _officialPriceStatus <p>Official current price status.</p>
                     * 
                     */
                    void SetOfficialPriceStatus(const AIGWOfficialModelPriceItem& _officialPriceStatus);

                    /**
                     * 判断参数 OfficialPriceStatus 是否已赋值
                     * @return OfficialPriceStatus 是否已赋值
                     * 
                     */
                    bool OfficialPriceStatusHasBeenSet() const;

                    /**
                     * 获取<p>Additional parameters.</p>
                     * @return ExtParams <p>Additional parameters.</p>
                     * 
                     */
                    std::vector<KeyValue> GetExtParams() const;

                    /**
                     * 设置<p>Additional parameters.</p>
                     * @param _extParams <p>Additional parameters.</p>
                     * 
                     */
                    void SetExtParams(const std::vector<KeyValue>& _extParams);

                    /**
                     * 判断参数 ExtParams 是否已赋值
                     * @return ExtParams 是否已赋值
                     * 
                     */
                    bool ExtParamsHasBeenSet() const;

                    /**
                     * 获取<p>Model provider.</p>
                     * @return Provider <p>Model provider.</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Model provider.</p>
                     * @param _provider <p>Model provider.</p>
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

                    /**
                     * 获取<p>Model billing scenarios include Chat, Embedding, Rerank, Video, ASR, TTS, and Image.</p>
                     * @return SceneType <p>Model billing scenarios include Chat, Embedding, Rerank, Video, ASR, TTS, and Image.</p>
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置<p>Model billing scenarios include Chat, Embedding, Rerank, Video, ASR, TTS, and Image.</p>
                     * @param _sceneType <p>Model billing scenarios include Chat, Embedding, Rerank, Video, ASR, TTS, and Image.</p>
                     * 
                     */
                    void SetSceneType(const std::string& _sceneType);

                    /**
                     * 判断参数 SceneType 是否已赋值
                     * @return SceneType 是否已赋值
                     * 
                     */
                    bool SceneTypeHasBeenSet() const;

                    /**
                     * 获取<p>ID of the billing catalog bound to the model unit price.</p>
                     * @return CatalogId <p>ID of the billing catalog bound to the model unit price.</p>
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置<p>ID of the billing catalog bound to the model unit price.</p>
                     * @param _catalogId <p>ID of the billing catalog bound to the model unit price.</p>
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取<p>Billing catalog version bound to the model unit price.</p>
                     * @return CatalogVersion <p>Billing catalog version bound to the model unit price.</p>
                     * 
                     */
                    uint64_t GetCatalogVersion() const;

                    /**
                     * 设置<p>Billing catalog version bound to the model unit price.</p>
                     * @param _catalogVersion <p>Billing catalog version bound to the model unit price.</p>
                     * 
                     */
                    void SetCatalogVersion(const uint64_t& _catalogVersion);

                    /**
                     * 判断参数 CatalogVersion 是否已赋值
                     * @return CatalogVersion 是否已赋值
                     * 
                     */
                    bool CatalogVersionHasBeenSet() const;

                    /**
                     * 获取<p>Configured billable items and unit prices. All billable items share the same PriceUnit.</p>
                     * @return PriceItems <p>Configured billable items and unit prices. All billable items share the same PriceUnit.</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceBillingItem> GetPriceItems() const;

                    /**
                     * 设置<p>Configured billable items and unit prices. All billable items share the same PriceUnit.</p>
                     * @param _priceItems <p>Configured billable items and unit prices. All billable items share the same PriceUnit.</p>
                     * 
                     */
                    void SetPriceItems(const std::vector<AIGWLLMModelPriceBillingItem>& _priceItems);

                    /**
                     * 判断参数 PriceItems 是否已赋值
                     * @return PriceItems 是否已赋值
                     * 
                     */
                    bool PriceItemsHasBeenSet() const;

                    /**
                     * 获取<p>Provider ID. The bound custom provider ID is returned first. If no custom provider ID is bound, the catalog ID is returned. This parameter is omitted if no catalog ID is found.</p>
                     * @return ProviderId <p>Provider ID. The bound custom provider ID is returned first. If no custom provider ID is bound, the catalog ID is returned. This parameter is omitted if no catalog ID is found.</p>
                     * 
                     */
                    std::string GetProviderId() const;

                    /**
                     * 设置<p>Provider ID. The bound custom provider ID is returned first. If no custom provider ID is bound, the catalog ID is returned. This parameter is omitted if no catalog ID is found.</p>
                     * @param _providerId <p>Provider ID. The bound custom provider ID is returned first. If no custom provider ID is bound, the catalog ID is returned. This parameter is omitted if no catalog ID is found.</p>
                     * 
                     */
                    void SetProviderId(const std::string& _providerId);

                    /**
                     * 判断参数 ProviderId 是否已赋值
                     * @return ProviderId 是否已赋值
                     * 
                     */
                    bool ProviderIdHasBeenSet() const;

                private:

                    /**
                     * <p>Model unit price UUID.</p>
                     */
                    std::string m_modelPriceId;
                    bool m_modelPriceIdHasBeenSet;

                    /**
                     * <p>Model provider name.</p>
                     */
                    std::string m_providerName;
                    bool m_providerNameHasBeenSet;

                    /**
                     * <p>Custom model provider name.</p>
                     */
                    std::string m_customProviderName;
                    bool m_customProviderNameHasBeenSet;

                    /**
                     * <p>Bound custom provider ID. This parameter is not returned if no provider is bound.</p>
                     */
                    std::string m_customProviderId;
                    bool m_customProviderIdHasBeenSet;

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Currency unit of the model unit price.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul><p>Currently, only CNY is supported.</p>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>Model input unit price.</p>
                     */
                    std::string m_inputPrice;
                    bool m_inputPriceHasBeenSet;

                    /**
                     * <p>Model output unit price.</p>
                     */
                    std::string m_outputPrice;
                    bool m_outputPriceHasBeenSet;

                    /**
                     * <p>Supported pricing units include Per1KTokens, Per1MTokens, PerSecond, PerMinute, Per1KCharacters, Per10KCharacters, PerImage, PerRequest, and PerCredit. All billable items in the new format share one unit from the PriceUnits catalog.</p>
                     */
                    std::string m_priceUnit;
                    bool m_priceUnitHasBeenSet;

                    /**
                     * <p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing uses Fixed.</p>
                     */
                    std::string m_priceType;
                    bool m_priceTypeHasBeenSet;

                    /**
                     * <p>Model cache hit input unit price.</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                    /**
                     * <p>Creation time of the model unit price configuration.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time of the model unit price configuration.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Model tiered price configuration.</p>
                     */
                    std::vector<AIGWLLMModelPriceTier> m_tiers;
                    bool m_tiersHasBeenSet;

                    /**
                     * <p>Official current price status.</p>
                     */
                    AIGWOfficialModelPriceItem m_officialPriceStatus;
                    bool m_officialPriceStatusHasBeenSet;

                    /**
                     * <p>Additional parameters.</p>
                     */
                    std::vector<KeyValue> m_extParams;
                    bool m_extParamsHasBeenSet;

                    /**
                     * <p>Model provider.</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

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

                    /**
                     * <p>Model billing scenarios include Chat, Embedding, Rerank, Video, ASR, TTS, and Image.</p>
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * <p>ID of the billing catalog bound to the model unit price.</p>
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * <p>Billing catalog version bound to the model unit price.</p>
                     */
                    uint64_t m_catalogVersion;
                    bool m_catalogVersionHasBeenSet;

                    /**
                     * <p>Configured billable items and unit prices. All billable items share the same PriceUnit.</p>
                     */
                    std::vector<AIGWLLMModelPriceBillingItem> m_priceItems;
                    bool m_priceItemsHasBeenSet;

                    /**
                     * <p>Provider ID. The bound custom provider ID is returned first. If no custom provider ID is bound, the catalog ID is returned. This parameter is omitted if no catalog ID is found.</p>
                     */
                    std::string m_providerId;
                    bool m_providerIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICE_H_
