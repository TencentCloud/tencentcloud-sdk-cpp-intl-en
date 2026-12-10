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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETCATALOGREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETCATALOGREQUEST_H_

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
                * GetCatalog request structure.
                */
                class GetCatalogRequest : public AbstractModel
                {
                public:
                    GetCatalogRequest();
                    ~GetCatalogRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Catalog name.</p>
                     * @return CatalogName <p>Catalog name.</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>Catalog name.</p>
                     * @param _catalogName <p>Catalog name.</p>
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
                     * 获取<p>Catalog id.</p>
                     * @return CatalogId <p>Catalog id.</p>
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置<p>Catalog id.</p>
                     * @param _catalogId <p>Catalog id.</p>
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取<p>Data retrieval options. Optional. Controls whether to return permission information and filter by permission.</p>
                     * @return FetchOption <p>Data retrieval options. Optional. Controls whether to return permission information and filter by permission.</p>
                     * 
                     */
                    FetchOption GetFetchOption() const;

                    /**
                     * 设置<p>Data retrieval options. Optional. Controls whether to return permission information and filter by permission.</p>
                     * @param _fetchOption <p>Data retrieval options. Optional. Controls whether to return permission information and filter by permission.</p>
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
                     * 获取<p>Data source connection ID. Optional (new field in the integrated edition). If not empty, the analysis edition path is used. If empty or default, the professional edition TcLake path is used.</p>
                     * @return ConnectionId <p>Data source connection ID. Optional (new field in the integrated edition). If not empty, the analysis edition path is used. If empty or default, the professional edition TcLake path is used.</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置<p>Data source connection ID. Optional (new field in the integrated edition). If not empty, the analysis edition path is used. If empty or default, the professional edition TcLake path is used.</p>
                     * @param _connectionId <p>Data source connection ID. Optional (new field in the integrated edition). If not empty, the analysis edition path is used. If empty or default, the professional edition TcLake path is used.</p>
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
                     * 获取<p>Catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.</p>
                     * @return CatalogSource <p>Catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.</p>
                     * @param _catalogSource <p>Catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.</p>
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
                     * <p>Catalog name.</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>Unique id of the workspace where the call is made.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Catalog id.</p>
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * <p>Data retrieval options. Optional. Controls whether to return permission information and filter by permission.</p>
                     */
                    FetchOption m_fetchOption;
                    bool m_fetchOptionHasBeenSet;

                    /**
                     * <p>Data source connection ID. Optional (new field in the integrated edition). If not empty, the analysis edition path is used. If empty or default, the professional edition TcLake path is used.</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * <p>Catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake), CONNECTION (analysis edition Linked Catalog), and SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETCATALOGREQUEST_H_
