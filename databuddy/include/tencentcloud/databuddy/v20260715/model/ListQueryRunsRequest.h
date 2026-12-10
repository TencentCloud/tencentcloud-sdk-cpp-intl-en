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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTQUERYRUNSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTQUERYRUNSREQUEST_H_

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
                * ListQueryRuns request structure.
                */
                class ListQueryRunsRequest : public AbstractModel
                {
                public:
                    ListQueryRunsRequest();
                    ~ListQueryRunsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SQL script ID. Required.</p>
                     * @return QueryId <p>SQL script ID. Required.</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL script ID. Required.</p>
                     * @param _queryId <p>SQL script ID. Required.</p>
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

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
                     * 获取<p>End timestamp in milliseconds. Optional.</p>
                     * @return EndTime <p>End timestamp in milliseconds. Optional.</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>End timestamp in milliseconds. Optional.</p>
                     * @param _endTime <p>End timestamp in milliseconds. Optional.</p>
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Page number of the requested data. Default value: 1. The value must be greater than or equal to 1.</p>
                     * @return PageNumber <p>Page number of the requested data. Default value: 1. The value must be greater than or equal to 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number of the requested data. Default value: 1. The value must be greater than or equal to 1.</p>
                     * @param _pageNumber <p>Page number of the requested data. Default value: 1. The value must be greater than or equal to 1.</p>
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
                     * 获取<p>List of run record IDs. Optional. If not specified, all records are returned.</p>
                     * @return RunIds <p>List of run record IDs. Optional. If not specified, all records are returned.</p>
                     * 
                     */
                    std::vector<std::string> GetRunIds() const;

                    /**
                     * 设置<p>List of run record IDs. Optional. If not specified, all records are returned.</p>
                     * @param _runIds <p>List of run record IDs. Optional. If not specified, all records are returned.</p>
                     * 
                     */
                    void SetRunIds(const std::vector<std::string>& _runIds);

                    /**
                     * 判断参数 RunIds 是否已赋值
                     * @return RunIds 是否已赋值
                     * 
                     */
                    bool RunIdsHasBeenSet() const;

                    /**
                     * 获取<p>Start timestamp in milliseconds. Optional. By default, the last 30 days are queried.</p>
                     * @return StartTime <p>Start timestamp in milliseconds. Optional. By default, the last 30 days are queried.</p>
                     * 
                     */
                    int64_t GetStartTime() const;

                    /**
                     * 设置<p>Start timestamp in milliseconds. Optional. By default, the last 30 days are queried.</p>
                     * @param _startTime <p>Start timestamp in milliseconds. Optional. By default, the last 30 days are queried.</p>
                     * 
                     */
                    void SetStartTime(const int64_t& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>SQL script version ID. Used to obtain run records of a specified version. Optional.</p>
                     * @return VersionId <p>SQL script version ID. Used to obtain run records of a specified version. Optional.</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>SQL script version ID. Used to obtain run records of a specified version. Optional.</p>
                     * @param _versionId <p>SQL script version ID. Used to obtain run records of a specified version. Optional.</p>
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                private:

                    /**
                     * <p>SQL script ID. Required.</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>Workspace ID. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>End timestamp in milliseconds. Optional.</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Page number of the requested data. Default value: 1. The value must be greater than or equal to 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of data entries displayed per page. Default value: 10. Minimum value: 10. Maximum value: 200.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>List of run record IDs. Optional. If not specified, all records are returned.</p>
                     */
                    std::vector<std::string> m_runIds;
                    bool m_runIdsHasBeenSet;

                    /**
                     * <p>Start timestamp in milliseconds. Optional. By default, the last 30 days are queried.</p>
                     */
                    int64_t m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>SQL script version ID. Used to obtain run records of a specified version. Optional.</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTQUERYRUNSREQUEST_H_
