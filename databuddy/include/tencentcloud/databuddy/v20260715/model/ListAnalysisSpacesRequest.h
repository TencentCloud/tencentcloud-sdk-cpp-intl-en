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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTANALYSISSPACESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTANALYSISSPACESREQUEST_H_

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
                * ListAnalysisSpaces request structure.
                */
                class ListAnalysisSpacesRequest : public AbstractModel
                {
                public:
                    ListAnalysisSpacesRequest();
                    ~ListAnalysisSpacesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * @return WorkspaceId <p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     * @param _workspaceId <p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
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
                     * 获取<p>Filter by analysis space type. Valid values: 1 (regular space, default) and 2 (temporary analysis space). null or 0 is treated as 1.</p>
                     * @return SpaceType <p>Filter by analysis space type. Valid values: 1 (regular space, default) and 2 (temporary analysis space). null or 0 is treated as 1.</p>
                     * 
                     */
                    int64_t GetSpaceType() const;

                    /**
                     * 设置<p>Filter by analysis space type. Valid values: 1 (regular space, default) and 2 (temporary analysis space). null or 0 is treated as 1.</p>
                     * @param _spaceType <p>Filter by analysis space type. Valid values: 1 (regular space, default) and 2 (temporary analysis space). null or 0 is treated as 1.</p>
                     * 
                     */
                    void SetSpaceType(const int64_t& _spaceType);

                    /**
                     * 判断参数 SpaceType 是否已赋值
                     * @return SpaceType 是否已赋值
                     * 
                     */
                    bool SpaceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Page number, starting from 1. If not specified, the default value is 1. If explicitly specified, the value must be greater than or equal to 1.</p>
                     * @return PageNumber <p>Page number, starting from 1. If not specified, the default value is 1. If explicitly specified, the value must be greater than or equal to 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1. If not specified, the default value is 1. If explicitly specified, the value must be greater than or equal to 1.</p>
                     * @param _pageNumber <p>Page number, starting from 1. If not specified, the default value is 1. If explicitly specified, the value must be greater than or equal to 1.</p>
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
                     * 获取<p>Number of items per page. If not specified, the default value is 10. If explicitly specified, the value must be between 10 and 200.</p>
                     * @return PageSize <p>Number of items per page. If not specified, the default value is 10. If explicitly specified, the value must be between 10 and 200.</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of items per page. If not specified, the default value is 10. If explicitly specified, the value must be between 10 and 200.</p>
                     * @param _pageSize <p>Number of items per page. If not specified, the default value is 10. If explicitly specified, the value must be between 10 and 200.</p>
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
                     * 获取<p>Name keyword.</p>
                     * @return Keyword <p>Name keyword.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Name keyword.</p>
                     * @param _keyword <p>Name keyword.</p>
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
                     * 获取<p>List of analysis space IDs, which can be obtained through the ListAnalysisSpaces API.</p>
                     * @return AnalysisSpaceIds <p>List of analysis space IDs, which can be obtained through the ListAnalysisSpaces API.</p>
                     * 
                     */
                    std::vector<std::string> GetAnalysisSpaceIds() const;

                    /**
                     * 设置<p>List of analysis space IDs, which can be obtained through the ListAnalysisSpaces API.</p>
                     * @param _analysisSpaceIds <p>List of analysis space IDs, which can be obtained through the ListAnalysisSpaces API.</p>
                     * 
                     */
                    void SetAnalysisSpaceIds(const std::vector<std::string>& _analysisSpaceIds);

                    /**
                     * 判断参数 AnalysisSpaceIds 是否已赋值
                     * @return AnalysisSpaceIds 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdsHasBeenSet() const;

                    /**
                     * 获取<p>Start update time, in milliseconds timestamp.</p>
                     * @return StartUpdateTime <p>Start update time, in milliseconds timestamp.</p>
                     * 
                     */
                    int64_t GetStartUpdateTime() const;

                    /**
                     * 设置<p>Start update time, in milliseconds timestamp.</p>
                     * @param _startUpdateTime <p>Start update time, in milliseconds timestamp.</p>
                     * 
                     */
                    void SetStartUpdateTime(const int64_t& _startUpdateTime);

                    /**
                     * 判断参数 StartUpdateTime 是否已赋值
                     * @return StartUpdateTime 是否已赋值
                     * 
                     */
                    bool StartUpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID, which can be obtained from the current DataBuddy workspace context.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Filter by analysis space type. Valid values: 1 (regular space, default) and 2 (temporary analysis space). null or 0 is treated as 1.</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>Page number, starting from 1. If not specified, the default value is 1. If explicitly specified, the value must be greater than or equal to 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of items per page. If not specified, the default value is 10. If explicitly specified, the value must be between 10 and 200.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Name keyword.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>List of analysis space IDs, which can be obtained through the ListAnalysisSpaces API.</p>
                     */
                    std::vector<std::string> m_analysisSpaceIds;
                    bool m_analysisSpaceIdsHasBeenSet;

                    /**
                     * <p>Start update time, in milliseconds timestamp.</p>
                     */
                    int64_t m_startUpdateTime;
                    bool m_startUpdateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTANALYSISSPACESREQUEST_H_
