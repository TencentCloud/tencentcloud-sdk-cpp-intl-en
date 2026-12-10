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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATECATALOGREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATECATALOGREQUEST_H_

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
                * UpdateCatalog request structure.
                */
                class UpdateCatalogRequest : public AbstractModel
                {
                public:
                    UpdateCatalogRequest();
                    ~UpdateCatalogRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Data catalog name. Required.
                     * @return CatalogName Data catalog name. Required.
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置Data catalog name. Required.
                     * @param _catalogName Data catalog name. Required.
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
                     * 获取Unique id of the workspace where the call is made. Required.
                     * @return WorkspaceId Unique id of the workspace where the call is made. Required.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Unique id of the workspace where the call is made. Required.
                     * @param _workspaceId Unique id of the workspace where the call is made. Required.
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
                     * 获取New description. Optional. If it is empty, the comment will not be modified.
                     * @return NewComment New description. Optional. If it is empty, the comment will not be modified.
                     * 
                     */
                    std::string GetNewComment() const;

                    /**
                     * 设置New description. Optional. If it is empty, the comment will not be modified.
                     * @param _newComment New description. Optional. If it is empty, the comment will not be modified.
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
                     * 获取Data source connection ID. Optional. The analysis edition catalog does not support write operations. If a non-empty value is passed in, an error will be returned.
                     * @return ConnectionId Data source connection ID. Optional. The analysis edition catalog does not support write operations. If a non-empty value is passed in, an error will be returned.
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置Data source connection ID. Optional. The analysis edition catalog does not support write operations. If a non-empty value is passed in, an error will be returned.
                     * @param _connectionId Data source connection ID. Optional. The analysis edition catalog does not support write operations. If a non-empty value is passed in, an error will be returned.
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
                     * 获取Data catalog source. Optional (new field added for Setats fusion). Valid values: METALAKE (pro edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * @return CatalogSource Data catalog source. Optional (new field added for Setats fusion). Valid values: METALAKE (pro edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置Data catalog source. Optional (new field added for Setats fusion). Valid values: METALAKE (pro edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     * @param _catalogSource Data catalog source. Optional (new field added for Setats fusion). Valid values: METALAKE (pro edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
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
                     * Data catalog name. Required.
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * Unique id of the workspace where the call is made. Required.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * New description. Optional. If it is empty, the comment will not be modified.
                     */
                    std::string m_newComment;
                    bool m_newCommentHasBeenSet;

                    /**
                     * Data source connection ID. Optional. The analysis edition catalog does not support write operations. If a non-empty value is passed in, an error will be returned.
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                    /**
                     * Data catalog source. Optional (new field added for Setats fusion). Valid values: METALAKE (pro edition tclake) / CONNECTION (analysis edition Linked Catalog) / SETATS (Setats metadata). Routing priority: Explicit non-empty CatalogSource > non-empty ConnectionId (treated as CONNECTION) > default METALAKE. If CatalogSource is not empty, ConnectionId will be ignored.
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATECATALOGREQUEST_H_
