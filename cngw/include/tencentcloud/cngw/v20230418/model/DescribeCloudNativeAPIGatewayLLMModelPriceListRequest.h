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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELPRICELISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELPRICELISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewayLLMModelPriceList request structure.
                */
                class DescribeCloudNativeAPIGatewayLLMModelPriceListRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewayLLMModelPriceListRequest();
                    ~DescribeCloudNativeAPIGatewayLLMModelPriceListRequest() = default;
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
                     * 获取Filtering criteria. Name supports Provider, PriceType, PriceUnit, CustomProviderName, CustomProviderId, and SceneType. SceneType is used only for classification and does not change the unique identity of a price.
                     * @return Filters Filtering criteria. Name supports Provider, PriceType, PriceUnit, CustomProviderName, CustomProviderId, and SceneType. SceneType is used only for classification and does not change the unique identity of a price.
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置Filtering criteria. Name supports Provider, PriceType, PriceUnit, CustomProviderName, CustomProviderId, and SceneType. SceneType is used only for classification and does not change the unique identity of a price.
                     * @param _filters Filtering criteria. Name supports Provider, PriceType, PriceUnit, CustomProviderName, CustomProviderId, and SceneType. SceneType is used only for classification and does not change the unique identity of a price.
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Fuzzy search by keyword for model service/model provider.</p>
                     * @return Keyword <p>Fuzzy search by keyword for model service/model provider.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Fuzzy search by keyword for model service/model provider.</p>
                     * @param _keyword <p>Fuzzy search by keyword for model service/model provider.</p>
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
                     * 获取<p>Pagination query limit.</p>
                     * @return Limit <p>Pagination query limit.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Pagination query limit.</p>
                     * @param _limit <p>Pagination query limit.</p>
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
                     * 获取<p>Pagination query offset.</p>
                     * @return Offset <p>Pagination query offset.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination query offset.</p>
                     * @param _offset <p>Pagination query offset.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取Indicates whether to return only unit prices to which official prices can be applied. Optional, with no default value set. An explicitly passed value takes precedence over the legacy spelling OnlyAppliableOfficialPrice, including false.
                     * @return OnlyApplicableOfficialPrice Indicates whether to return only unit prices to which official prices can be applied. Optional, with no default value set. An explicitly passed value takes precedence over the legacy spelling OnlyAppliableOfficialPrice, including false.
                     * 
                     */
                    bool GetOnlyApplicableOfficialPrice() const;

                    /**
                     * 设置Indicates whether to return only unit prices to which official prices can be applied. Optional, with no default value set. An explicitly passed value takes precedence over the legacy spelling OnlyAppliableOfficialPrice, including false.
                     * @param _onlyApplicableOfficialPrice Indicates whether to return only unit prices to which official prices can be applied. Optional, with no default value set. An explicitly passed value takes precedence over the legacy spelling OnlyAppliableOfficialPrice, including false.
                     * 
                     */
                    void SetOnlyApplicableOfficialPrice(const bool& _onlyApplicableOfficialPrice);

                    /**
                     * 判断参数 OnlyApplicableOfficialPrice 是否已赋值
                     * @return OnlyApplicableOfficialPrice 是否已赋值
                     * 
                     */
                    bool OnlyApplicableOfficialPriceHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * Filtering criteria. Name supports Provider, PriceType, PriceUnit, CustomProviderName, CustomProviderId, and SceneType. SceneType is used only for classification and does not change the unique identity of a price.
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Fuzzy search by keyword for model service/model provider.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>Pagination query limit.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Pagination query offset.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * Indicates whether to return only unit prices to which official prices can be applied. Optional, with no default value set. An explicitly passed value takes precedence over the legacy spelling OnlyAppliableOfficialPrice, including false.
                     */
                    bool m_onlyApplicableOfficialPrice;
                    bool m_onlyApplicableOfficialPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYLLMMODELPRICELISTREQUEST_H_
