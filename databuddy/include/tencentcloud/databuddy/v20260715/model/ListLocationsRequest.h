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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONSREQUEST_H_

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
                * ListLocations request structure.
                */
                class ListLocationsRequest : public AbstractModel
                {
                public:
                    ListLocationsRequest();
                    ~ListLocationsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique id of the workspace where the call is made. Required.</p>
                     * @return WorkspaceId <p>Unique id of the workspace where the call is made. Required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique id of the workspace where the call is made. Required.</p>
                     * @param _workspaceId <p>Unique id of the workspace where the call is made. Required.</p>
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
                     * 获取<p>Storage location name matching pattern. SQL LIKE syntax is supported.</p>
                     * @return LocationNamePattern <p>Storage location name matching pattern. SQL LIKE syntax is supported.</p>
                     * 
                     */
                    std::string GetLocationNamePattern() const;

                    /**
                     * 设置<p>Storage location name matching pattern. SQL LIKE syntax is supported.</p>
                     * @param _locationNamePattern <p>Storage location name matching pattern. SQL LIKE syntax is supported.</p>
                     * 
                     */
                    void SetLocationNamePattern(const std::string& _locationNamePattern);

                    /**
                     * 判断参数 LocationNamePattern 是否已赋值
                     * @return LocationNamePattern 是否已赋值
                     * 
                     */
                    bool LocationNamePatternHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to paginate by snapshot.</p>
                     * @return SnapshotBased <p>Indicates whether to paginate by snapshot.</p>
                     * 
                     */
                    bool GetSnapshotBased() const;

                    /**
                     * 设置<p>Indicates whether to paginate by snapshot.</p>
                     * @param _snapshotBased <p>Indicates whether to paginate by snapshot.</p>
                     * 
                     */
                    void SetSnapshotBased(const bool& _snapshotBased);

                    /**
                     * 判断参数 SnapshotBased 是否已赋值
                     * @return SnapshotBased 是否已赋值
                     * 
                     */
                    bool SnapshotBasedHasBeenSet() const;

                    /**
                     * 获取<p>Snapshot ID</p>
                     * @return SnapshotId <p>Snapshot ID</p>
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置<p>Snapshot ID</p>
                     * @param _snapshotId <p>Snapshot ID</p>
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取<p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * @return PageNumber <p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number, starting from 1. Optional. Default value: 1.</p>
                     * @param _pageNumber <p>Page number, starting from 1. Optional. Default value: 1.</p>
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
                     * 获取<p>Number of entries per page. Default value: 10. Value range: 1–500.</p>
                     * @return PageSize <p>Number of entries per page. Default value: 10. Value range: 1–500.</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of entries per page. Default value: 10. Value range: 1–500.</p>
                     * @param _pageSize <p>Number of entries per page. Default value: 10. Value range: 1–500.</p>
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
                     * <p>Unique id of the workspace where the call is made. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Storage location name matching pattern. SQL LIKE syntax is supported.</p>
                     */
                    std::string m_locationNamePattern;
                    bool m_locationNamePatternHasBeenSet;

                    /**
                     * <p>Indicates whether to paginate by snapshot.</p>
                     */
                    bool m_snapshotBased;
                    bool m_snapshotBasedHasBeenSet;

                    /**
                     * <p>Snapshot ID</p>
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * <p>Page number, starting from 1. Optional. Default value: 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of entries per page. Default value: 10. Value range: 1–500.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONSREQUEST_H_
