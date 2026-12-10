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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTVIEWNAMESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTVIEWNAMESREQUEST_H_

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
                * ListViewNames request structure.
                */
                class ListViewNamesRequest : public AbstractModel
                {
                public:
                    ListViewNamesRequest();
                    ~ListViewNamesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Data catalog name. Required.</p>
                     * @return CatalogName <p>Data catalog name. Required.</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>Data catalog name. Required.</p>
                     * @param _catalogName <p>Data catalog name. Required.</p>
                     * 
                     */
                    void SetCatalogName(const std::string& _catalogName);

                    /**
                     * 判断参数 CatalogName 是否已赋值
                     * @return CatalogName 是否已赋值
                     * 
                     */
                    bool CatalogNameHasBeenSet() const;

                    /**
                     * 获取<p>Database name. Required.</p>
                     * @return SchemaName <p>Database name. Required.</p>
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置<p>Database name. Required.</p>
                     * @param _schemaName <p>Database name. Required.</p>
                     * 
                     */
                    void SetSchemaName(const std::string& _schemaName);

                    /**
                     * 判断参数 SchemaName 是否已赋值
                     * @return SchemaName 是否已赋值
                     * 
                     */
                    bool SchemaNameHasBeenSet() const;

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
                     * 获取<p>Maximum number of results. Optional. Default value: 10.</p>
                     * @return MaxResults <p>Maximum number of results. Optional. Default value: 10.</p>
                     * 
                     */
                    std::string GetMaxResults() const;

                    /**
                     * 设置<p>Maximum number of results. Optional. Default value: 10.</p>
                     * @param _maxResults <p>Maximum number of results. Optional. Default value: 10.</p>
                     * 
                     */
                    void SetMaxResults(const std::string& _maxResults);

                    /**
                     * 判断参数 MaxResults 是否已赋值
                     * @return MaxResults 是否已赋值
                     * 
                     */
                    bool MaxResultsHasBeenSet() const;

                    /**
                     * 获取<p>Pagination token information (Base64-encoded, including offset, snapshotId, etc.)</p>
                     * @return PageToken <p>Pagination token information (Base64-encoded, including offset, snapshotId, etc.)</p>
                     * 
                     */
                    std::string GetPageToken() const;

                    /**
                     * 设置<p>Pagination token information (Base64-encoded, including offset, snapshotId, etc.)</p>
                     * @param _pageToken <p>Pagination token information (Base64-encoded, including offset, snapshotId, etc.)</p>
                     * 
                     */
                    void SetPageToken(const std::string& _pageToken);

                    /**
                     * 判断参数 PageToken 是否已赋值
                     * @return PageToken 是否已赋值
                     * 
                     */
                    bool PageTokenHasBeenSet() const;

                    /**
                     * 获取<p>Data source connection ID. Optional. (New field in the integrated version.)</p>
                     * @return ConnectionId <p>Data source connection ID. Optional. (New field in the integrated version.)</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置<p>Data source connection ID. Optional. (New field in the integrated version.)</p>
                     * @param _connectionId <p>Data source connection ID. Optional. (New field in the integrated version.)</p>
                     * 
                     */
                    void SetConnectionId(const std::string& _connectionId);

                    /**
                     * 判断参数 ConnectionId 是否已赋值
                     * @return ConnectionId 是否已赋值
                     * 
                     */
                    bool ConnectionIdHasBeenSet() const;

                    /**
                     * 获取<p>Data catalog source. Valid values refer to CatalogSourceEnum: METALAKE/CONNECTION/SETATS.</p>
                     * @return CatalogSource <p>Data catalog source. Valid values refer to CatalogSourceEnum: METALAKE/CONNECTION/SETATS.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Data catalog source. Valid values refer to CatalogSourceEnum: METALAKE/CONNECTION/SETATS.</p>
                     * @param _catalogSource <p>Data catalog source. Valid values refer to CatalogSourceEnum: METALAKE/CONNECTION/SETATS.</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                private:

                    /**
                     * <p>Data catalog name. Required.</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>Database name. Required.</p>
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * <p>Unique id of the workspace where the call is made. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Maximum number of results. Optional. Default value: 10.</p>
                     */
                    std::string m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>Pagination token information (Base64-encoded, including offset, snapshotId, etc.)</p>
                     */
                    std::string m_pageToken;
                    bool m_pageTokenHasBeenSet;

                    /**
                     * <p>Data source connection ID. Optional. (New field in the integrated version.)</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * <p>Data catalog source. Valid values refer to CatalogSourceEnum: METALAKE/CONNECTION/SETATS.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTVIEWNAMESREQUEST_H_
