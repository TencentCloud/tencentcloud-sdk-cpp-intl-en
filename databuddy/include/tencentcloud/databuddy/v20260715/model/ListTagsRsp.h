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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Response to querying the tag list.
                */
                class ListTagsRsp : public AbstractModel
                {
                public:
                    ListTagsRsp();
                    ~ListTagsRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Response message.
                     * @return Message Response message.
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置Response message.
                     * @param _message Response message.
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取Tag list.
                     * @return Items Tag list.
                     * 
                     */
                    std::vector<TagItem> GetItems() const;

                    /**
                     * 设置Tag list.
                     * @param _items Tag list.
                     * 
                     */
                    void SetItems(const std::vector<TagItem>& _items);

                    /**
                     * 判断参数 Items 是否已赋值
                     * @return Items 是否已赋值
                     * 
                     */
                    bool ItemsHasBeenSet() const;

                    /**
                     * 获取Total number of data entries that meet the query criteria.
                     * @return TotalCount Total number of data entries that meet the query criteria.
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置Total number of data entries that meet the query criteria.
                     * @param _totalCount Total number of data entries that meet the query criteria.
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
                     * 获取Number of data pages in the current request.
                     * @return PageNumber Number of data pages in the current request.
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置Number of data pages in the current request.
                     * @param _pageNumber Number of data pages in the current request.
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
                     * 获取Number of data entries per page in the current request.
                     * @return PageSize Number of data entries per page in the current request.
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置Number of data entries per page in the current request.
                     * @param _pageSize Number of data entries per page in the current request.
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
                     * 获取Total number of data pages that meet the query criteria.
                     * @return TotalPageNumber Total number of data pages that meet the query criteria.
                     * 
                     */
                    int64_t GetTotalPageNumber() const;

                    /**
                     * 设置Total number of data pages that meet the query criteria.
                     * @param _totalPageNumber Total number of data pages that meet the query criteria.
                     * 
                     */
                    void SetTotalPageNumber(const int64_t& _totalPageNumber);

                    /**
                     * 判断参数 TotalPageNumber 是否已赋值
                     * @return TotalPageNumber 是否已赋值
                     * 
                     */
                    bool TotalPageNumberHasBeenSet() const;

                private:

                    /**
                     * Response message.
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * Tag list.
                     */
                    std::vector<TagItem> m_items;
                    bool m_itemsHasBeenSet;

                    /**
                     * Total number of data entries that meet the query criteria.
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * Number of data pages in the current request.
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * Number of data entries per page in the current request.
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * Total number of data pages that meet the query criteria.
                     */
                    int64_t m_totalPageNumber;
                    bool m_totalPageNumberHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSRSP_H_
