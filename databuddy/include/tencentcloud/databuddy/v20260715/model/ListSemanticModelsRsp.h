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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SemanticModelVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListSemanticModels response.
                */
                class ListSemanticModelsRsp : public AbstractModel
                {
                public:
                    ListSemanticModelsRsp();
                    ~ListSemanticModelsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取This API is used to obtain the model list.
                     * @return Models This API is used to obtain the model list.
                     * 
                     */
                    std::vector<SemanticModelVO> GetModels() const;

                    /**
                     * 设置This API is used to obtain the model list.
                     * @param _models This API is used to obtain the model list.
                     * 
                     */
                    void SetModels(const std::vector<SemanticModelVO>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取Total number.
                     * @return TotalCount Total number.
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置Total number.
                     * @param _totalCount Total number.
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取Page number.
                     * @return PageNumber Page number.
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置Page number.
                     * @param _pageNumber Page number.
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取Page size
                     * @return PageSize Page size
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置Page size
                     * @param _pageSize Page size
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取Total number of published items.
                     * @return PublishTotalCount Total number of published items.
                     * 
                     */
                    int64_t GetPublishTotalCount() const;

                    /**
                     * 设置Total number of published items.
                     * @param _publishTotalCount Total number of published items.
                     * 
                     */
                    void SetPublishTotalCount(const int64_t& _publishTotalCount);

                    /**
                     * 判断参数 PublishTotalCount 是否已赋值
                     * @return PublishTotalCount 是否已赋值
                     * 
                     */
                    bool PublishTotalCountHasBeenSet() const;

                    /**
                     * 获取Total number of offline items.
                     * @return DisableTotalCount Total number of offline items.
                     * 
                     */
                    int64_t GetDisableTotalCount() const;

                    /**
                     * 设置Total number of offline items.
                     * @param _disableTotalCount Total number of offline items.
                     * 
                     */
                    void SetDisableTotalCount(const int64_t& _disableTotalCount);

                    /**
                     * 判断参数 DisableTotalCount 是否已赋值
                     * @return DisableTotalCount 是否已赋值
                     * 
                     */
                    bool DisableTotalCountHasBeenSet() const;

                    /**
                     * 获取Total number of pages that meet the query conditions.
                     * @return TotalPageNumber Total number of pages that meet the query conditions.
                     * 
                     */
                    int64_t GetTotalPageNumber() const;

                    /**
                     * 设置Total number of pages that meet the query conditions.
                     * @param _totalPageNumber Total number of pages that meet the query conditions.
                     * 
                     */
                    void SetTotalPageNumber(const int64_t& _totalPageNumber);

                    /**
                     * 判断参数 TotalPageNumber 是否已赋值
                     * @return TotalPageNumber 是否已赋值
                     * 
                     */
                    bool TotalPageNumberHasBeenSet() const;

                    /**
                     * 获取Model list, which is the same as the Models field.
                     * @return Items Model list, which is the same as the Models field.
                     * 
                     */
                    std::vector<SemanticModelVO> GetItems() const;

                    /**
                     * 设置Model list, which is the same as the Models field.
                     * @param _items Model list, which is the same as the Models field.
                     * 
                     */
                    void SetItems(const std::vector<SemanticModelVO>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                private:

                    /**
                     * This API is used to obtain the model list.
                     */
                    std::vector<SemanticModelVO> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * Total number.
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * Page number.
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * Page size
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * Total number of published items.
                     */
                    int64_t m_publishTotalCount;
                    bool m_publishTotalCountHasBeenSet;

                    /**
                     * Total number of offline items.
                     */
                    int64_t m_disableTotalCount;
                    bool m_disableTotalCountHasBeenSet;

                    /**
                     * Total number of pages that meet the query conditions.
                     */
                    int64_t m_totalPageNumber;
                    bool m_totalPageNumberHasBeenSet;

                    /**
                     * Model list, which is the same as the Models field.
                     */
                    std::vector<SemanticModelVO> m_items;
                    bool m_itemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSRSP_H_
