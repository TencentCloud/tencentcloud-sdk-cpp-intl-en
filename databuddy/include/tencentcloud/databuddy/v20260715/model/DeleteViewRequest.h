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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEVIEWREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEVIEWREQUEST_H_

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
                * DeleteView request structure.
                */
                class DeleteViewRequest : public AbstractModel
                {
                public:
                    DeleteViewRequest();
                    ~DeleteViewRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Data directory name
                     * @return CatalogName Data directory name
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置Data directory name
                     * @param _catalogName Data directory name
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
                     * 获取View name
                     * @return ViewName View name
                     * 
                     */
                    std::string GetViewName() const;

                    /**
                     * 设置View name
                     * @param _viewName View name
                     * 
                     */
                    void SetViewName(const std::string& _viewName);

                    /**
                     * 判断参数 ViewName 是否已赋值
                     * @return ViewName 是否已赋值
                     * 
                     */
                    bool ViewNameHasBeenSet() const;

                    /**
                     * 获取Unique id of the workspace where the call is made
                     * @return WorkspaceId Unique id of the workspace where the call is made
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Unique id of the workspace where the call is made
                     * @param _workspaceId Unique id of the workspace where the call is made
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
                     * Data directory name
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * Database name
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * View name
                     */
                    std::string m_viewName;
                    bool m_viewNameHasBeenSet;

                    /**
                     * Unique id of the workspace where the call is made
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEVIEWREQUEST_H_
