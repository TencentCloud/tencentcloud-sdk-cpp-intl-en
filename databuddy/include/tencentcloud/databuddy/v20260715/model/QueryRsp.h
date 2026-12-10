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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryConfig.h>
#include <tencentcloud/databuddy/v20260715/model/QueryStorage.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * SQL script details response.
                */
                class QueryRsp : public AbstractModel
                {
                public:
                    QueryRsp();
                    ~QueryRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Application ID.</p>
                     * @return AppId <p>Application ID.</p>
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 设置<p>Application ID.</p>
                     * @param _appId <p>Application ID.</p>
                     * 
                     */
                    void SetAppId(const std::string& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>Creation timestamp (in milliseconds).</p>
                     * @return CreateTime <p>Creation timestamp (in milliseconds).</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation timestamp (in milliseconds).</p>
                     * @param _createTime <p>Creation timestamp (in milliseconds).</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the creator of the SQL script.</p>
                     * @return CreateUserUin <p>UIN of the creator of the SQL script.</p>
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置<p>UIN of the creator of the SQL script.</p>
                     * @param _createUserUin <p>UIN of the creator of the SQL script.</p>
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the owner of the SQL script.</p>
                     * @return InchargeUserUin <p>UIN of the owner of the SQL script.</p>
                     * 
                     */
                    std::string GetInchargeUserUin() const;

                    /**
                     * 设置<p>UIN of the owner of the SQL script.</p>
                     * @param _inchargeUserUin <p>UIN of the owner of the SQL script.</p>
                     * 
                     */
                    void SetInchargeUserUin(const std::string& _inchargeUserUin);

                    /**
                     * 判断参数 InchargeUserUin 是否已赋值
                     * @return InchargeUserUin 是否已赋值
                     * 
                     */
                    bool InchargeUserUinHasBeenSet() const;

                    /**
                     * 获取<p>Parent folder ID. This parameter is empty for the root directory.</p>
                     * @return ParentFolderId <p>Parent folder ID. This parameter is empty for the root directory.</p>
                     * 
                     */
                    std::string GetParentFolderId() const;

                    /**
                     * 设置<p>Parent folder ID. This parameter is empty for the root directory.</p>
                     * @param _parentFolderId <p>Parent folder ID. This parameter is empty for the root directory.</p>
                     * 
                     */
                    void SetParentFolderId(const std::string& _parentFolderId);

                    /**
                     * 判断参数 ParentFolderId 是否已赋值
                     * @return ParentFolderId 是否已赋值
                     * 
                     */
                    bool ParentFolderIdHasBeenSet() const;

                    /**
                     * 获取<p>Full path of the node, consisting of the names of all nodes, for example, /aaa/bbb/ccc.sql.</p>
                     * @return Path <p>Full path of the node, consisting of the names of all nodes, for example, /aaa/bbb/ccc.sql.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Full path of the node, consisting of the names of all nodes, for example, /aaa/bbb/ccc.sql.</p>
                     * @param _path <p>Full path of the node, consisting of the names of all nodes, for example, /aaa/bbb/ccc.sql.</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Permission information.</p>
                     * @return Permissions <p>Permission information.</p>
                     * 
                     */
                    std::string GetPermissions() const;

                    /**
                     * 设置<p>Permission information.</p>
                     * @param _permissions <p>Permission information.</p>
                     * 
                     */
                    void SetPermissions(const std::string& _permissions);

                    /**
                     * 判断参数 Permissions 是否已赋值
                     * @return Permissions 是否已赋值
                     * 
                     */
                    bool PermissionsHasBeenSet() const;

                    /**
                     * 获取<p>SQL script configuration.</p>
                     * @return QueryConfig <p>SQL script configuration.</p>
                     * 
                     */
                    QueryConfig GetQueryConfig() const;

                    /**
                     * 设置<p>SQL script configuration.</p>
                     * @param _queryConfig <p>SQL script configuration.</p>
                     * 
                     */
                    void SetQueryConfig(const QueryConfig& _queryConfig);

                    /**
                     * 判断参数 QueryConfig 是否已赋值
                     * @return QueryConfig 是否已赋值
                     * 
                     */
                    bool QueryConfigHasBeenSet() const;

                    /**
                     * 获取<p>SQL script ID.</p>
                     * @return QueryId <p>SQL script ID.</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL script ID.</p>
                     * @param _queryId <p>SQL script ID.</p>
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
                     * 获取<p>SQL script name.</p>
                     * @return QueryName <p>SQL script name.</p>
                     * 
                     */
                    std::string GetQueryName() const;

                    /**
                     * 设置<p>SQL script name.</p>
                     * @param _queryName <p>SQL script name.</p>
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
                     * 获取<p>Whether it has been published.</p>
                     * @return ReleaseStatus <p>Whether it has been published.</p>
                     * 
                     */
                    bool GetReleaseStatus() const;

                    /**
                     * 设置<p>Whether it has been published.</p>
                     * @param _releaseStatus <p>Whether it has been published.</p>
                     * 
                     */
                    void SetReleaseStatus(const bool& _releaseStatus);

                    /**
                     * 判断参数 ReleaseStatus 是否已赋值
                     * @return ReleaseStatus 是否已赋值
                     * 
                     */
                    bool ReleaseStatusHasBeenSet() const;

                    /**
                     * 获取<p>Status: active or deleted.</p>
                     * @return Status <p>Status: active or deleted.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Status: active or deleted.</p>
                     * @param _status <p>Status: active or deleted.</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>SQL script storage information.</p>
                     * @return Storage <p>SQL script storage information.</p>
                     * 
                     */
                    QueryStorage GetStorage() const;

                    /**
                     * 设置<p>SQL script storage information.</p>
                     * @param _storage <p>SQL script storage information.</p>
                     * 
                     */
                    void SetStorage(const QueryStorage& _storage);

                    /**
                     * 判断参数 Storage 是否已赋值
                     * @return Storage 是否已赋值
                     * 
                     */
                    bool StorageHasBeenSet() const;

                    /**
                     * 获取<p>Update timestamp (in milliseconds).</p>
                     * @return UpdateTime <p>Update timestamp (in milliseconds).</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update timestamp (in milliseconds).</p>
                     * @param _updateTime <p>Update timestamp (in milliseconds).</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the user who last operated the SQL script.</p>
                     * @return UpdateUserUin <p>UIN of the user who last operated the SQL script.</p>
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置<p>UIN of the user who last operated the SQL script.</p>
                     * @param _updateUserUin <p>UIN of the user who last operated the SQL script.</p>
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return WorkspaceId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _workspaceId <p>Workspace ID.</p>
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
                     * <p>Application ID.</p>
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>Creation timestamp (in milliseconds).</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>UIN of the creator of the SQL script.</p>
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * <p>UIN of the owner of the SQL script.</p>
                     */
                    std::string m_inchargeUserUin;
                    bool m_inchargeUserUinHasBeenSet;

                    /**
                     * <p>Parent folder ID. This parameter is empty for the root directory.</p>
                     */
                    std::string m_parentFolderId;
                    bool m_parentFolderIdHasBeenSet;

                    /**
                     * <p>Full path of the node, consisting of the names of all nodes, for example, /aaa/bbb/ccc.sql.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Permission information.</p>
                     */
                    std::string m_permissions;
                    bool m_permissionsHasBeenSet;

                    /**
                     * <p>SQL script configuration.</p>
                     */
                    QueryConfig m_queryConfig;
                    bool m_queryConfigHasBeenSet;

                    /**
                     * <p>SQL script ID.</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>SQL script name.</p>
                     */
                    std::string m_queryName;
                    bool m_queryNameHasBeenSet;

                    /**
                     * <p>Whether it has been published.</p>
                     */
                    bool m_releaseStatus;
                    bool m_releaseStatusHasBeenSet;

                    /**
                     * <p>Status: active or deleted.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>SQL script storage information.</p>
                     */
                    QueryStorage m_storage;
                    bool m_storageHasBeenSet;

                    /**
                     * <p>Update timestamp (in milliseconds).</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>UIN of the user who last operated the SQL script.</p>
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRSP_H_
