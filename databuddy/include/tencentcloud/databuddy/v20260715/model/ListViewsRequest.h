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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTVIEWSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTVIEWSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/FetchOption.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListViews request structure.
                */
                class ListViewsRequest : public AbstractModel
                {
                public:
                    ListViewsRequest();
                    ~ListViewsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Data catalog name.</p>
                     * @return CatalogName <p>Data catalog name.</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>Data catalog name.</p>
                     * @param _catalogName <p>Data catalog name.</p>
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
                     * 获取<p>Database name.</p>
                     * @return SchemaName <p>Database name.</p>
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置<p>Database name.</p>
                     * @param _schemaName <p>Database name.</p>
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
                     * 获取<p>Unique id of the workspace where the call is made.</p>
                     * @return WorkspaceId <p>Unique id of the workspace where the call is made.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique id of the workspace where the call is made.</p>
                     * @param _workspaceId <p>Unique id of the workspace where the call is made.</p>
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
                     * 获取<p>Maximum number of results. Default value: 10.</p>
                     * @return MaxResults <p>Maximum number of results. Default value: 10.</p>
                     * 
                     */
                    int64_t GetMaxResults() const;

                    /**
                     * 设置<p>Maximum number of results. Default value: 10.</p>
                     * @param _maxResults <p>Maximum number of results. Default value: 10.</p>
                     * 
                     */
                    void SetMaxResults(const int64_t& _maxResults);

                    /**
                     * 判断参数 MaxResults 是否已赋值
                     * @return MaxResults 是否已赋值
                     * 
                     */
                    bool MaxResultsHasBeenSet() const;

                    /**
                     * 获取<p>Pagination token.</p>
                     * @return PageToken <p>Pagination token.</p>
                     * 
                     */
                    std::string GetPageToken() const;

                    /**
                     * 设置<p>Pagination token.</p>
                     * @param _pageToken <p>Pagination token.</p>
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
                     * 获取<p>Data acquisition option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * @return FetchOption <p>Data acquisition option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * 
                     */
                    FetchOption GetFetchOption() const;

                    /**
                     * 设置<p>Data acquisition option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * @param _fetchOption <p>Data acquisition option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * 
                     */
                    void SetFetchOption(const FetchOption& _fetchOption);

                    /**
                     * 判断参数 FetchOption 是否已赋值
                     * @return FetchOption 是否已赋值
                     * 
                     */
                    bool FetchOptionHasBeenSet() const;

                    /**
                     * 获取Data source connection ID. Optional (new field in the integrated edition). If not empty, the analytics edition path is used. If empty/default, the professional edition TcLake path is used.
                     * @return ConnectionId Data source connection ID. Optional (new field in the integrated edition). If not empty, the analytics edition path is used. If empty/default, the professional edition TcLake path is used.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. Optional (new field in the integrated edition). If not empty, the analytics edition path is used. If empty/default, the professional edition TcLake path is used.
                     * @param _connectionId Data source connection ID. Optional (new field in the integrated edition). If not empty, the analytics edition path is used. If empty/default, the professional edition TcLake path is used.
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
                     * 获取Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analytics edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * @return CatalogSource Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analytics edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analytics edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * @param _catalogSource Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analytics edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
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
                     * <p>Data catalog name.</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>Database name.</p>
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * <p>Unique id of the workspace where the call is made.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Maximum number of results. Default value: 10.</p>
                     */
                    int64_t m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>Pagination token.</p>
                     */
                    std::string m_pageToken;
                    bool m_pageTokenHasBeenSet;

                    /**
                     * <p>Data acquisition option. Optional. Controls whether to return permission information and filter by permission.</p>
                     */
                    FetchOption m_fetchOption;
                    bool m_fetchOptionHasBeenSet;

                    /**
                     * Data source connection ID. Optional (new field in the integrated edition). If not empty, the analytics edition path is used. If empty/default, the professional edition TcLake path is used.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analytics edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTVIEWSREQUEST_H_
