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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYDATABASEBINDINGREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYDATABASEBINDINGREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyDatabaseBinding request structure.
                */
                class ModifyDatabaseBindingRequest : public AbstractModel
                {
                public:
                    ModifyDatabaseBindingRequest();
                    ~ModifyDatabaseBindingRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID, which must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * @return ZoneId <p>Workspace ID, which must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Workspace ID, which must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * @param _zoneId <p>Workspace ID, which must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID.</p>
                     * @return DatabaseId <p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID.</p>
                     * @param _databaseId <p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID.</p>
                     * 
                     */
                    void SetDatabaseId(const std::string& _databaseId);

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>Project ID.</p><p>Project ID.</p>
                     * @return ProjectId <p>Project ID.</p><p>Project ID.</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Project ID.</p><p>Project ID.</p>
                     * @param _projectId <p>Project ID.</p><p>Project ID.</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Environment variable prefix, which must start with a letter and can contain only letters, digits, and underscores. It can contain up to 63 characters and must be unique within a project.</p><p>New environment variable prefix. ^[A-Za-z][A-Za-z0-9_]{0,62}$, unique within a project.</p>
                     * @return Alias <p>Environment variable prefix, which must start with a letter and can contain only letters, digits, and underscores. It can contain up to 63 characters and must be unique within a project.</p><p>New environment variable prefix. ^[A-Za-z][A-Za-z0-9_]{0,62}$, unique within a project.</p>
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>Environment variable prefix, which must start with a letter and can contain only letters, digits, and underscores. It can contain up to 63 characters and must be unique within a project.</p><p>New environment variable prefix. ^[A-Za-z][A-Za-z0-9_]{0,62}$, unique within a project.</p>
                     * @param _alias <p>Environment variable prefix, which must start with a letter and can contain only letters, digits, and underscores. It can contain up to 63 characters and must be unique within a project.</p><p>New environment variable prefix. ^[A-Za-z][A-Za-z0-9_]{0,62}$, unique within a project.</p>
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID, which must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Project ID.</p><p>Project ID.</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Environment variable prefix, which must start with a letter and can contain only letters, digits, and underscores. It can contain up to 63 characters and must be unique within a project.</p><p>New environment variable prefix. ^[A-Za-z][A-Za-z0-9_]{0,62}$, unique within a project.</p>
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYDATABASEBINDINGREQUEST_H_
