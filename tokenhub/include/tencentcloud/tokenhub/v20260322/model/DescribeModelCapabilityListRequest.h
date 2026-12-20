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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELCAPABILITYLISTREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELCAPABILITYLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/RequestFilter.h>
#include <tencentcloud/tokenhub/v20260322/model/RequestSort.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeModelCapabilityList request structure.
                */
                class DescribeModelCapabilityListRequest : public AbstractModel
                {
                public:
                    DescribeModelCapabilityListRequest();
                    ~DescribeModelCapabilityListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>API source. Value: Model (model plaza), ApiKey (inference service). Default value: Model.</p>
                     * @return Source <p>API source. Value: Model (model plaza), ApiKey (inference service). Default value: Model.</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>API source. Value: Model (model plaza), ApiKey (inference service). Default value: Model.</p>
                     * @param _source <p>API source. Value: Model (model plaza), ApiKey (inference service). Default value: Model.</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>Model ID. If not passed, query all capabilities. If passed, query the capability of the specified model. You can obtain it through the DescribeModelList API.</p>
                     * @return ModelId <p>Model ID. If not passed, query all capabilities. If passed, query the capability of the specified model. You can obtain it through the DescribeModelList API.</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 设置<p>Model ID. If not passed, query all capabilities. If passed, query the capability of the specified model. You can obtain it through the DescribeModelList API.</p>
                     * @param _modelId <p>Model ID. If not passed, query all capabilities. If passed, query the capability of the specified model. You can obtain it through the DescribeModelList API.</p>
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
                     * 获取<p>Number of returned results. Default value: 20. Maximum value: 100.</p>
                     * @return Limit <p>Number of returned results. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of returned results. Default value: 20. Maximum value: 100.</p>
                     * @param _limit <p>Number of returned results. Default value: 20. Maximum value: 100.</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Offset. Default value: 0.</p>
                     * @return Offset <p>Offset. Default value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Offset. Default value: 0.</p>
                     * @param _offset <p>Offset. Default value: 0.</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Filter criteria list. Supported filter field: CapabilityName.</p>
                     * @return Filters <p>Filter criteria list. Supported filter field: CapabilityName.</p>
                     * 
                     */
                    std::vector<RequestFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter criteria list. Supported filter field: CapabilityName.</p>
                     * @param _filters <p>Filter criteria list. Supported filter field: CapabilityName.</p>
                     * 
                     */
                    void SetFilters(const std::vector<RequestFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Sorting criteria list.</p>
                     * @return Sorts <p>Sorting criteria list.</p>
                     * 
                     */
                    std::vector<RequestSort> GetSorts() const;

                    /**
                     * 设置<p>Sorting criteria list.</p>
                     * @param _sorts <p>Sorting criteria list.</p>
                     * 
                     */
                    void SetSorts(const std::vector<RequestSort>& _sorts);

                    /**
                     * 判断参数 Sorts 是否已赋值
                     * @return Sorts 是否已赋值
                     * 
                     */
                    bool SortsHasBeenSet() const;

                private:

                    /**
                     * <p>API source. Value: Model (model plaza), ApiKey (inference service). Default value: Model.</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>Model ID. If not passed, query all capabilities. If passed, query the capability of the specified model. You can obtain it through the DescribeModelList API.</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>Number of returned results. Default value: 20. Maximum value: 100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Offset. Default value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Filter criteria list. Supported filter field: CapabilityName.</p>
                     */
                    std::vector<RequestFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Sorting criteria list.</p>
                     */
                    std::vector<RequestSort> m_sorts;
                    bool m_sortsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELCAPABILITYLISTREQUEST_H_
