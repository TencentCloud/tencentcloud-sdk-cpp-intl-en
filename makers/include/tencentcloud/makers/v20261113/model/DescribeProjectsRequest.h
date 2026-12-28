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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEPROJECTSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEPROJECTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/ProjectFilter.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeProjects request structure.
                */
                class DescribeProjectsRequest : public AbstractModel
                {
                public:
                    DescribeProjectsRequest();
                    ~DescribeProjectsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID</p>
                     * @return ZoneId <p>Makers site ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID</p>
                     * @param _zoneId <p>Makers site ID</p>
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
                     * 获取<p>Page offset, starting from 0. The backend skips Offset * Limit records.</p>
                     * @return Offset <p>Page offset, starting from 0. The backend skips Offset * Limit records.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Page offset, starting from 0. The backend skips Offset * Limit records.</p>
                     * @param _offset <p>Page offset, starting from 0. The backend skips Offset * Limit records.</p>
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
                     * 获取<p>Number of entries per page. Maximum value: 100.</p>
                     * @return Limit <p>Number of entries per page. Maximum value: 100.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Number of entries per page. Maximum value: 100.</p>
                     * @param _limit <p>Number of entries per page. Maximum value: 100.</p>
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
                     * 获取<p>Filter conditions. Valid values of Name: ProjectId, Name, Status, and Provider.</p>
                     * @return Filters <p>Filter conditions. Valid values of Name: ProjectId, Name, Status, and Provider.</p>
                     * 
                     */
                    std::vector<ProjectFilter> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions. Valid values of Name: ProjectId, Name, Status, and Provider.</p>
                     * @param _filters <p>Filter conditions. Valid values of Name: ProjectId, Name, Status, and Provider.</p>
                     * 
                     */
                    void SetFilters(const std::vector<ProjectFilter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Query by project ID</p>
                     * @return ProjectIds <p>Query by project ID</p>
                     * 
                     */
                    std::vector<std::string> GetProjectIds() const;

                    /**
                     * 设置<p>Query by project ID</p>
                     * @param _projectIds <p>Query by project ID</p>
                     * 
                     */
                    void SetProjectIds(const std::vector<std::string>& _projectIds);

                    /**
                     * 判断参数 ProjectIds 是否已赋值
                     * @return ProjectIds 是否已赋值
                     * 
                     */
                    bool ProjectIdsHasBeenSet() const;

                    /**
                     * 获取<p>Sorting field. Valid values: CreatedOn and ModifiedOn. Default value: CreatedOn.</p>
                     * @return OrderBy <p>Sorting field. Valid values: CreatedOn and ModifiedOn. Default value: CreatedOn.</p>
                     * 
                     */
                    std::string GetOrderBy() const;

                    /**
                     * 设置<p>Sorting field. Valid values: CreatedOn and ModifiedOn. Default value: CreatedOn.</p>
                     * @param _orderBy <p>Sorting field. Valid values: CreatedOn and ModifiedOn. Default value: CreatedOn.</p>
                     * 
                     */
                    void SetOrderBy(const std::string& _orderBy);

                    /**
                     * 判断参数 OrderBy 是否已赋值
                     * @return OrderBy 是否已赋值
                     * 
                     */
                    bool OrderByHasBeenSet() const;

                    /**
                     * 获取<p>Sorting order. Valid values: Asc, Desc, ASC, and DESC. Default value: DESC.</p>
                     * @return OrderType <p>Sorting order. Valid values: Asc, Desc, ASC, and DESC. Default value: DESC.</p>
                     * 
                     */
                    std::string GetOrderType() const;

                    /**
                     * 设置<p>Sorting order. Valid values: Asc, Desc, ASC, and DESC. Default value: DESC.</p>
                     * @param _orderType <p>Sorting order. Valid values: Asc, Desc, ASC, and DESC. Default value: DESC.</p>
                     * 
                     */
                    void SetOrderType(const std::string& _orderType);

                    /**
                     * 判断参数 OrderType 是否已赋值
                     * @return OrderType 是否已赋值
                     * 
                     */
                    bool OrderTypeHasBeenSet() const;

                    /**
                     * 获取<p>Source. Only Upload projects are returned when the value is drop.</p>
                     * @return Source <p>Source. Only Upload projects are returned when the value is drop.</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>Source. Only Upload projects are returned when the value is drop.</p>
                     * @param _source <p>Source. Only Upload projects are returned when the value is drop.</p>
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
                     * 获取<p>Fuzzy search by project name</p>
                     * @return Query <p>Fuzzy search by project name</p>
                     * 
                     */
                    std::string GetQuery() const;

                    /**
                     * 设置<p>Fuzzy search by project name</p>
                     * @param _query <p>Fuzzy search by project name</p>
                     * 
                     */
                    void SetQuery(const std::string& _query);

                    /**
                     * 判断参数 Query 是否已赋值
                     * @return Query 是否已赋值
                     * 
                     */
                    bool QueryHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Page offset, starting from 0. The backend skips Offset * Limit records.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Number of entries per page. Maximum value: 100.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Filter conditions. Valid values of Name: ProjectId, Name, Status, and Provider.</p>
                     */
                    std::vector<ProjectFilter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Query by project ID</p>
                     */
                    std::vector<std::string> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                    /**
                     * <p>Sorting field. Valid values: CreatedOn and ModifiedOn. Default value: CreatedOn.</p>
                     */
                    std::string m_orderBy;
                    bool m_orderByHasBeenSet;

                    /**
                     * <p>Sorting order. Valid values: Asc, Desc, ASC, and DESC. Default value: DESC.</p>
                     */
                    std::string m_orderType;
                    bool m_orderTypeHasBeenSet;

                    /**
                     * <p>Source. Only Upload projects are returned when the value is drop.</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>Fuzzy search by project name</p>
                     */
                    std::string m_query;
                    bool m_queryHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEPROJECTSREQUEST_H_
