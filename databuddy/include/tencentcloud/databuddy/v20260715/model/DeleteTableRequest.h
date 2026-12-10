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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETABLEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETABLEREQUEST_H_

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
                * DeleteTable request structure.
                */
                class DeleteTableRequest : public AbstractModel
                {
                public:
                    DeleteTableRequest();
                    ~DeleteTableRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Data catalog name
                     * @return CatalogName Data catalog name
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置Data catalog name
                     * @param _catalogName Data catalog name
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
                     * 获取Database name
                     * @return SchemaName Database name
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置Database name
                     * @param _schemaName Database name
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
                     * 获取Table name
                     * @return TableName Table name
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置Table name
                     * @param _tableName Table name
                     * 
                     */
                    void SetTableName(const std::string& _tableName);

                    /**
                     * 判断参数 TableName 是否已赋值
                     * @return TableName 是否已赋值
                     * 
                     */
                    bool TableNameHasBeenSet() const;

                    /**
                     * 获取Unique id of the workspace where the call is made.
                     * @return WorkspaceId Unique id of the workspace where the call is made.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Unique id of the workspace where the call is made.
                     * @param _workspaceId Unique id of the workspace where the call is made.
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
                     * 获取Data source connection ID. Optional (new field in the integrated edition). The analytics edition catalog does not support table deletion. If a non-null value is passed, the server returns the ANA_CATALOG_NOT_SUPPORTED error.
                     * @return ConnectionId Data source connection ID. Optional (new field in the integrated edition). The analytics edition catalog does not support table deletion. If a non-null value is passed, the server returns the ANA_CATALOG_NOT_SUPPORTED error.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. Optional (new field in the integrated edition). The analytics edition catalog does not support table deletion. If a non-null value is passed, the server returns the ANA_CATALOG_NOT_SUPPORTED error.
                     * @param _connectionId Data source connection ID. Optional (new field in the integrated edition). The analytics edition catalog does not support table deletion. If a non-null value is passed, the server returns the ANA_CATALOG_NOT_SUPPORTED error.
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
                     * 获取Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-null CatalogSource > non-null ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not null, ConnectionId will be ignored.
                     * @return CatalogSource Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-null CatalogSource > non-null ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not null, ConnectionId will be ignored.
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-null CatalogSource > non-null ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not null, ConnectionId will be ignored.
                     * @param _catalogSource Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-null CatalogSource > non-null ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not null, ConnectionId will be ignored.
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
                     * Data catalog name
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * Database name
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * Table name
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * Unique id of the workspace where the call is made.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Data source connection ID. Optional (new field in the integrated edition). The analytics edition catalog does not support table deletion. If a non-null value is passed, the server returns the ANA_CATALOG_NOT_SUPPORTED error.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * Data catalog source. Optional (new field in the Setats integrated edition). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-null CatalogSource > non-null ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not null, ConnectionId will be ignored.
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETETABLEREQUEST_H_
