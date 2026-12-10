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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEMODELVERSIONREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEMODELVERSIONREQUEST_H_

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
                * UpdateModelVersion request structure.
                */
                class UpdateModelVersionRequest : public AbstractModel
                {
                public:
                    UpdateModelVersionRequest();
                    ~UpdateModelVersionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Catalog name. This parameter is required.</p>
                     * @return CatalogName <p>Catalog name. This parameter is required.</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>Catalog name. This parameter is required.</p>
                     * @param _catalogName <p>Catalog name. This parameter is required.</p>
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
                     * 获取<p>Schema name. This parameter is required.</p>
                     * @return SchemaName <p>Schema name. This parameter is required.</p>
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置<p>Schema name. This parameter is required.</p>
                     * @param _schemaName <p>Schema name. This parameter is required.</p>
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
                     * 获取<p>Model name. This parameter is required.</p>
                     * @return ModelName <p>Model name. This parameter is required.</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>Model name. This parameter is required.</p>
                     * @param _modelName <p>Model name. This parameter is required.</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Model version. This parameter is required.</p>
                     * @return ModelVersion <p>Model version. This parameter is required.</p>
                     * 
                     */
                    int64_t GetModelVersion() const;

                    /**
                     * 设置<p>Model version. This parameter is required.</p>
                     * @param _modelVersion <p>Model version. This parameter is required.</p>
                     * 
                     */
                    void SetModelVersion(const int64_t& _modelVersion);

                    /**
                     * 判断参数 ModelVersion 是否已赋值
                     * @return ModelVersion 是否已赋值
                     * 
                     */
                    bool ModelVersionHasBeenSet() const;

                    /**
                     * 获取<p>Unique id of the workspace where the call is made. This parameter is required.</p>
                     * @return WorkspaceId <p>Unique id of the workspace where the call is made. This parameter is required.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique id of the workspace where the call is made. This parameter is required.</p>
                     * @param _workspaceId <p>Unique id of the workspace where the call is made. This parameter is required.</p>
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
                     * 获取<p>Alias to add. This parameter is optional.</p>
                     * @return AddedAliases <p>Alias to add. This parameter is optional.</p>
                     * 
                     */
                    std::vector<std::string> GetAddedAliases() const;

                    /**
                     * 设置<p>Alias to add. This parameter is optional.</p>
                     * @param _addedAliases <p>Alias to add. This parameter is optional.</p>
                     * 
                     */
                    void SetAddedAliases(const std::vector<std::string>& _addedAliases);

                    /**
                     * 判断参数 AddedAliases 是否已赋值
                     * @return AddedAliases 是否已赋值
                     * 
                     */
                    bool AddedAliasesHasBeenSet() const;

                    /**
                     * 获取<p>Alias to remove. This parameter is optional.</p>
                     * @return RemovedAliases <p>Alias to remove. This parameter is optional.</p>
                     * 
                     */
                    std::vector<std::string> GetRemovedAliases() const;

                    /**
                     * 设置<p>Alias to remove. This parameter is optional.</p>
                     * @param _removedAliases <p>Alias to remove. This parameter is optional.</p>
                     * 
                     */
                    void SetRemovedAliases(const std::vector<std::string>& _removedAliases);

                    /**
                     * 判断参数 RemovedAliases 是否已赋值
                     * @return RemovedAliases 是否已赋值
                     * 
                     */
                    bool RemovedAliasesHasBeenSet() const;

                    /**
                     * 获取<p>New comment. This parameter is optional. If it is empty, the comment will not be modified.</p>
                     * @return NewComment <p>New comment. This parameter is optional. If it is empty, the comment will not be modified.</p>
                     * 
                     */
                    std::string GetNewComment() const;

                    /**
                     * 设置<p>New comment. This parameter is optional. If it is empty, the comment will not be modified.</p>
                     * @param _newComment <p>New comment. This parameter is optional. If it is empty, the comment will not be modified.</p>
                     * 
                     */
                    void SetNewComment(const std::string& _newComment);

                    /**
                     * 判断参数 NewComment 是否已赋值
                     * @return NewComment 是否已赋值
                     * 
                     */
                    bool NewCommentHasBeenSet() const;

                private:

                    /**
                     * <p>Catalog name. This parameter is required.</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>Schema name. This parameter is required.</p>
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * <p>Model name. This parameter is required.</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>Model version. This parameter is required.</p>
                     */
                    int64_t m_modelVersion;
                    bool m_modelVersionHasBeenSet;

                    /**
                     * <p>Unique id of the workspace where the call is made. This parameter is required.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Alias to add. This parameter is optional.</p>
                     */
                    std::vector<std::string> m_addedAliases;
                    bool m_addedAliasesHasBeenSet;

                    /**
                     * <p>Alias to remove. This parameter is optional.</p>
                     */
                    std::vector<std::string> m_removedAliases;
                    bool m_removedAliasesHasBeenSet;

                    /**
                     * <p>New comment. This parameter is optional. If it is empty, the comment will not be modified.</p>
                     */
                    std::string m_newComment;
                    bool m_newCommentHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEMODELVERSIONREQUEST_H_
