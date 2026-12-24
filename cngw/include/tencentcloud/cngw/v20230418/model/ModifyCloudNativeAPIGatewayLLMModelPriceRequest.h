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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceTier.h>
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
                * ModifyCloudNativeAPIGatewayLLMModelPrice request structure.
                */
                class ModifyCloudNativeAPIGatewayLLMModelPriceRequest : public AbstractModel
                {
                public:
                    ModifyCloudNativeAPIGatewayLLMModelPriceRequest();
                    ~ModifyCloudNativeAPIGatewayLLMModelPriceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Model unit price configuration Id.</p>
                     * @return Id <p>Model unit price configuration Id.</p>
                     * @deprecated
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>Model unit price configuration Id.</p>
                     * @param _id <p>Model unit price configuration Id.</p>
                     * @deprecated
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * @deprecated
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Model unit price configuration UUID.</p>
                     * @return ModelPriceId <p>Model unit price configuration UUID.</p>
                     * 
                     */
                    std::string GetModelPriceId() const;

                    /**
                     * 设置<p>Model unit price configuration UUID.</p>
                     * @param _modelPriceId <p>Model unit price configuration UUID.</p>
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
                     * 获取<p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing supports only Fixed.</p>
                     * @return PriceType <p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing supports only Fixed.</p>
                     * 
                     */
                    std::string GetPriceType() const;

                    /**
                     * 设置<p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing supports only Fixed.</p>
                     * @param _priceType <p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing supports only Fixed.</p>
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
                     * 获取<p>Currency unit. Currently, only CNY is supported.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul>
                     * @return Currency <p>Currency unit. Currently, only CNY is supported.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul>
                     * 
                     */
                    std::string GetCurrency() const;

                    /**
                     * 设置<p>Currency unit. Currently, only CNY is supported.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul>
                     * @param _currency <p>Currency unit. Currently, only CNY is supported.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul>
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
                     * 获取<p>Model provider type.</p>
                     * @return Provider <p>Model provider type.</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Model provider type.</p>
                     * @param _provider <p>Model provider type.</p>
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
                     * 获取<p>Custom provider ID. Only IDs with the provider- prefix are bound. If this parameter is not passed or is an empty string, no binding is performed. Other values are ignored and are neither stored nor delivered.</p>
                     * @return CustomProviderId <p>Custom provider ID. Only IDs with the provider- prefix are bound. If this parameter is not passed or is an empty string, no binding is performed. Other values are ignored and are neither stored nor delivered.</p>
                     * 
                     */
                    std::string GetCustomProviderId() const;

                    /**
                     * 设置<p>Custom provider ID. Only IDs with the provider- prefix are bound. If this parameter is not passed or is an empty string, no binding is performed. Other values are ignored and are neither stored nor delivered.</p>
                     * @param _customProviderId <p>Custom provider ID. Only IDs with the provider- prefix are bound. If this parameter is not passed or is an empty string, no binding is performed. Other values are ignored and are neither stored nor delivered.</p>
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
                     * 获取<p>List of additional information.</p>
                     * @return ExtParams <p>List of additional information.</p>
                     * 
                     */
                    std::vector<KeyValue> GetExtParams() const;

                    /**
                     * 设置<p>List of additional information.</p>
                     * @param _extParams <p>List of additional information.</p>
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
                     * 获取<p>Default unit price when time-based billing hits any time period.</p>
                     * @return DefaultPrice <p>Default unit price when time-based billing hits any time period.</p>
                     * 
                     */
                    AIGWModelPriceDefaultPrice GetDefaultPrice() const;

                    /**
                     * 设置<p>Default unit price when time-based billing hits any time period.</p>
                     * @param _defaultPrice <p>Default unit price when time-based billing hits any time period.</p>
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
                     * 获取<p>For models with existing multimodal unit prices, the value passed in must be consistent with the original value.</p>
                     * @return SceneType <p>For models with existing multimodal unit prices, the value passed in must be consistent with the original value.</p>
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置<p>For models with existing multimodal unit prices, the value passed in must be consistent with the original value.</p>
                     * @param _sceneType <p>For models with existing multimodal unit prices, the value passed in must be consistent with the original value.</p>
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
                     * 获取<p>Catalog ID bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     * @return CatalogId <p>Catalog ID bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置<p>Catalog ID bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     * @param _catalogId <p>Catalog ID bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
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
                     * 获取<p>Catalog version bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     * @return CatalogVersion <p>Catalog version bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     * 
                     */
                    uint64_t GetCatalogVersion() const;

                    /**
                     * 设置<p>Catalog version bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     * @param _catalogVersion <p>Catalog version bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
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
                     * 获取<p>When passed in, the original list is completely replaced with 1 to 256 catalog billable items, with a maximum of 65535 bytes after serialization.</p>
                     * @return PriceItems <p>When passed in, the original list is completely replaced with 1 to 256 catalog billable items, with a maximum of 65535 bytes after serialization.</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceBillingItem> GetPriceItems() const;

                    /**
                     * 设置<p>When passed in, the original list is completely replaced with 1 to 256 catalog billable items, with a maximum of 65535 bytes after serialization.</p>
                     * @param _priceItems <p>When passed in, the original list is completely replaced with 1 to 256 catalog billable items, with a maximum of 65535 bytes after serialization.</p>
                     * 
                     */
                    void SetPriceItems(const std::vector<AIGWLLMModelPriceBillingItem>& _priceItems);

                    /**
                     * 判断参数 PriceItems 是否已赋值
                     * @return PriceItems 是否已赋值
                     * 
                     */
                    bool PriceItemsHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Model unit price configuration Id.</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Model unit price configuration UUID.</p>
                     */
                    std::string m_modelPriceId;
                    bool m_modelPriceIdHasBeenSet;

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
                     * <p>Supported unit price types include Fixed, Tiered, and TimeBased. Multimodal pricing supports only Fixed.</p>
                     */
                    std::string m_priceType;
                    bool m_priceTypeHasBeenSet;

                    /**
                     * <p>Supported pricing units include Per1KTokens, Per1MTokens, PerSecond, PerMinute, Per1KCharacters, Per10KCharacters, PerImage, PerRequest, and PerCredit. All billable items in the new format share one unit from the PriceUnits catalog.</p>
                     */
                    std::string m_priceUnit;
                    bool m_priceUnitHasBeenSet;

                    /**
                     * <p>Currency unit. Currently, only CNY is supported.</p><p>Valid values:</p><ul><li>CNY: Chinese Yuan</li></ul>
                     */
                    std::string m_currency;
                    bool m_currencyHasBeenSet;

                    /**
                     * <p>Model cache hit input unit price.</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                    /**
                     * <p>Model tiered price configuration.</p>
                     */
                    std::vector<AIGWLLMModelPriceTier> m_tiers;
                    bool m_tiersHasBeenSet;

                    /**
                     * <p>Model provider type.</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Custom model provider name.</p>
                     */
                    std::string m_customProviderName;
                    bool m_customProviderNameHasBeenSet;

                    /**
                     * <p>Custom provider ID. Only IDs with the provider- prefix are bound. If this parameter is not passed or is an empty string, no binding is performed. Other values are ignored and are neither stored nor delivered.</p>
                     */
                    std::string m_customProviderId;
                    bool m_customProviderIdHasBeenSet;

                    /**
                     * <p>List of additional information.</p>
                     */
                    std::vector<KeyValue> m_extParams;
                    bool m_extParamsHasBeenSet;

                    /**
                     * <p>Time-based unit price configuration.</p>
                     */
                    std::vector<AIGWModelPriceTimePeriodItem> m_timePeriods;
                    bool m_timePeriodsHasBeenSet;

                    /**
                     * <p>Default unit price when time-based billing hits any time period.</p>
                     */
                    AIGWModelPriceDefaultPrice m_defaultPrice;
                    bool m_defaultPriceHasBeenSet;

                    /**
                     * <p>For models with existing multimodal unit prices, the value passed in must be consistent with the original value.</p>
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * <p>Catalog ID bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * <p>Catalog version bound to existing multimodal unit prices. The value passed in must be consistent with the original value.</p>
                     */
                    uint64_t m_catalogVersion;
                    bool m_catalogVersionHasBeenSet;

                    /**
                     * <p>When passed in, the original list is completely replaced with 1 to 256 catalog billable items, with a maximum of 65535 bytes after serialization.</p>
                     */
                    std::vector<AIGWLLMModelPriceBillingItem> m_priceItems;
                    bool m_priceItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_
