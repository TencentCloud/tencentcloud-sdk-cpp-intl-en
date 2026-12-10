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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEQUERYREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEQUERYREQUEST_H_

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
                * CreateQuery request structure.
                */
                class CreateQueryRequest : public AbstractModel
                {
                public:
                    CreateQueryRequest();
                    ~CreateQueryRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SQL script name, required</p>
                     * @return QueryName <p>SQL script name, required</p>
                     * 
                     */
                    std::string GetQueryName() const;

                    /**
                     * 设置<p>SQL script name, required</p>
                     * @param _queryName <p>SQL script name, required</p>
                     * 
                     */
                    void SetQueryName(const std::string& _queryName);

                    /**
                     * 判断参数 QueryName 是否已赋值
                     * @return QueryName 是否已赋值
                     * 
                     */
                    bool QueryNameHasBeenSet() const;

                    /**
                     * 获取<p>Workspace ID, required</p>
                     * @return WorkspaceId <p>Workspace ID, required</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID, required</p>
                     * @param _workspaceId <p>Workspace ID, required</p>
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
                     * 获取<p>Parent folder ID. It is an empty string for the root directory.</p>
                     * @return ParentFolderId <p>Parent folder ID. It is an empty string for the root directory.</p>
                     * 
                     */
                    std::string GetParentFolderId() const;

                    /**
                     * 设置<p>Parent folder ID. It is an empty string for the root directory.</p>
                     * @param _parentFolderId <p>Parent folder ID. It is an empty string for the root directory.</p>
                     * 
                     */
                    void SetParentFolderId(const std::string& _parentFolderId);

                    /**
                     * 判断参数 ParentFolderId 是否已赋值
                     * @return ParentFolderId 是否已赋值
                     * 
                     */
                    bool ParentFolderIdHasBeenSet() const;

                private:

                    /**
                     * <p>SQL script name, required</p>
                     */
                    std::string m_queryName;
                    bool m_queryNameHasBeenSet;

                    /**
                     * <p>Workspace ID, required</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Parent folder ID. It is an empty string for the root directory.</p>
                     */
                    std::string m_parentFolderId;
                    bool m_parentFolderIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEQUERYREQUEST_H_
