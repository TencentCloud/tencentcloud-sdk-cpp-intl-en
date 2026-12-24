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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOGSRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOGSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelBillingCatalog.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Result of querying the billing catalog of multimodal models.
                */
                class AIGWLLMModelBillingCatalogsResult : public AbstractModel
                {
                public:
                    AIGWLLMModelBillingCatalogsResult();
                    ~AIGWLLMModelBillingCatalogsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of available catalogs after pagination.
                     * @return Items List of available catalogs after pagination.
                     * 
                     */
                    std::vector<AIGWLLMModelBillingCatalog> GetItems() const;

                    /**
                     * 设置List of available catalogs after pagination.
                     * @param _items List of available catalogs after pagination.
                     * 
                     */
                    void SetItems(const std::vector<AIGWLLMModelBillingCatalog>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取Total number of catalogs before pagination.
                     * @return TotalCount Total number of catalogs before pagination.
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置Total number of catalogs before pagination.
                     * @param _totalCount Total number of catalogs before pagination.
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * List of available catalogs after pagination.
                     */
                    std::vector<AIGWLLMModelBillingCatalog> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * Total number of catalogs before pagination.
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELBILLINGCATALOGSRESULT_H_
