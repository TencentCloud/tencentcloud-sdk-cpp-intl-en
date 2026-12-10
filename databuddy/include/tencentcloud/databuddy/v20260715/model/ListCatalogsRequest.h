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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGSREQUEST_H_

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
                * ListCatalogs request structure.
                */
                class ListCatalogsRequest : public AbstractModel
                {
                public:
                    ListCatalogsRequest();
                    ~ListCatalogsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique workspace id.</p>
                     * @return WorkspaceId <p>Unique workspace id.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique workspace id.</p>
                     * @param _workspaceId <p>Unique workspace id.</p>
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
                     * 获取<p>Maximum number of results.</p>
                     * @return MaxResults <p>Maximum number of results.</p>
                     * 
                     */
                    int64_t GetMaxResults() const;

                    /**
                     * 设置<p>Maximum number of results.</p>
                     * @param _maxResults <p>Maximum number of results.</p>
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
                     * 获取<p>catalog type. Valid values: TABLE, MODEL, and VOLUME.</p>
                     * @return Types <p>catalog type. Valid values: TABLE, MODEL, and VOLUME.</p>
                     * 
                     */
                    std::vector<std::string> GetTypes() const;

                    /**
                     * 设置<p>catalog type. Valid values: TABLE, MODEL, and VOLUME.</p>
                     * @param _types <p>catalog type. Valid values: TABLE, MODEL, and VOLUME.</p>
                     * 
                     */
                    void SetTypes(const std::vector<std::string>& _types);

                    /**
                     * 判断参数 Types 是否已赋值
                     * @return Types 是否已赋值
                     * 
                     */
                    bool TypesHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to return only the catalogs that the current workspace has permission to access. If false, catalogs that the current user has permission to manage are also returned.</p>
                     * @return CurrentWorkspaceOnly <p>Indicates whether to return only the catalogs that the current workspace has permission to access. If false, catalogs that the current user has permission to manage are also returned.</p>
                     * 
                     */
                    bool GetCurrentWorkspaceOnly() const;

                    /**
                     * 设置<p>Indicates whether to return only the catalogs that the current workspace has permission to access. If false, catalogs that the current user has permission to manage are also returned.</p>
                     * @param _currentWorkspaceOnly <p>Indicates whether to return only the catalogs that the current workspace has permission to access. If false, catalogs that the current user has permission to manage are also returned.</p>
                     * 
                     */
                    void SetCurrentWorkspaceOnly(const bool& _currentWorkspaceOnly);

                    /**
                     * 判断参数 CurrentWorkspaceOnly 是否已赋值
                     * @return CurrentWorkspaceOnly 是否已赋值
                     * 
                     */
                    bool CurrentWorkspaceOnlyHasBeenSet() const;

                    /**
                     * 获取<p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * @return FetchOption <p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * 
                     */
                    FetchOption GetFetchOption() const;

                    /**
                     * 设置<p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission.</p>
                     * @param _fetchOption <p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission.</p>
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
                     * 获取Data catalog source filter (new field in the integrated edition). For valid values, see CatalogSourceEnum. Empty array or not specified: Only tclake is queried. ["METALAKE"]: Only tclake is queried. ["CONNECTION"]: Only the analytics edition ana_catalog is queried. ["METALAKE","CONNECTION"]: Results are merged and returned.
                     * @return CatalogSources Data catalog source filter (new field in the integrated edition). For valid values, see CatalogSourceEnum. Empty array or not specified: Only tclake is queried. ["METALAKE"]: Only tclake is queried. ["CONNECTION"]: Only the analytics edition ana_catalog is queried. ["METALAKE","CONNECTION"]: Results are merged and returned.
                     * 
                     */
                    std::vector<std::string> GetCatalogSources() const;

                    /**
                     * 设置Data catalog source filter (new field in the integrated edition). For valid values, see CatalogSourceEnum. Empty array or not specified: Only tclake is queried. ["METALAKE"]: Only tclake is queried. ["CONNECTION"]: Only the analytics edition ana_catalog is queried. ["METALAKE","CONNECTION"]: Results are merged and returned.
                     * @param _catalogSources Data catalog source filter (new field in the integrated edition). For valid values, see CatalogSourceEnum. Empty array or not specified: Only tclake is queried. ["METALAKE"]: Only tclake is queried. ["CONNECTION"]: Only the analytics edition ana_catalog is queried. ["METALAKE","CONNECTION"]: Results are merged and returned.
                     * 
                     */
                    void SetCatalogSources(const std::vector<std::string>& _catalogSources);

                    /**
                     * 判断参数 CatalogSources 是否已赋值
                     * @return CatalogSources 是否已赋值
                     * 
                     */
                    bool CatalogSourcesHasBeenSet() const;

                    /**
                     * 获取Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is performed and all data is returned.
                     * @return ConnectionId Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is performed and all data is returned.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is performed and all data is returned.
                     * @param _connectionId Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is performed and all data is returned.
                     * 
                     */
                    void SetConnectionId(const std::string& _connectionId);

                    /**
                     * 判断参数 ConnectionId 是否已赋值
                     * @return ConnectionId 是否已赋值
                     * 
                     */
                    bool ConnectionIdHasBeenSet() const;

                private:

                    /**
                     * <p>Unique workspace id.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Maximum number of results.</p>
                     */
                    int64_t m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>Pagination token.</p>
                     */
                    std::string m_pageToken;
                    bool m_pageTokenHasBeenSet;

                    /**
                     * <p>catalog type. Valid values: TABLE, MODEL, and VOLUME.</p>
                     */
                    std::vector<std::string> m_types;
                    bool m_typesHasBeenSet;

                    /**
                     * <p>Indicates whether to return only the catalogs that the current workspace has permission to access. If false, catalogs that the current user has permission to manage are also returned.</p>
                     */
                    bool m_currentWorkspaceOnly;
                    bool m_currentWorkspaceOnlyHasBeenSet;

                    /**
                     * <p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission.</p>
                     */
                    FetchOption m_fetchOption;
                    bool m_fetchOptionHasBeenSet;

                    /**
                     * Data catalog source filter (new field in the integrated edition). For valid values, see CatalogSourceEnum. Empty array or not specified: Only tclake is queried. ["METALAKE"]: Only tclake is queried. ["CONNECTION"]: Only the analytics edition ana_catalog is queried. ["METALAKE","CONNECTION"]: Results are merged and returned.
                     */
                    std::vector<std::string> m_catalogSources;
                    bool m_catalogSourcesHasBeenSet;

                    /**
                     * Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is performed and all data is returned.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGSREQUEST_H_
