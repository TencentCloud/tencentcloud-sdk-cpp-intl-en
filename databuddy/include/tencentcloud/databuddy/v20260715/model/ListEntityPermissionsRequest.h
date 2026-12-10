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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSREQUEST_H_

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
                * ListEntityPermissions request structure.
                */
                class ListEntityPermissionsRequest : public AbstractModel
                {
                public:
                    ListEntityPermissionsRequest();
                    ~ListEntityPermissionsRequest() = default;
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
                     * 获取<p>Entity ID, the unique identifier of the target resource, corresponding to EntityType. It can be obtained through the list API of the corresponding resource type. For example, workflows can be obtained through ListWorkflows, files/folders through ListFiles, data connections through ListConnections, dashboards through ListDashboards, compute resources through ListComputes, and offline ingestion tasks through ListBatchIngestionTasks.</p>
                     * @return EntityId <p>Entity ID, the unique identifier of the target resource, corresponding to EntityType. It can be obtained through the list API of the corresponding resource type. For example, workflows can be obtained through ListWorkflows, files/folders through ListFiles, data connections through ListConnections, dashboards through ListDashboards, compute resources through ListComputes, and offline ingestion tasks through ListBatchIngestionTasks.</p>
                     * 
                     */
                    std::string GetEntityId() const;

                    /**
                     * 设置<p>Entity ID, the unique identifier of the target resource, corresponding to EntityType. It can be obtained through the list API of the corresponding resource type. For example, workflows can be obtained through ListWorkflows, files/folders through ListFiles, data connections through ListConnections, dashboards through ListDashboards, compute resources through ListComputes, and offline ingestion tasks through ListBatchIngestionTasks.</p>
                     * @param _entityId <p>Entity ID, the unique identifier of the target resource, corresponding to EntityType. It can be obtained through the list API of the corresponding resource type. For example, workflows can be obtained through ListWorkflows, files/folders through ListFiles, data connections through ListConnections, dashboards through ListDashboards, compute resources through ListComputes, and offline ingestion tasks through ListBatchIngestionTasks.</p>
                     * 
                     */
                    void SetEntityId(const std::string& _entityId);

                    /**
                     * 判断参数 EntityId 是否已赋值
                     * @return EntityId 是否已赋值
                     * 
                     */
                    bool EntityIdHasBeenSet() const;

                    /**
                     * 获取<p>Entity type. Valid values can be queried through the ListEntityTypeMetas API (which returns all entity types supported by the current workspace). Common values include WORKFLOW (workflow), FOLDER (folder), FILE (file), and DASHBOARD (dashboard).</p><p>If a type outside the valid values is passed in, the API returns an empty list instead of an error.</p>
                     * @return EntityType <p>Entity type. Valid values can be queried through the ListEntityTypeMetas API (which returns all entity types supported by the current workspace). Common values include WORKFLOW (workflow), FOLDER (folder), FILE (file), and DASHBOARD (dashboard).</p><p>If a type outside the valid values is passed in, the API returns an empty list instead of an error.</p>
                     * 
                     */
                    std::string GetEntityType() const;

                    /**
                     * 设置<p>Entity type. Valid values can be queried through the ListEntityTypeMetas API (which returns all entity types supported by the current workspace). Common values include WORKFLOW (workflow), FOLDER (folder), FILE (file), and DASHBOARD (dashboard).</p><p>If a type outside the valid values is passed in, the API returns an empty list instead of an error.</p>
                     * @param _entityType <p>Entity type. Valid values can be queried through the ListEntityTypeMetas API (which returns all entity types supported by the current workspace). Common values include WORKFLOW (workflow), FOLDER (folder), FILE (file), and DASHBOARD (dashboard).</p><p>If a type outside the valid values is passed in, the API returns an empty list instead of an error.</p>
                     * 
                     */
                    void SetEntityType(const std::string& _entityType);

                    /**
                     * 判断参数 EntityType 是否已赋值
                     * @return EntityType 是否已赋值
                     * 
                     */
                    bool EntityTypeHasBeenSet() const;

                    /**
                     * 获取<p>Page number. Default value: 1. Values less than 1 are treated as 1.</p>
                     * @return PageNumber <p>Page number. Default value: 1. Values less than 1 are treated as 1.</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number. Default value: 1. Values less than 1 are treated as 1.</p>
                     * @param _pageNumber <p>Page number. Default value: 1. Values less than 1 are treated as 1.</p>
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
                     * 获取<p>Number of items per page. Default value: 10. The value range is [10,200]. Values outside this range are automatically adjusted to the nearest boundary.</p>
                     * @return PageSize <p>Number of items per page. Default value: 10. The value range is [10,200]. Values outside this range are automatically adjusted to the nearest boundary.</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of items per page. Default value: 10. The value range is [10,200]. Values outside this range are automatically adjusted to the nearest boundary.</p>
                     * @param _pageSize <p>Number of items per page. Default value: 10. The value range is [10,200]. Values outside this range are automatically adjusted to the nearest boundary.</p>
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
                     * <p>Entity ID, the unique identifier of the target resource, corresponding to EntityType. It can be obtained through the list API of the corresponding resource type. For example, workflows can be obtained through ListWorkflows, files/folders through ListFiles, data connections through ListConnections, dashboards through ListDashboards, compute resources through ListComputes, and offline ingestion tasks through ListBatchIngestionTasks.</p>
                     */
                    std::string m_entityId;
                    bool m_entityIdHasBeenSet;

                    /**
                     * <p>Entity type. Valid values can be queried through the ListEntityTypeMetas API (which returns all entity types supported by the current workspace). Common values include WORKFLOW (workflow), FOLDER (folder), FILE (file), and DASHBOARD (dashboard).</p><p>If a type outside the valid values is passed in, the API returns an empty list instead of an error.</p>
                     */
                    std::string m_entityType;
                    bool m_entityTypeHasBeenSet;

                    /**
                     * <p>Page number. Default value: 1. Values less than 1 are treated as 1.</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of items per page. Default value: 10. The value range is [10,200]. Values outside this range are automatically adjusted to the nearest boundary.</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSREQUEST_H_
