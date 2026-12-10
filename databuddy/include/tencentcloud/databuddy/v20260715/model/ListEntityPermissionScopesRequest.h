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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSCOPESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSCOPESREQUEST_H_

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
                * ListEntityPermissionScopes request structure.
                */
                class ListEntityPermissionScopesRequest : public AbstractModel
                {
                public:
                    ListEntityPermissionScopesRequest();
                    ~ListEntityPermissionScopesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Entity type</p><p>Valid values:</p><ul><li>WORKFLOW: Workflow</li><li>FOLDER: Folder</li><li>FILE: File</li><li>DASHBOARD: Dashboard</li><li>COMPUTE_RESOURCE: Compute resource</li><li>NOTEBOOK_FILE: Notebook</li><li>SQL_FILE: SQL</li><li>JOB: Offline ingestion</li><li>CONNECTION: Data connection</li><li>SCIENCE_EXPERIENCE: Model experiment</li><li>SCIENCE_ML_SERVER: Model service</li><li>CHAT_BI: Intelligent analysis space</li><li>STREAM_TASK: Real-time ingestion</li><li>METRIC: Metric</li><li>AGENT: Agent</li><li>DATABUDDY_BUSINESS_SPACE: Databuddy business space</li><li>SEMANTIC_MODEL: Semantic model</li><li>KNOWLEDGE_BASE: Knowledge base</li></ul>
                     * @return EntityType <p>Entity type</p><p>Valid values:</p><ul><li>WORKFLOW: Workflow</li><li>FOLDER: Folder</li><li>FILE: File</li><li>DASHBOARD: Dashboard</li><li>COMPUTE_RESOURCE: Compute resource</li><li>NOTEBOOK_FILE: Notebook</li><li>SQL_FILE: SQL</li><li>JOB: Offline ingestion</li><li>CONNECTION: Data connection</li><li>SCIENCE_EXPERIENCE: Model experiment</li><li>SCIENCE_ML_SERVER: Model service</li><li>CHAT_BI: Intelligent analysis space</li><li>STREAM_TASK: Real-time ingestion</li><li>METRIC: Metric</li><li>AGENT: Agent</li><li>DATABUDDY_BUSINESS_SPACE: Databuddy business space</li><li>SEMANTIC_MODEL: Semantic model</li><li>KNOWLEDGE_BASE: Knowledge base</li></ul>
                     * 
                     */
                    std::string GetEntityType() const;

                    /**
                     * 设置<p>Entity type</p><p>Valid values:</p><ul><li>WORKFLOW: Workflow</li><li>FOLDER: Folder</li><li>FILE: File</li><li>DASHBOARD: Dashboard</li><li>COMPUTE_RESOURCE: Compute resource</li><li>NOTEBOOK_FILE: Notebook</li><li>SQL_FILE: SQL</li><li>JOB: Offline ingestion</li><li>CONNECTION: Data connection</li><li>SCIENCE_EXPERIENCE: Model experiment</li><li>SCIENCE_ML_SERVER: Model service</li><li>CHAT_BI: Intelligent analysis space</li><li>STREAM_TASK: Real-time ingestion</li><li>METRIC: Metric</li><li>AGENT: Agent</li><li>DATABUDDY_BUSINESS_SPACE: Databuddy business space</li><li>SEMANTIC_MODEL: Semantic model</li><li>KNOWLEDGE_BASE: Knowledge base</li></ul>
                     * @param _entityType <p>Entity type</p><p>Valid values:</p><ul><li>WORKFLOW: Workflow</li><li>FOLDER: Folder</li><li>FILE: File</li><li>DASHBOARD: Dashboard</li><li>COMPUTE_RESOURCE: Compute resource</li><li>NOTEBOOK_FILE: Notebook</li><li>SQL_FILE: SQL</li><li>JOB: Offline ingestion</li><li>CONNECTION: Data connection</li><li>SCIENCE_EXPERIENCE: Model experiment</li><li>SCIENCE_ML_SERVER: Model service</li><li>CHAT_BI: Intelligent analysis space</li><li>STREAM_TASK: Real-time ingestion</li><li>METRIC: Metric</li><li>AGENT: Agent</li><li>DATABUDDY_BUSINESS_SPACE: Databuddy business space</li><li>SEMANTIC_MODEL: Semantic model</li><li>KNOWLEDGE_BASE: Knowledge base</li></ul>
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
                     * 获取<p>Workspace ID (recommended)</p>
                     * @return WorkspaceId <p>Workspace ID (recommended)</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID (recommended)</p>
                     * @param _workspaceId <p>Workspace ID (recommended)</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Entity type</p><p>Valid values:</p><ul><li>WORKFLOW: Workflow</li><li>FOLDER: Folder</li><li>FILE: File</li><li>DASHBOARD: Dashboard</li><li>COMPUTE_RESOURCE: Compute resource</li><li>NOTEBOOK_FILE: Notebook</li><li>SQL_FILE: SQL</li><li>JOB: Offline ingestion</li><li>CONNECTION: Data connection</li><li>SCIENCE_EXPERIENCE: Model experiment</li><li>SCIENCE_ML_SERVER: Model service</li><li>CHAT_BI: Intelligent analysis space</li><li>STREAM_TASK: Real-time ingestion</li><li>METRIC: Metric</li><li>AGENT: Agent</li><li>DATABUDDY_BUSINESS_SPACE: Databuddy business space</li><li>SEMANTIC_MODEL: Semantic model</li><li>KNOWLEDGE_BASE: Knowledge base</li></ul>
                     */
                    std::string m_entityType;
                    bool m_entityTypeHasBeenSet;

                    /**
                     * <p>Workspace ID (recommended)</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTENTITYPERMISSIONSCOPESREQUEST_H_
