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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODEL_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODEL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelImage.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelChargingInfo.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelSpec.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelAccessInfo.h>
#include <tencentcloud/tokenhub/v20260322/model/ModelFreeTrialInfo.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Model information
                */
                class Model : public AbstractModel
                {
                public:
                    Model();
                    ~Model() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>Model ID.</p>
                     * @return ModelId <p>Model ID.</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>Model ID.</p>
                     * @param _modelId <p>Model ID.</p>
                     * 
                     */
                    void SetModelId(const std::string& _modelId);

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>Model id alias list</p>
                     * @return ExtraModelIds <p>Model id alias list</p>
                     * 
                     */
                    std::vector<std::string> GetExtraModelIds() const;

                    /**
                     * 设置<p>Model id alias list</p>
                     * @param _extraModelIds <p>Model id alias list</p>
                     * 
                     */
                    void SetExtraModelIds(const std::vector<std::string>& _extraModelIds);

                    /**
                     * 判断参数 ExtraModelIds 是否已赋值
                     * @return ExtraModelIds 是否已赋值
                     * 
                     */
                    bool ExtraModelIdsHasBeenSet() const;

                    /**
                     * 获取<p>Model display name.</p>
                     * @return DisplayName <p>Model display name.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Model display name.</p>
                     * @param _displayName <p>Model display name.</p>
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
                     * 获取<p>Model description.</p>
                     * @return Description <p>Model description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Model description.</p>
                     * @param _description <p>Model description.</p>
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
                     * 获取<p>Model overview.</p>
                     * @return Summary <p>Model overview.</p>
                     * 
                     */
                    std::string GetSummary() const;

                    /**
                     * 设置<p>Model overview.</p>
                     * @param _summary <p>Model overview.</p>
                     * 
                     */
                    void SetSummary(const std::string& _summary);

                    /**
                     * 判断参数 Summary 是否已赋值
                     * @return Summary 是否已赋值
                     * 
                     */
                    bool SummaryHasBeenSet() const;

                    /**
                     * 获取<p>Model type. Parameter values: Text, Vision, Multimodal, Speech, Embedding.</p><p>Enumeration values:</p><ul><li>Text: language model</li><li>Vision: vision model</li><li>Multimodal: multimodal model</li></ul>
                     * @return ModelType <p>Model type. Parameter values: Text, Vision, Multimodal, Speech, Embedding.</p><p>Enumeration values:</p><ul><li>Text: language model</li><li>Vision: vision model</li><li>Multimodal: multimodal model</li></ul>
                     * 
                     */
                    std::string GetModelType() const;

                    /**
                     * 设置<p>Model type. Parameter values: Text, Vision, Multimodal, Speech, Embedding.</p><p>Enumeration values:</p><ul><li>Text: language model</li><li>Vision: vision model</li><li>Multimodal: multimodal model</li></ul>
                     * @param _modelType <p>Model type. Parameter values: Text, Vision, Multimodal, Speech, Embedding.</p><p>Enumeration values:</p><ul><li>Text: language model</li><li>Vision: vision model</li><li>Multimodal: multimodal model</li></ul>
                     * 
                     */
                    void SetModelType(const std::string& _modelType);

                    /**
                     * 判断参数 ModelType 是否已赋值
                     * @return ModelType 是否已赋值
                     * 
                     */
                    bool ModelTypeHasBeenSet() const;

                    /**
                     * 获取<p>Model brand.</p>
                     * @return Brand <p>Model brand.</p>
                     * 
                     */
                    std::string GetBrand() const;

                    /**
                     * 设置<p>Model brand.</p>
                     * @param _brand <p>Model brand.</p>
                     * 
                     */
                    void SetBrand(const std::string& _brand);

                    /**
                     * 判断参数 Brand 是否已赋值
                     * @return Brand 是否已赋值
                     * 
                     */
                    bool BrandHasBeenSet() const;

                    /**
                     * 获取<p>Model icon.</p>
                     * @return ModelImage <p>Model icon.</p>
                     * 
                     */
                    ModelImage GetModelImage() const;

                    /**
                     * 设置<p>Model icon.</p>
                     * @param _modelImage <p>Model icon.</p>
                     * 
                     */
                    void SetModelImage(const ModelImage& _modelImage);

                    /**
                     * 判断参数 ModelImage 是否已赋值
                     * @return ModelImage 是否已赋值
                     * 
                     */
                    bool ModelImageHasBeenSet() const;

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
                     * 获取<p>Model provider details of markdown native content</p>
                     * @return ProviderIntroduction <p>Model provider details of markdown native content</p>
                     * 
                     */
                    std::string GetProviderIntroduction() const;

                    /**
                     * 设置<p>Model provider details of markdown native content</p>
                     * @param _providerIntroduction <p>Model provider details of markdown native content</p>
                     * 
                     */
                    void SetProviderIntroduction(const std::string& _providerIntroduction);

                    /**
                     * 判断参数 ProviderIntroduction 是否已赋值
                     * @return ProviderIntroduction 是否已赋值
                     * 
                     */
                    bool ProviderIntroductionHasBeenSet() const;

                    /**
                     * 获取<p>Model status. Value: online, offline.</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li></ul>
                     * @return Status <p>Model status. Value: online, offline.</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Model status. Value: online, offline.</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li></ul>
                     * @param _status <p>Model status. Value: online, offline.</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Tag list.</p>
                     * @return Tags <p>Tag list.</p>
                     * 
                     */
                    std::vector<std::string> GetTags() const;

                    /**
                     * 设置<p>Tag list.</p>
                     * @param _tags <p>Tag list.</p>
                     * 
                     */
                    void SetTags(const std::vector<std::string>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Billing information list.</p>
                     * @return ModelChargingInfo <p>Billing information list.</p>
                     * 
                     */
                    std::vector<ModelChargingInfo> GetModelChargingInfo() const;

                    /**
                     * 设置<p>Billing information list.</p>
                     * @param _modelChargingInfo <p>Billing information list.</p>
                     * 
                     */
                    void SetModelChargingInfo(const std::vector<ModelChargingInfo>& _modelChargingInfo);

                    /**
                     * 判断参数 ModelChargingInfo 是否已赋值
                     * @return ModelChargingInfo 是否已赋值
                     * 
                     */
                    bool ModelChargingInfoHasBeenSet() const;

                    /**
                     * 获取<p>Model specification.</p>
                     * @return ModelSpec <p>Model specification.</p>
                     * 
                     */
                    ModelSpec GetModelSpec() const;

                    /**
                     * 设置<p>Model specification.</p>
                     * @param _modelSpec <p>Model specification.</p>
                     * 
                     */
                    void SetModelSpec(const ModelSpec& _modelSpec);

                    /**
                     * 判断参数 ModelSpec 是否已赋值
                     * @return ModelSpec 是否已赋值
                     * 
                     */
                    bool ModelSpecHasBeenSet() const;

                    /**
                     * 获取<p>Release time.</p>
                     * @return ReleaseAt <p>Release time.</p>
                     * 
                     */
                    std::string GetReleaseAt() const;

                    /**
                     * 设置<p>Release time.</p>
                     * @param _releaseAt <p>Release time.</p>
                     * 
                     */
                    void SetReleaseAt(const std::string& _releaseAt);

                    /**
                     * 判断参数 ReleaseAt 是否已赋值
                     * @return ReleaseAt 是否已赋值
                     * 
                     */
                    bool ReleaseAtHasBeenSet() const;

                    /**
                     * 获取<p>Recommended sequence. A smaller value indicates a higher position.</p>
                     * @return RecommendWeight <p>Recommended sequence. A smaller value indicates a higher position.</p>
                     * 
                     */
                    int64_t GetRecommendWeight() const;

                    /**
                     * 设置<p>Recommended sequence. A smaller value indicates a higher position.</p>
                     * @param _recommendWeight <p>Recommended sequence. A smaller value indicates a higher position.</p>
                     * 
                     */
                    void SetRecommendWeight(const int64_t& _recommendWeight);

                    /**
                     * 判断参数 RecommendWeight 是否已赋值
                     * @return RecommendWeight 是否已赋值
                     * 
                     */
                    bool RecommendWeightHasBeenSet() const;

                    /**
                     * 获取<p>Model access information, including the availability configuration of the model in each site and region. If empty, it means no regional information is configured and the model is unavailable.</p>
                     * @return ModelAccessInfo <p>Model access information, including the availability configuration of the model in each site and region. If empty, it means no regional information is configured and the model is unavailable.</p>
                     * 
                     */
                    ModelAccessInfo GetModelAccessInfo() const;

                    /**
                     * 设置<p>Model access information, including the availability configuration of the model in each site and region. If empty, it means no regional information is configured and the model is unavailable.</p>
                     * @param _modelAccessInfo <p>Model access information, including the availability configuration of the model in each site and region. If empty, it means no regional information is configured and the model is unavailable.</p>
                     * 
                     */
                    void SetModelAccessInfo(const ModelAccessInfo& _modelAccessInfo);

                    /**
                     * 判断参数 ModelAccessInfo 是否已赋值
                     * @return ModelAccessInfo 是否已赋值
                     * 
                     */
                    bool ModelAccessInfoHasBeenSet() const;

                    /**
                     * 获取<p>Trial package information.</p>
                     * @return FreeTrialInfo <p>Trial package information.</p>
                     * 
                     */
                    ModelFreeTrialInfo GetFreeTrialInfo() const;

                    /**
                     * 设置<p>Trial package information.</p>
                     * @param _freeTrialInfo <p>Trial package information.</p>
                     * 
                     */
                    void SetFreeTrialInfo(const ModelFreeTrialInfo& _freeTrialInfo);

                    /**
                     * 判断参数 FreeTrialInfo 是否已赋值
                     * @return FreeTrialInfo 是否已赋值
                     * 
                     */
                    bool FreeTrialInfoHasBeenSet() const;

                    /**
                     * 获取<p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * @return OfflineAt <p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * 
                     */
                    std::string GetOfflineAt() const;

                    /**
                     * 设置<p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * @param _offlineAt <p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     * 
                     */
                    void SetOfflineAt(const std::string& _offlineAt);

                    /**
                     * 判断参数 OfflineAt 是否已赋值
                     * @return OfflineAt 是否已赋值
                     * 
                     */
                    bool OfflineAtHasBeenSet() const;

                    /**
                     * 获取<p>Cessation of purchase time</p>
                     * @return DiscontinuedAt <p>Cessation of purchase time</p>
                     * 
                     */
                    std::string GetDiscontinuedAt() const;

                    /**
                     * 设置<p>Cessation of purchase time</p>
                     * @param _discontinuedAt <p>Cessation of purchase time</p>
                     * 
                     */
                    void SetDiscontinuedAt(const std::string& _discontinuedAt);

                    /**
                     * 判断参数 DiscontinuedAt 是否已赋值
                     * @return DiscontinuedAt 是否已赋值
                     * 
                     */
                    bool DiscontinuedAtHasBeenSet() const;

                private:

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Model ID.</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>Model id alias list</p>
                     */
                    std::vector<std::string> m_extraModelIds;
                    bool m_extraModelIdsHasBeenSet;

                    /**
                     * <p>Model display name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Model description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Model overview.</p>
                     */
                    std::string m_summary;
                    bool m_summaryHasBeenSet;

                    /**
                     * <p>Model type. Parameter values: Text, Vision, Multimodal, Speech, Embedding.</p><p>Enumeration values:</p><ul><li>Text: language model</li><li>Vision: vision model</li><li>Multimodal: multimodal model</li></ul>
                     */
                    std::string m_modelType;
                    bool m_modelTypeHasBeenSet;

                    /**
                     * <p>Model brand.</p>
                     */
                    std::string m_brand;
                    bool m_brandHasBeenSet;

                    /**
                     * <p>Model icon.</p>
                     */
                    ModelImage m_modelImage;
                    bool m_modelImageHasBeenSet;

                    /**
                     * <p>Model provider.</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Model provider details of markdown native content</p>
                     */
                    std::string m_providerIntroduction;
                    bool m_providerIntroductionHasBeenSet;

                    /**
                     * <p>Model status. Value: online, offline.</p><p>Enumeration values:</p><ul><li>online: online</li><li>pre-offline: pre-offline</li><li>discontinued: stop new purchases</li><li>maintenance: maintaining</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Tag list.</p>
                     */
                    std::vector<std::string> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Billing information list.</p>
                     */
                    std::vector<ModelChargingInfo> m_modelChargingInfo;
                    bool m_modelChargingInfoHasBeenSet;

                    /**
                     * <p>Model specification.</p>
                     */
                    ModelSpec m_modelSpec;
                    bool m_modelSpecHasBeenSet;

                    /**
                     * <p>Release time.</p>
                     */
                    std::string m_releaseAt;
                    bool m_releaseAtHasBeenSet;

                    /**
                     * <p>Recommended sequence. A smaller value indicates a higher position.</p>
                     */
                    int64_t m_recommendWeight;
                    bool m_recommendWeightHasBeenSet;

                    /**
                     * <p>Model access information, including the availability configuration of the model in each site and region. If empty, it means no regional information is configured and the model is unavailable.</p>
                     */
                    ModelAccessInfo m_modelAccessInfo;
                    bool m_modelAccessInfoHasBeenSet;

                    /**
                     * <p>Trial package information.</p>
                     */
                    ModelFreeTrialInfo m_freeTrialInfo;
                    bool m_freeTrialInfoHasBeenSet;

                    /**
                     * <p>Model decommissioning time. When Status=pre-offline, the model decommissioning time will be configured.</p>
                     */
                    std::string m_offlineAt;
                    bool m_offlineAtHasBeenSet;

                    /**
                     * <p>Cessation of purchase time</p>
                     */
                    std::string m_discontinuedAt;
                    bool m_discontinuedAtHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODEL_H_
