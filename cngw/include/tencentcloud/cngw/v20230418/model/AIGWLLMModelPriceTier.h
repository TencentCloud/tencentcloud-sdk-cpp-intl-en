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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICETIER_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICETIER_H_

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
                * Tiered price of AI gateway models.
                */
                class AIGWLLMModelPriceTier : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceTier();
                    ~AIGWLLMModelPriceTier() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Tier index of the tiered price.</p><p>Value range: [1, 5].</p>
                     * @return TierIndex <p>Tier index of the tiered price.</p><p>Value range: [1, 5].</p>
                     * 
                     */
                    int64_t GetTierIndex() const;

                    /**
                     * 设置<p>Tier index of the tiered price.</p><p>Value range: [1, 5].</p>
                     * @param _tierIndex <p>Tier index of the tiered price.</p><p>Value range: [1, 5].</p>
                     * 
                     */
                    void SetTierIndex(const int64_t& _tierIndex);

                    /**
                     * 判断参数 TierIndex 是否已赋值
                     * @return TierIndex 是否已赋值
                     * 
                     */
                    bool TierIndexHasBeenSet() const;

                    /**
                     * 获取<p>Minimum number of input tokens.</p>
                     * @return MinPromptTokens <p>Minimum number of input tokens.</p>
                     * 
                     */
                    int64_t GetMinPromptTokens() const;

                    /**
                     * 设置<p>Minimum number of input tokens.</p>
                     * @param _minPromptTokens <p>Minimum number of input tokens.</p>
                     * 
                     */
                    void SetMinPromptTokens(const int64_t& _minPromptTokens);

                    /**
                     * 判断参数 MinPromptTokens 是否已赋值
                     * @return MinPromptTokens 是否已赋值
                     * 
                     */
                    bool MinPromptTokensHasBeenSet() const;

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
                     * 获取<p>Maximum number of input tokens.</p>
                     * @return MaxPromptTokens <p>Maximum number of input tokens.</p>
                     * 
                     */
                    int64_t GetMaxPromptTokens() const;

                    /**
                     * 设置<p>Maximum number of input tokens.</p>
                     * @param _maxPromptTokens <p>Maximum number of input tokens.</p>
                     * 
                     */
                    void SetMaxPromptTokens(const int64_t& _maxPromptTokens);

                    /**
                     * 判断参数 MaxPromptTokens 是否已赋值
                     * @return MaxPromptTokens 是否已赋值
                     * 
                     */
                    bool MaxPromptTokensHasBeenSet() const;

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

                private:

                    /**
                     * <p>Tier index of the tiered price.</p><p>Value range: [1, 5].</p>
                     */
                    int64_t m_tierIndex;
                    bool m_tierIndexHasBeenSet;

                    /**
                     * <p>Minimum number of input tokens.</p>
                     */
                    int64_t m_minPromptTokens;
                    bool m_minPromptTokensHasBeenSet;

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
                     * <p>Maximum number of input tokens.</p>
                     */
                    int64_t m_maxPromptTokens;
                    bool m_maxPromptTokensHasBeenSet;

                    /**
                     * <p>Cache hit model input unit price.</p>
                     */
                    std::string m_cachedInputPrice;
                    bool m_cachedInputPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICETIER_H_
