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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGNAMESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGNAMESREQUEST_H_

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
                * ListCatalogNames request structure.
                */
                class ListCatalogNamesRequest : public AbstractModel
                {
                public:
                    ListCatalogNamesRequest();
                    ~ListCatalogNamesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique workspace id. Required.</p>
                     * @return WorkspaceId <p>Unique workspace id. Required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique workspace id. Required.</p>
                     * @param _workspaceId <p>Unique workspace id. Required.</p>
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
                     * 获取<p>Pagination token (Base64-encoded, containing offset, snapshotId, and other information).</p>
                     * @return PageToken <p>Pagination token (Base64-encoded, containing offset, snapshotId, and other information).</p>
                     * 
                     */
                    std::string GetPageToken() const;

                    /**
                     * 设置<p>Pagination token (Base64-encoded, containing offset, snapshotId, and other information).</p>
                     * @param _pageToken <p>Pagination token (Base64-encoded, containing offset, snapshotId, and other information).</p>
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
                     * 获取<p>catalog type. See CatalogType (currently supported: TABLE, MODEL, VOLUME). Optional. If not specified, all types are queried by default.</p>
                     * @return Types <p>catalog type. See CatalogType (currently supported: TABLE, MODEL, VOLUME). Optional. If not specified, all types are queried by default.</p>
                     * 
                     */
                    std::vector<std::string> GetTypes() const;

                    /**
                     * 设置<p>catalog type. See CatalogType (currently supported: TABLE, MODEL, VOLUME). Optional. If not specified, all types are queried by default.</p>
                     * @param _types <p>catalog type. See CatalogType (currently supported: TABLE, MODEL, VOLUME). Optional. If not specified, all types are queried by default.</p>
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
                     * 获取<p>Data catalog source filter. See CatalogSourceEnum for valid values (METALAKE/CONNECTION/SETATS).</p>
                     * @return CatalogSources <p>Data catalog source filter. See CatalogSourceEnum for valid values (METALAKE/CONNECTION/SETATS).</p>
                     * 
                     */
                    std::vector<std::string> GetCatalogSources() const;

                    /**
                     * 设置<p>Data catalog source filter. See CatalogSourceEnum for valid values (METALAKE/CONNECTION/SETATS).</p>
                     * @param _catalogSources <p>Data catalog source filter. See CatalogSourceEnum for valid values (METALAKE/CONNECTION/SETATS).</p>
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
                     * 获取Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is applied and all data is returned.</p>
                     * @return ConnectionId Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is applied and all data is returned.</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is applied and all data is returned.</p>
                     * @param _connectionId Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is applied and all data is returned.</p>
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
                     * <p>Unique workspace id. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Maximum number of results. Optional. Default value: 10.</p>
                     */
                    std::string m_maxResults;
                    bool m_maxResultsHasBeenSet;

                    /**
                     * <p>Pagination token (Base64-encoded, containing offset, snapshotId, and other information).</p>
                     */
                    std::string m_pageToken;
                    bool m_pageTokenHasBeenSet;

                    /**
                     * <p>catalog type. See CatalogType (currently supported: TABLE, MODEL, VOLUME). Optional. If not specified, all types are queried by default.</p>
                     */
                    std::vector<std::string> m_types;
                    bool m_typesHasBeenSet;

                    /**
                     * <p>Data catalog source filter. See CatalogSourceEnum for valid values (METALAKE/CONNECTION/SETATS).</p>
                     */
                    std::vector<std::string> m_catalogSources;
                    bool m_catalogSourcesHasBeenSet;

                    /**
                     * Data source connection ID. Optional. If specified, only catalogs/databases under this data source are returned. If not specified, no filtering is applied and all data is returned.</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTCATALOGNAMESREQUEST_H_
