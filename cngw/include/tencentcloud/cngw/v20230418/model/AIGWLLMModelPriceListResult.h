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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICELISTRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICELISTRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPrice.h>
#include <tencentcloud/cngw/v20230418/model/AIGWLLMModelPriceProvider.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Response result of querying the AI gateway model unit price list.
                */
                class AIGWLLMModelPriceListResult : public AbstractModel
                {
                public:
                    AIGWLLMModelPriceListResult();
                    ~AIGWLLMModelPriceListResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of model unit price configurations.</p>
                     * @return DataList <p>List of model unit price configurations.</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPrice> GetDataList() const;

                    /**
                     * 设置<p>List of model unit price configurations.</p>
                     * @param _dataList <p>List of model unit price configurations.</p>
                     * 
                     */
                    void SetDataList(const std::vector<AIGWLLMModelPrice>& _dataList);

                    /**
                     * 判断参数 DataList 是否已赋值
                     * @return DataList 是否已赋值
                     * 
                     */
                    bool DataListHasBeenSet() const;

                    /**
                     * 获取<p>List of suppliers before pagination under the current filter conditions, in ascending order by supplier type.</p>
                     * @return ProviderList <p>List of suppliers before pagination under the current filter conditions, in ascending order by supplier type.</p>
                     * 
                     */
                    std::vector<AIGWLLMModelPriceProvider> GetProviderList() const;

                    /**
                     * 设置<p>List of suppliers before pagination under the current filter conditions, in ascending order by supplier type.</p>
                     * @param _providerList <p>List of suppliers before pagination under the current filter conditions, in ascending order by supplier type.</p>
                     * 
                     */
                    void SetProviderList(const std::vector<AIGWLLMModelPriceProvider>& _providerList);

                    /**
                     * 判断参数 ProviderList 是否已赋值
                     * @return ProviderList 是否已赋值
                     * 
                     */
                    bool ProviderListHasBeenSet() const;

                    /**
                     * 获取<p>Total number of records.</p>
                     * @return TotalCount <p>Total number of records.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total number of records.</p>
                     * @param _totalCount <p>Total number of records.</p>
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
                     * <p>List of model unit price configurations.</p>
                     */
                    std::vector<AIGWLLMModelPrice> m_dataList;
                    bool m_dataListHasBeenSet;

                    /**
                     * <p>List of suppliers before pagination under the current filter conditions, in ascending order by supplier type.</p>
                     */
                    std::vector<AIGWLLMModelPriceProvider> m_providerList;
                    bool m_providerListHasBeenSet;

                    /**
                     * <p>Total number of records.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMMODELPRICELISTRESULT_H_
