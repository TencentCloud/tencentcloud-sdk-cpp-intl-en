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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETABLEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETABLEREQUEST_H_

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
                * UpdateTable request structure.
                */
                class UpdateTableRequest : public AbstractModel
                {
                public:
                    UpdateTableRequest();
                    ~UpdateTableRequest() = default;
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
                     * 获取<p>Table name. Required.</p>
                     * @return TableName <p>Table name. Required.</p>
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置<p>Table name. Required.</p>
                     * @param _tableName <p>Table name. Required.</p>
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
                     * 获取<p>New name. Optional. If it is empty, the name will not be modified.</p>
                     * @return NewName <p>New name. Optional. If it is empty, the name will not be modified.</p>
                     * 
                     */
                    std::string GetNewName() const;

                    /**
                     * 设置<p>New name. Optional. If it is empty, the name will not be modified.</p>
                     * @param _newName <p>New name. Optional. If it is empty, the name will not be modified.</p>
                     * 
                     */
                    void SetNewName(const std::string& _newName);

                    /**
                     * 判断参数 NewName 是否已赋值
                     * @return NewName 是否已赋值
                     * 
                     */
                    bool NewNameHasBeenSet() const;

                    /**
                     * 获取<p>New description. Optional. If it is empty, the comment will not be modified.</p>
                     * @return NewComment <p>New description. Optional. If it is empty, the comment will not be modified.</p>
                     * 
                     */
                    std::string GetNewComment() const;

                    /**
                     * 设置<p>New description. Optional. If it is empty, the comment will not be modified.</p>
                     * @param _newComment <p>New description. Optional. If it is empty, the comment will not be modified.</p>
                     * 
                     */
                    void SetNewComment(const std::string& _newComment);

                    /**
                     * 判断参数 NewComment 是否已赋值
                     * @return NewComment 是否已赋值
                     * 
                     */
                    bool NewCommentHasBeenSet() const;

                    /**
                     * 获取<p>Data source connection ID. Optional. The analytics edition catalog does not support write operations. If a non-empty value is passed, an error is returned. It can be obtained through ListConnections.</p>
                     * @return ConnectionId <p>Data source connection ID. Optional. The analytics edition catalog does not support write operations. If a non-empty value is passed, an error is returned. It can be obtained through ListConnections.</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置<p>Data source connection ID. Optional. The analytics edition catalog does not support write operations. If a non-empty value is passed, an error is returned. It can be obtained through ListConnections.</p>
                     * @param _connectionId <p>Data source connection ID. Optional. The analytics edition catalog does not support write operations. If a non-empty value is passed, an error is returned. It can be obtained through ListConnections.</p>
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
                     * 获取<p>Catalog source. Optional (a new field added for Setats integration). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is non-empty, ConnectionId will be ignored.</p>
                     * @return CatalogSource <p>Catalog source. Optional (a new field added for Setats integration). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is non-empty, ConnectionId will be ignored.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Catalog source. Optional (a new field added for Setats integration). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is non-empty, ConnectionId will be ignored.</p>
                     * @param _catalogSource <p>Catalog source. Optional (a new field added for Setats integration). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is non-empty, ConnectionId will be ignored.</p>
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
                     * <p>Table name. Required.</p>
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * <p>Unique id of the workspace where the call is made. Required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>New name. Optional. If it is empty, the name will not be modified.</p>
                     */
                    std::string m_newName;
                    bool m_newNameHasBeenSet;

                    /**
                     * <p>New description. Optional. If it is empty, the comment will not be modified.</p>
                     */
                    std::string m_newComment;
                    bool m_newCommentHasBeenSet;

                    /**
                     * <p>Data source connection ID. Optional. The analytics edition catalog does not support write operations. If a non-empty value is passed, an error is returned. It can be obtained through ListConnections.</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * <p>Catalog source. Optional (a new field added for Setats integration). Valid values: METALAKE (professional edition tclake) / CONNECTION (analytics edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource &gt; non-empty ConnectionId (treated as CONNECTION) &gt; default METALAKE. If CatalogSource is non-empty, ConnectionId will be ignored.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETABLEREQUEST_H_
