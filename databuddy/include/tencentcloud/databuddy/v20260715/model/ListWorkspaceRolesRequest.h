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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKSPACEROLESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKSPACEROLESREQUEST_H_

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
                * ListWorkspaceRoles request structure.
                */
                class ListWorkspaceRolesRequest : public AbstractModel
                {
                public:
                    ListWorkspaceRolesRequest();
                    ~ListWorkspaceRolesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID</p>
                     * @return WorkspaceId <p>Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID</p>
                     * @param _workspaceId <p>Workspace ID</p>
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
                     * 获取<p>Keyword, supports fuzzy search by role name</p>
                     * @return NameKeyword <p>Keyword, supports fuzzy search by role name</p>
                     * 
                     */
                    std::string GetNameKeyword() const;

                    /**
                     * 设置<p>Keyword, supports fuzzy search by role name</p>
                     * @param _nameKeyword <p>Keyword, supports fuzzy search by role name</p>
                     * 
                     */
                    void SetNameKeyword(const std::string& _nameKeyword);

                    /**
                     * 判断参数 NameKeyword 是否已赋值
                     * @return NameKeyword 是否已赋值
                     * 
                     */
                    bool NameKeywordHasBeenSet() const;

                    /**
                     * 获取<p>Page number, starting from 1. Default value: 1</p><p>Default value: 1</p>
                     * @return PageNumber <p>Page number, starting from 1. Default value: 1</p><p>Default value: 1</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1. Default value: 1</p><p>Default value: 1</p>
                     * @param _pageNumber <p>Page number, starting from 1. Default value: 1</p><p>Default value: 1</p>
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
                     * 获取<p>Page size. Default value: 10. The value range is [1,100]. If the value is out of range, it is automatically adjusted to the nearest boundary value.</p><p>Default value: 10</p>
                     * @return PageSize <p>Page size. Default value: 10. The value range is [1,100]. If the value is out of range, it is automatically adjusted to the nearest boundary value.</p><p>Default value: 10</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Page size. Default value: 10. The value range is [1,100]. If the value is out of range, it is automatically adjusted to the nearest boundary value.</p><p>Default value: 10</p>
                     * @param _pageSize <p>Page size. Default value: 10. The value range is [1,100]. If the value is out of range, it is automatically adjusted to the nearest boundary value.</p><p>Default value: 10</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Keyword, supports fuzzy search by role name</p>
                     */
                    std::string m_nameKeyword;
                    bool m_nameKeywordHasBeenSet;

                    /**
                     * <p>Page number, starting from 1. Default value: 1</p><p>Default value: 1</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Page size. Default value: 10. The value range is [1,100]. If the value is out of range, it is automatically adjusted to the nearest boundary value.</p><p>Default value: 10</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTWORKSPACEROLESREQUEST_H_
