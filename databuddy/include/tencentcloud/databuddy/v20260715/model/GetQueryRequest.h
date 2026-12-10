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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYREQUEST_H_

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
                * GetQuery request structure.
                */
                class GetQueryRequest : public AbstractModel
                {
                public:
                    GetQueryRequest();
                    ~GetQueryRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID. This parameter is required.</p>
                     * @return WorkspaceId <p>Workspace ID. This parameter is required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID. This parameter is required.</p>
                     * @param _workspaceId <p>Workspace ID. This parameter is required.</p>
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
                     * 获取<p>Specifies whether to return the SQL script content. true: return; false: do not return. The default value is false.</p>
                     * @return IncludeContent <p>Specifies whether to return the SQL script content. true: return; false: do not return. The default value is false.</p>
                     * 
                     */
                    bool GetIncludeContent() const;

                    /**
                     * 设置<p>Specifies whether to return the SQL script content. true: return; false: do not return. The default value is false.</p>
                     * @param _includeContent <p>Specifies whether to return the SQL script content. true: return; false: do not return. The default value is false.</p>
                     * 
                     */
                    void SetIncludeContent(const bool& _includeContent);

                    /**
                     * 判断参数 IncludeContent 是否已赋值
                     * @return IncludeContent 是否已赋值
                     * 
                     */
                    bool IncludeContentHasBeenSet() const;

                    /**
                     * 获取<p>SQL script ID. Specify either this parameter or QueryPath.</p>
                     * @return QueryId <p>SQL script ID. Specify either this parameter or QueryPath.</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL script ID. Specify either this parameter or QueryPath.</p>
                     * @param _queryId <p>SQL script ID. Specify either this parameter or QueryPath.</p>
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取<p>SQL script path. Specify either this parameter or QueryId.</p>
                     * @return QueryPath <p>SQL script path. Specify either this parameter or QueryId.</p>
                     * 
                     */
                    std::string GetQueryPath() const;

                    /**
                     * 设置<p>SQL script path. Specify either this parameter or QueryId.</p>
                     * @param _queryPath <p>SQL script path. Specify either this parameter or QueryId.</p>
                     * 
                     */
                    void SetQueryPath(const std::string& _queryPath);

                    /**
                     * 判断参数 QueryPath 是否已赋值
                     * @return QueryPath 是否已赋值
                     * 
                     */
                    bool QueryPathHasBeenSet() const;

                    /**
                     * 获取<p>Version id. If this parameter is not specified, the current version is read.</p>
                     * @return VersionId <p>Version id. If this parameter is not specified, the current version is read.</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Version id. If this parameter is not specified, the current version is read.</p>
                     * @param _versionId <p>Version id. If this parameter is not specified, the current version is read.</p>
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID. This parameter is required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Specifies whether to return the SQL script content. true: return; false: do not return. The default value is false.</p>
                     */
                    bool m_includeContent;
                    bool m_includeContentHasBeenSet;

                    /**
                     * <p>SQL script ID. Specify either this parameter or QueryPath.</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>SQL script path. Specify either this parameter or QueryId.</p>
                     */
                    std::string m_queryPath;
                    bool m_queryPathHasBeenSet;

                    /**
                     * <p>Version id. If this parameter is not specified, the current version is read.</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYREQUEST_H_
