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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASESREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/DatabaseFilter.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeDatabases request structure.
                */
                class DescribeDatabasesRequest : public AbstractModel
                {
                public:
                    DescribeDatabasesRequest();
                    ~DescribeDatabasesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * @return ZoneId <p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * @param _zoneId <p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Page number, starting from 1. Ignored if PageSize is not specified.</p>
                     * @return PageNumber <p>Page number, starting from 1. Ignored if PageSize is not specified.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1. Ignored if PageSize is not specified.</p>
                     * @param _pageNumber <p>Page number, starting from 1. Ignored if PageSize is not specified.</p>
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
                     * 获取<p>Number of items per page, from 1 to 100. If not specified, all items are returned.</p>
                     * @return PageSize <p>Number of items per page, from 1 to 100. If not specified, all items are returned.</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of items per page, from 1 to 100. If not specified, all items are returned.</p>
                     * @param _pageSize <p>Number of items per page, from 1 to 100. If not specified, all items are returned.</p>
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
                     * 获取<p>Filter condition. An object.</p>
                     * @return Filters <p>Filter condition. An object.</p>
                     * 
                     */
                    DatabaseFilter GetFilters() const;

                    /**
                     * 设置<p>Filter condition. An object.</p>
                     * @param _filters <p>Filter condition. An object.</p>
                     * 
                     */
                    void SetFilters(const DatabaseFilter& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Page number, starting from 1. Ignored if PageSize is not specified.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of items per page, from 1 to 100. If not specified, all items are returned.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Filter condition. An object.</p>
                     */
                    DatabaseFilter m_filters;
                    bool m_filtersHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASESREQUEST_H_
