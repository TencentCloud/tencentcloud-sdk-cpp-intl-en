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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTABLESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTABLESREQUEST_H_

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
                * GetTables request structure.
                */
                class GetTablesRequest : public AbstractModel
                {
                public:
                    GetTablesRequest();
                    ~GetTablesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Unique id of the workspace where the API is called. This parameter is required.</p>
                     * @return WorkspaceId <p>Unique id of the workspace where the API is called. This parameter is required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique id of the workspace where the API is called. This parameter is required.</p>
                     * @param _workspaceId <p>Unique id of the workspace where the API is called. This parameter is required.</p>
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
                     * 获取<p>List of full table names in the format of catalogName.schemaName.tableName. This parameter is required. At least 1 and at most 20 entries are allowed.</p>
                     * @return FullNames <p>List of full table names in the format of catalogName.schemaName.tableName. This parameter is required. At least 1 and at most 20 entries are allowed.</p>
                     * 
                     */
                    std::vector<std::string> GetFullNames() const;

                    /**
                     * 设置<p>List of full table names in the format of catalogName.schemaName.tableName. This parameter is required. At least 1 and at most 20 entries are allowed.</p>
                     * @param _fullNames <p>List of full table names in the format of catalogName.schemaName.tableName. This parameter is required. At least 1 and at most 20 entries are allowed.</p>
                     * 
                     */
                    void SetFullNames(const std::vector<std::string>& _fullNames);

                    /**
                     * 判断参数 FullNames 是否已赋值
                     * @return FullNames 是否已赋值
                     * 
                     */
                    bool FullNamesHasBeenSet() const;

                    /**
                     * 获取<p>Data retrieval option. This parameter is optional. It controls whether to return permission information and whether to filter by permission.</p>
                     * @return FetchOption <p>Data retrieval option. This parameter is optional. It controls whether to return permission information and whether to filter by permission.</p>
                     * 
                     */
                    FetchOption GetFetchOption() const;

                    /**
                     * 设置<p>Data retrieval option. This parameter is optional. It controls whether to return permission information and whether to filter by permission.</p>
                     * @param _fetchOption <p>Data retrieval option. This parameter is optional. It controls whether to return permission information and whether to filter by permission.</p>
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
                     * 获取Data source connection ID. This parameter is optional (a new field in the integrated edition). If it is not empty, the analysis edition path is used, and all FullNames must belong to the same catalog (an additional constraint of the analysis edition). If it is empty/not specified, the professional edition TcLake path is used.
                     * @return ConnectionId Data source connection ID. This parameter is optional (a new field in the integrated edition). If it is not empty, the analysis edition path is used, and all FullNames must belong to the same catalog (an additional constraint of the analysis edition). If it is empty/not specified, the professional edition TcLake path is used.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. This parameter is optional (a new field in the integrated edition). If it is not empty, the analysis edition path is used, and all FullNames must belong to the same catalog (an additional constraint of the analysis edition). If it is empty/not specified, the professional edition TcLake path is used.
                     * @param _connectionId Data source connection ID. This parameter is optional (a new field in the integrated edition). If it is not empty, the analysis edition path is used, and all FullNames must belong to the same catalog (an additional constraint of the analysis edition). If it is empty/not specified, the professional edition TcLake path is used.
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
                     * 获取Data catalog source. This parameter is optional (a new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicitly non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * @return CatalogSource Data catalog source. This parameter is optional (a new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicitly non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置Data catalog source. This parameter is optional (a new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicitly non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * @param _catalogSource Data catalog source. This parameter is optional (a new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicitly non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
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
                     * <p>Unique id of the workspace where the API is called. This parameter is required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of full table names in the format of catalogName.schemaName.tableName. This parameter is required. At least 1 and at most 20 entries are allowed.</p>
                     */
                    std::vector<std::string> m_fullNames;
                    bool m_fullNamesHasBeenSet;

                    /**
                     * <p>Data retrieval option. This parameter is optional. It controls whether to return permission information and whether to filter by permission.</p>
                     */
                    FetchOption m_fetchOption;
                    bool m_fetchOptionHasBeenSet;

                    /**
                     * Data source connection ID. This parameter is optional (a new field in the integrated edition). If it is not empty, the analysis edition path is used, and all FullNames must belong to the same catalog (an additional constraint of the analysis edition). If it is empty/not specified, the professional edition TcLake path is used.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * Data catalog source. This parameter is optional (a new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicitly non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETTABLESREQUEST_H_
