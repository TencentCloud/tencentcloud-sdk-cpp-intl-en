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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCHARGINGITEM_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCHARGINGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Billing entry
                */
                class ModelChargingItem : public AbstractModel
                {
                public:
                    ModelChargingItem();
                    ~ModelChargingItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Price dimension flag. Values: Input, Output, Cache, Thinking, BatchInput, BatchOutput, BatchCache, ImageInput, ImageOutput, Search.</p>
                     * @return PriceName <p>Price dimension flag. Values: Input, Output, Cache, Thinking, BatchInput, BatchOutput, BatchCache, ImageInput, ImageOutput, Search.</p>
                     * 
                     */
                    std::string GetPriceName() const;

                    /**
                     * 设置<p>Price dimension flag. Values: Input, Output, Cache, Thinking, BatchInput, BatchOutput, BatchCache, ImageInput, ImageOutput, Search.</p>
                     * @param _priceName <p>Price dimension flag. Values: Input, Output, Cache, Thinking, BatchInput, BatchOutput, BatchCache, ImageInput, ImageOutput, Search.</p>
                     * 
                     */
                    void SetPriceName(const std::string& _priceName);

                    /**
                     * 判断参数 PriceName 是否已赋值
                     * @return PriceName 是否已赋值
                     * 
                     */
                    bool PriceNameHasBeenSet() const;

                    /**
                     * 获取
                     * @return DisplayName 
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置
                     * @param _displayName 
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
                     * 获取<p>Price value.</p>
                     * @return Price <p>Price value.</p>
                     * 
                     */
                    std::string GetPrice() const;

                    /**
                     * 设置<p>Price value.</p>
                     * @param _price <p>Price value.</p>
                     * 
                     */
                    void SetPrice(const std::string& _price);

                    /**
                     * 判断参数 Price 是否已赋值
                     * @return Price 是否已赋值
                     * 
                     */
                    bool PriceHasBeenSet() const;

                    /**
                     * 获取<p>Price unit. The backend directly provides text in the current language (for example, CNY/million tokens, CNY/image, points/time).</p>
                     * @return PriceUnit <p>Price unit. The backend directly provides text in the current language (for example, CNY/million tokens, CNY/image, points/time).</p>
                     * 
                     */
                    std::string GetPriceUnit() const;

                    /**
                     * 设置<p>Price unit. The backend directly provides text in the current language (for example, CNY/million tokens, CNY/image, points/time).</p>
                     * @param _priceUnit <p>Price unit. The backend directly provides text in the current language (for example, CNY/million tokens, CNY/image, points/time).</p>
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
                     * 获取<p>Peak price. Being empty indicates no peak pricing</p>
                     * @return PeakPrice <p>Peak price. Being empty indicates no peak pricing</p>
                     * 
                     */
                    std::string GetPeakPrice() const;

                    /**
                     * 设置<p>Peak price. Being empty indicates no peak pricing</p>
                     * @param _peakPrice <p>Peak price. Being empty indicates no peak pricing</p>
                     * 
                     */
                    void SetPeakPrice(const std::string& _peakPrice);

                    /**
                     * 判断参数 PeakPrice 是否已赋值
                     * @return PeakPrice 是否已赋值
                     * 
                     */
                    bool PeakPriceHasBeenSet() const;

                    /**
                     * 获取<p>Specifications description. For example, vision/speech models have values (such as with reference video 540P, image-to-video first frame 720P, action control 1080P, audio - unspecified timbre). Other models are empty.</p>
                     * @return Specification <p>Specifications description. For example, vision/speech models have values (such as with reference video 540P, image-to-video first frame 720P, action control 1080P, audio - unspecified timbre). Other models are empty.</p>
                     * 
                     */
                    std::string GetSpecification() const;

                    /**
                     * 设置<p>Specifications description. For example, vision/speech models have values (such as with reference video 540P, image-to-video first frame 720P, action control 1080P, audio - unspecified timbre). Other models are empty.</p>
                     * @param _specification <p>Specifications description. For example, vision/speech models have values (such as with reference video 540P, image-to-video first frame 720P, action control 1080P, audio - unspecified timbre). Other models are empty.</p>
                     * 
                     */
                    void SetSpecification(const std::string& _specification);

                    /**
                     * 判断参数 Specification 是否已赋值
                     * @return Specification 是否已赋值
                     * 
                     */
                    bool SpecificationHasBeenSet() const;

                    /**
                     * 获取<p>Token amount description. For example, vision/speech models have a value (such as 62,500 Tokens for the first second, and 15,625 Tokens per second subsequently), while other models are empty.</p>
                     * @return Usage <p>Token amount description. For example, vision/speech models have a value (such as 62,500 Tokens for the first second, and 15,625 Tokens per second subsequently), while other models are empty.</p>
                     * 
                     */
                    std::string GetUsage() const;

                    /**
                     * 设置<p>Token amount description. For example, vision/speech models have a value (such as 62,500 Tokens for the first second, and 15,625 Tokens per second subsequently), while other models are empty.</p>
                     * @param _usage <p>Token amount description. For example, vision/speech models have a value (such as 62,500 Tokens for the first second, and 15,625 Tokens per second subsequently), while other models are empty.</p>
                     * 
                     */
                    void SetUsage(const std::string& _usage);

                    /**
                     * 判断参数 Usage 是否已赋值
                     * @return Usage 是否已赋值
                     * 
                     */
                    bool UsageHasBeenSet() const;

                    /**
                     * 获取<p>Reference/estimated charge description. For example, vision/speech models have values (such as 0.625 CNY for the first second, 0.15625 CNY for each subsequent second). Other models are empty.</p>
                     * @return ReferencePrice <p>Reference/estimated charge description. For example, vision/speech models have values (such as 0.625 CNY for the first second, 0.15625 CNY for each subsequent second). Other models are empty.</p>
                     * 
                     */
                    std::string GetReferencePrice() const;

                    /**
                     * 设置<p>Reference/estimated charge description. For example, vision/speech models have values (such as 0.625 CNY for the first second, 0.15625 CNY for each subsequent second). Other models are empty.</p>
                     * @param _referencePrice <p>Reference/estimated charge description. For example, vision/speech models have values (such as 0.625 CNY for the first second, 0.15625 CNY for each subsequent second). Other models are empty.</p>
                     * 
                     */
                    void SetReferencePrice(const std::string& _referencePrice);

                    /**
                     * 判断参数 ReferencePrice 是否已赋值
                     * @return ReferencePrice 是否已赋值
                     * 
                     */
                    bool ReferencePriceHasBeenSet() const;

                private:

                    /**
                     * <p>Price dimension flag. Values: Input, Output, Cache, Thinking, BatchInput, BatchOutput, BatchCache, ImageInput, ImageOutput, Search.</p>
                     */
                    std::string m_priceName;
                    bool m_priceNameHasBeenSet;

                    /**
                     * 
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Price value.</p>
                     */
                    std::string m_price;
                    bool m_priceHasBeenSet;

                    /**
                     * <p>Price unit. The backend directly provides text in the current language (for example, CNY/million tokens, CNY/image, points/time).</p>
                     */
                    std::string m_priceUnit;
                    bool m_priceUnitHasBeenSet;

                    /**
                     * <p>Peak price. Being empty indicates no peak pricing</p>
                     */
                    std::string m_peakPrice;
                    bool m_peakPriceHasBeenSet;

                    /**
                     * <p>Specifications description. For example, vision/speech models have values (such as with reference video 540P, image-to-video first frame 720P, action control 1080P, audio - unspecified timbre). Other models are empty.</p>
                     */
                    std::string m_specification;
                    bool m_specificationHasBeenSet;

                    /**
                     * <p>Token amount description. For example, vision/speech models have a value (such as 62,500 Tokens for the first second, and 15,625 Tokens per second subsequently), while other models are empty.</p>
                     */
                    std::string m_usage;
                    bool m_usageHasBeenSet;

                    /**
                     * <p>Reference/estimated charge description. For example, vision/speech models have values (such as 0.625 CNY for the first second, 0.15625 CNY for each subsequent second). Other models are empty.</p>
                     */
                    std::string m_referencePrice;
                    bool m_referencePriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODELCHARGINGITEM_H_
