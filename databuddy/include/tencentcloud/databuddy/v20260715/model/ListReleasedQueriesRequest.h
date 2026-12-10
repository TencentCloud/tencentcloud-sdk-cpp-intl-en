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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTRELEASEDQUERIESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTRELEASEDQUERIESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListReleasedQueries request structure.
                */
                class ListReleasedQueriesRequest : public AbstractModel
                {
                public:
                    ListReleasedQueriesRequest();
                    ~ListReleasedQueriesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID. Required.</p>
                     * @return WorkspaceId <p>Workspace ID. Required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID. Required.</p>
                     * @param _workspaceId <p>Workspace ID. Required.</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Page number of the request. Default value: 1. The value must be greater than or equal to 1.</p>
                     * @return PageNumber <p>Page number of the request. Default value: 1. The value must be greater than or equal to 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number of the request. Default value: 1. The value must be greater than or equal to 1.</p>
                     * @param _pageNumber <p>Page number of the request. Default value: 1. The value must be greater than or equal to 1.</p>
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
                     * 获取<p>Number of data entries displayed per page. Default value: 10. Minimum value: 10. Maximum value: 200.</p>
                     * @return PageSize <p>Number of data entries displayed per page. Default value: 10. Minimum value: 10. Maximum value: 200.</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of data entries displayed per page. Default value: 10. Minimum value: 10. Maximum value: 200.</p>
                     * @param _pageSize <p>Number of data entries displayed per page. Default value: 10. Minimum value: 10. Maximum value: 200.</p>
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
                     * 获取<p>SQL script name. Fuzzy search. Optional.</p>
                     * @return QueryName <p>SQL script name. Fuzzy search. Optional.</p>
                     * 
                     */
                    std::string GetQueryName() const;

                    /**
                     * 设置<p>SQL script name. Fuzzy search. Optional.</p>
                     * @param _queryName <p>SQL script name. Fuzzy search. Optional.</p>
                     * 
                     */
                    void SetQueryName(const std::string& _queryName);

                    /**
                     * 判断参数 QueryName 是否已赋值
                     * @return QueryName 是否已赋值
                     * 
                     */
                    bool QueryNameHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Page number of the request. Default value: 1. The value must be greater than or equal to 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of data entries displayed per page. Default value: 10. Minimum value: 10. Maximum value: 200.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>SQL script name. Fuzzy search. Optional.</p>
                     */
                    std::string m_queryName;
                    bool m_queryNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTRELEASEDQUERIESREQUEST_H_
