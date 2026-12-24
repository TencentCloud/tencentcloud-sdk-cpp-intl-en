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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelBillingItemDefinition.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Billing catalog of multimodal models that are enabled and supported by the current gateway version.
                */
                class AIGWLLMModelBillingCatalog : public AbstractModel
                {
                public:
                    AIGWLLMModelBillingCatalog();
                    ~AIGWLLMModelBillingCatalog() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Stable catalog ID. The new ID is a 32-bit UUID without hyphens, which is used by the client as the return value.
                     * @return CatalogId Stable catalog ID. The new ID is a 32-bit UUID without hyphens, which is used by the client as the return value.
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置Stable catalog ID. The new ID is a 32-bit UUID without hyphens, which is used by the client as the return value.
                     * @param _catalogId Stable catalog ID. The new ID is a 32-bit UUID without hyphens, which is used by the client as the return value.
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
                     * 获取Catalog version. Submit it as-is when saving the unit price.
                     * @return CatalogVersion Catalog version. Submit it as-is when saving the unit price.
                     * 
                     */
                    uint64_t GetCatalogVersion() const;

                    /**
                     * 设置Catalog version. Submit it as-is when saving the unit price.
                     * @param _catalogVersion Catalog version. Submit it as-is when saving the unit price.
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
                     * 获取Vendor type identifier.
                     * @return Provider Vendor type identifier.
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置Vendor type identifier.
                     * @param _provider Vendor type identifier.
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
                     * 获取Model ID.
                     * @return ModelName Model ID.
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置Model ID.
                     * @param _modelName Model ID.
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
                     * 获取Display name of the model in the catalog.
                     * @return DisplayName Display name of the model in the catalog.
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置Display name of the model in the catalog.
                     * @param _displayName Display name of the model in the catalog.
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取Non-chat scenarios: Embedding / Rerank / Video / ASR / TTS / Image.
                     * @return SceneType Non-chat scenarios: Embedding / Rerank / Video / ASR / TTS / Image.
                     * 
                     */
                    std::string GetSceneType() const;

                    /**
                     * 设置Non-chat scenarios: Embedding / Rerank / Video / ASR / TTS / Image.
                     * @param _sceneType Non-chat scenarios: Embedding / Rerank / Video / ASR / TTS / Image.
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
                     * 获取Optional array of pricing units. It must be non-empty and contain no duplicate units, and only include adapted units of the same dimension. When creating a unit price, select one PriceUnit to submit.
                     * @return PriceUnits Optional array of pricing units. It must be non-empty and contain no duplicate units, and only include adapted units of the same dimension. When creating a unit price, select one PriceUnit to submit.
                     * 
                     */
                    std::vector<std::string> GetPriceUnits() const;

                    /**
                     * 设置Optional array of pricing units. It must be non-empty and contain no duplicate units, and only include adapted units of the same dimension. When creating a unit price, select one PriceUnit to submit.
                     * @param _priceUnits Optional array of pricing units. It must be non-empty and contain no duplicate units, and only include adapted units of the same dimension. When creating a unit price, select one PriceUnit to submit.
                     * 
                     */
                    void SetPriceUnits(const std::vector<std::string>& _priceUnits);

                    /**
                     * 判断参数 PriceUnits 是否已赋值
                     * @return PriceUnits 是否已赋值
                     * 
                     */
                    bool PriceUnitsHasBeenSet() const;

                    /**
                     * 获取Operation display information. It is not used for billing selection.
                     * @return SupportedOperations Operation display information. It is not used for billing selection.
                     * 
                     */
                    std::vector<std::string> GetSupportedOperations() const;

                    /**
                     * 设置Operation display information. It is not used for billing selection.
                     * @param _supportedOperations Operation display information. It is not used for billing selection.
                     * 
                     */
                    void SetSupportedOperations(const std::vector<std::string>& _supportedOperations);

                    /**
                     * 判断参数 SupportedOperations 是否已赋值
                     * @return SupportedOperations 是否已赋值
                     * 
                     */
                    bool SupportedOperationsHasBeenSet() const;

                    /**
                     * 获取Fixed billable item definition. Unit, Metric, or Conditions are not returned.
                     * @return PriceItemDefinitions Fixed billable item definition. Unit, Metric, or Conditions are not returned.
                     * 
                     */
                    std::vector<AIGWLLMModelBillingItemDefinition> GetPriceItemDefinitions() const;

                    /**
                     * 设置Fixed billable item definition. Unit, Metric, or Conditions are not returned.
                     * @param _priceItemDefinitions Fixed billable item definition. Unit, Metric, or Conditions are not returned.
                     * 
                     */
                    void SetPriceItemDefinitions(const std::vector<AIGWLLMModelBillingItemDefinition>& _priceItemDefinitions);

                    /**
                     * 判断参数 PriceItemDefinitions 是否已赋值
                     * @return PriceItemDefinitions 是否已赋值
                     * 
                     */
                    bool PriceItemDefinitionsHasBeenSet() const;

                    /**
                     * 获取Minimum gateway version. For multimodal pricing in this release, the minimum version is 3.9.9.
                     * @return MinGatewayVersion Minimum gateway version. For multimodal pricing in this release, the minimum version is 3.9.9.
                     * 
                     */
                    std::string GetMinGatewayVersion() const;

                    /**
                     * 设置Minimum gateway version. For multimodal pricing in this release, the minimum version is 3.9.9.
                     * @param _minGatewayVersion Minimum gateway version. For multimodal pricing in this release, the minimum version is 3.9.9.
                     * 
                     */
                    void SetMinGatewayVersion(const std::string& _minGatewayVersion);

                    /**
                     * 判断参数 MinGatewayVersion 是否已赋值
                     * @return MinGatewayVersion 是否已赋值
                     * 
                     */
                    bool MinGatewayVersionHasBeenSet() const;

                    /**
                     * 获取Indicates whether the catalog is available. Currently, only available items are returned.
                     * @return Available Indicates whether the catalog is available. Currently, only available items are returned.
                     * 
                     */
                    bool GetAvailable() const;

                    /**
                     * 设置Indicates whether the catalog is available. Currently, only available items are returned.
                     * @param _available Indicates whether the catalog is available. Currently, only available items are returned.
                     * 
                     */
                    void SetAvailable(const bool& _available);

                    /**
                     * 判断参数 Available 是否已赋值
                     * @return Available 是否已赋值
                     * 
                     */
                    bool AvailableHasBeenSet() const;

                    /**
                     * 获取Reason why the catalog is unavailable. Currently, unavailable catalogs are filtered out, so this field is usually omitted.
                     * @return UnavailableReason Reason why the catalog is unavailable. Currently, unavailable catalogs are filtered out, so this field is usually omitted.
                     * 
                     */
                    std::string GetUnavailableReason() const;

                    /**
                     * 设置Reason why the catalog is unavailable. Currently, unavailable catalogs are filtered out, so this field is usually omitted.
                     * @param _unavailableReason Reason why the catalog is unavailable. Currently, unavailable catalogs are filtered out, so this field is usually omitted.
                     * 
                     */
                    void SetUnavailableReason(const std::string& _unavailableReason);

                    /**
                     * 判断参数 UnavailableReason 是否已赋值
                     * @return UnavailableReason 是否已赋值
                     * 
                     */
                    bool UnavailableReasonHasBeenSet() const;

                private:

                    /**
                     * Stable catalog ID. The new ID is a 32-bit UUID without hyphens, which is used by the client as the return value.
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * Catalog version. Submit it as-is when saving the unit price.
                     */
                    uint64_t m_catalogVersion;
                    bool m_catalogVersionHasBeenSet;

                    /**
                     * Vendor type identifier.
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * Model ID.
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * Display name of the model in the catalog.
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * Non-chat scenarios: Embedding / Rerank / Video / ASR / TTS / Image.
                     */
                    std::string m_sceneType;
                    bool m_sceneTypeHasBeenSet;

                    /**
                     * Optional array of pricing units. It must be non-empty and contain no duplicate units, and only include adapted units of the same dimension. When creating a unit price, select one PriceUnit to submit.
                     */
                    std::vector<std::string> m_priceUnits;
                    bool m_priceUnitsHasBeenSet;

                    /**
                     * Operation display information. It is not used for billing selection.
                     */
                    std::vector<std::string> m_supportedOperations;
                    bool m_supportedOperationsHasBeenSet;

                    /**
                     * Fixed billable item definition. Unit, Metric, or Conditions are not returned.
                     */
                    std::vector<AIGWLLMModelBillingItemDefinition> m_priceItemDefinitions;
                    bool m_priceItemDefinitionsHasBeenSet;

                    /**
                     * Minimum gateway version. For multimodal pricing in this release, the minimum version is 3.9.9.
                     */
                    std::string m_minGatewayVersion;
                    bool m_minGatewayVersionHasBeenSet;

                    /**
                     * Indicates whether the catalog is available. Currently, only available items are returned.
                     */
                    bool m_available;
                    bool m_availableHasBeenSet;

                    /**
                     * Reason why the catalog is unavailable. Currently, unavailable catalogs are filtered out, so this field is usually omitted.
                     */
                    std::string m_unavailableReason;
                    bool m_unavailableReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOG_H_
