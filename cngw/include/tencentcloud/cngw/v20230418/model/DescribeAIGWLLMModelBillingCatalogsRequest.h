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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWLLMMODELBILLINGCATALOGSREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWLLMMODELBILLINGCATALOGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeAIGWLLMModelBillingCatalogs request structure.
                */
                class DescribeAIGWLLMModelBillingCatalogsRequest : public AbstractModel
                {
                public:
                    DescribeAIGWLLMModelBillingCatalogsRequest();
                    ~DescribeAIGWLLMModelBillingCatalogsRequest() = default;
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
                     * 获取<p>Provider type. The maximum length is 64 characters.</p>
                     * @return Provider <p>Provider type. The maximum length is 64 characters.</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Provider type. The maximum length is 64 characters.</p>
                     * @param _provider <p>Provider type. The maximum length is 64 characters.</p>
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
                     * 获取<p>Up to 6 items: Embedding / Rerank / Video / ASR / TTS / Image.</p>
                     * @return SceneTypes <p>Up to 6 items: Embedding / Rerank / Video / ASR / TTS / Image.</p>
                     * 
                     */
                    std::vector<std::string> GetSceneTypes() const;

                    /**
                     * 设置<p>Up to 6 items: Embedding / Rerank / Video / ASR / TTS / Image.</p>
                     * @param _sceneTypes <p>Up to 6 items: Embedding / Rerank / Video / ASR / TTS / Image.</p>
                     * 
                     */
                    void SetSceneTypes(const std::vector<std::string>& _sceneTypes);

                    /**
                     * 判断参数 SceneTypes 是否已赋值
                     * @return SceneTypes 是否已赋值
                     * 
                     */
                    bool SceneTypesHasBeenSet() const;

                    /**
                     * 获取<p>Filters by catalog ID. The maximum length is 64 characters. The new ID is a 32-bit UUID without hyphens.</p>
                     * @return CatalogId <p>Filters by catalog ID. The maximum length is 64 characters. The new ID is a 32-bit UUID without hyphens.</p>
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置<p>Filters by catalog ID. The maximum length is 64 characters. The new ID is a 32-bit UUID without hyphens.</p>
                     * @param _catalogId <p>Filters by catalog ID. The maximum length is 64 characters. The new ID is a 32-bit UUID without hyphens.</p>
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
                     * 获取<p>Matches model ID and catalog model display name. The maximum length is 128 characters.</p>
                     * @return Keyword <p>Matches model ID and catalog model display name. The maximum length is 128 characters.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Matches model ID and catalog model display name. The maximum length is 128 characters.</p>
                     * @param _keyword <p>Matches model ID and catalog model display name. The maximum length is 128 characters.</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>Number of items per page. Default value: 20. Maximum value: 200.</p>
                     * @return Limit <p>Number of items per page. Default value: 20. Maximum value: 200.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Number of items per page. Default value: 20. Maximum value: 200.</p>
                     * @param _limit <p>Number of items per page. Default value: 20. Maximum value: 200.</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Pagination offset. Default value: 0.</p>
                     * @return Offset <p>Pagination offset. Default value: 0.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination offset. Default value: 0.</p>
                     * @param _offset <p>Pagination offset. Default value: 0.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Provider type. The maximum length is 64 characters.</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Up to 6 items: Embedding / Rerank / Video / ASR / TTS / Image.</p>
                     */
                    std::vector<std::string> m_sceneTypes;
                    bool m_sceneTypesHasBeenSet;

                    /**
                     * <p>Filters by catalog ID. The maximum length is 64 characters. The new ID is a 32-bit UUID without hyphens.</p>
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * <p>Matches model ID and catalog model display name. The maximum length is 128 characters.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>Number of items per page. Default value: 20. Maximum value: 200.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Pagination offset. Default value: 0.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBEAIGWLLMMODELBILLINGCATALOGSREQUEST_H_
