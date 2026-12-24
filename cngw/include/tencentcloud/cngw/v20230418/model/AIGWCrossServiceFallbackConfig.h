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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCROSSSERVICEFALLBACKCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCROSSSERVICEFALLBACKCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWFallbackServiceItem.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMQuotaFallbackTrigger.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Cross-service downgrade configuration.
                */
                class AIGWCrossServiceFallbackConfig : public AbstractModel
                {
                public:
                    AIGWCrossServiceFallbackConfig();
                    ~AIGWCrossServiceFallbackConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Trigger condition.</p><p>Enumeration values:</p><ul><li>ServiceUnavailable: service unavailable</li><li>ConnectionTimeout: connection timed out</li><li>RateLimited: rate limited</li></ul>
                     * @return TriggerConditions <p>Trigger condition.</p><p>Enumeration values:</p><ul><li>ServiceUnavailable: service unavailable</li><li>ConnectionTimeout: connection timed out</li><li>RateLimited: rate limited</li></ul>
                     * 
                     */
                    std::vector<std::string> GetTriggerConditions() const;

                    /**
                     * 设置<p>Trigger condition.</p><p>Enumeration values:</p><ul><li>ServiceUnavailable: service unavailable</li><li>ConnectionTimeout: connection timed out</li><li>RateLimited: rate limited</li></ul>
                     * @param _triggerConditions <p>Trigger condition.</p><p>Enumeration values:</p><ul><li>ServiceUnavailable: service unavailable</li><li>ConnectionTimeout: connection timed out</li><li>RateLimited: rate limited</li></ul>
                     * 
                     */
                    void SetTriggerConditions(const std::vector<std::string>& _triggerConditions);

                    /**
                     * 判断参数 TriggerConditions 是否已赋值
                     * @return TriggerConditions 是否已赋值
                     * 
                     */
                    bool TriggerConditionsHasBeenSet() const;

                    /**
                     * 获取<p>Fallback service chain.</p>
                     * @return FallbackServiceChain <p>Fallback service chain.</p>
                     * 
                     */
                    std::vector<AIGWFallbackServiceItem> GetFallbackServiceChain() const;

                    /**
                     * 设置<p>Fallback service chain.</p>
                     * @param _fallbackServiceChain <p>Fallback service chain.</p>
                     * 
                     */
                    void SetFallbackServiceChain(const std::vector<AIGWFallbackServiceItem>& _fallbackServiceChain);

                    /**
                     * 判断参数 FallbackServiceChain 是否已赋值
                     * @return FallbackServiceChain 是否已赋值
                     * 
                     */
                    bool FallbackServiceChainHasBeenSet() const;

                    /**
                     * 获取<p>Quota downgrade trigger configuration.</p>
                     * @return QuotaFallbackTrigger <p>Quota downgrade trigger configuration.</p>
                     * 
                     */
                    AIGWLLMQuotaFallbackTrigger GetQuotaFallbackTrigger() const;

                    /**
                     * 设置<p>Quota downgrade trigger configuration.</p>
                     * @param _quotaFallbackTrigger <p>Quota downgrade trigger configuration.</p>
                     * 
                     */
                    void SetQuotaFallbackTrigger(const AIGWLLMQuotaFallbackTrigger& _quotaFallbackTrigger);

                    /**
                     * 判断参数 QuotaFallbackTrigger 是否已赋值
                     * @return QuotaFallbackTrigger 是否已赋值
                     * 
                     */
                    bool QuotaFallbackTriggerHasBeenSet() const;

                private:

                    /**
                     * <p>Trigger condition.</p><p>Enumeration values:</p><ul><li>ServiceUnavailable: service unavailable</li><li>ConnectionTimeout: connection timed out</li><li>RateLimited: rate limited</li></ul>
                     */
                    std::vector<std::string> m_triggerConditions;
                    bool m_triggerConditionsHasBeenSet;

                    /**
                     * <p>Fallback service chain.</p>
                     */
                    std::vector<AIGWFallbackServiceItem> m_fallbackServiceChain;
                    bool m_fallbackServiceChainHasBeenSet;

                    /**
                     * <p>Quota downgrade trigger configuration.</p>
                     */
                    AIGWLLMQuotaFallbackTrigger m_quotaFallbackTrigger;
                    bool m_quotaFallbackTriggerHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCROSSSERVICEFALLBACKCONFIG_H_
