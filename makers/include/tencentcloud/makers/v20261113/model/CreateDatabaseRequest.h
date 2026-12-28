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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEDATABASEREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEDATABASEREQUEST_H_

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
                * CreateDatabase request structure.
                */
                class CreateDatabaseRequest : public AbstractModel
                {
                public:
                    CreateDatabaseRequest();
                    ~CreateDatabaseRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID. It must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * @return ZoneId <p>Workspace ID. It must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Workspace ID. It must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     * @param _zoneId <p>Workspace ID. It must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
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
                     * 获取<p>Database name. It must be 1–31 characters long, start with a lowercase letter, and contain only lowercase letters, digits, or underscores. Reserved words are not allowed.</p><p>Database name. It can contain up to 31 characters and must match ^[a-z][a-z0-9_]{0,30}$. Reserved words are not allowed.</p>
                     * @return Name <p>Database name. It must be 1–31 characters long, start with a lowercase letter, and contain only lowercase letters, digits, or underscores. Reserved words are not allowed.</p><p>Database name. It can contain up to 31 characters and must match ^[a-z][a-z0-9_]{0,30}$. Reserved words are not allowed.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Database name. It must be 1–31 characters long, start with a lowercase letter, and contain only lowercase letters, digits, or underscores. Reserved words are not allowed.</p><p>Database name. It can contain up to 31 characters and must match ^[a-z][a-z0-9_]{0,30}$. Reserved words are not allowed.</p>
                     * @param _name <p>Database name. It must be 1–31 characters long, start with a lowercase letter, and contain only lowercase letters, digits, or underscores. Reserved words are not allowed.</p><p>Database name. It can contain up to 31 characters and must match ^[a-z][a-z0-9_]{0,30}$. Reserved words are not allowed.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Database region: ap-guangzhou or ap-singapore. It cannot be replaced by the common parameter Region.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore.</p>
                     * @return DatabaseRegion <p>Database region: ap-guangzhou or ap-singapore. It cannot be replaced by the common parameter Region.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore.</p>
                     * 
                     */
                    std::string GetDatabaseRegion() const;

                    /**
                     * 设置<p>Database region: ap-guangzhou or ap-singapore. It cannot be replaced by the common parameter Region.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore.</p>
                     * @param _databaseRegion <p>Database region: ap-guangzhou or ap-singapore. It cannot be replaced by the common parameter Region.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore.</p>
                     * 
                     */
                    void SetDatabaseRegion(const std::string& _databaseRegion);

                    /**
                     * 判断参数 DatabaseRegion 是否已赋值
                     * @return DatabaseRegion 是否已赋值
                     * 
                     */
                    bool DatabaseRegionHasBeenSet() const;

                    /**
                     * 获取<p>ID of the project to bind. If omitted, no project is bound.</p><p>Project ID. If not specified, no project is bound. If specified, the project is bound after the database becomes READY, and the alias defaults to Name.</p>
                     * @return ProjectId <p>ID of the project to bind. If omitted, no project is bound.</p><p>Project ID. If not specified, no project is bound. If specified, the project is bound after the database becomes READY, and the alias defaults to Name.</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>ID of the project to bind. If omitted, no project is bound.</p><p>Project ID. If not specified, no project is bound. If specified, the project is bound after the database becomes READY, and the alias defaults to Name.</p>
                     * @param _projectId <p>ID of the project to bind. If omitted, no project is bound.</p><p>Project ID. If not specified, no project is bound. If specified, the project is bound after the database becomes READY, and the alias defaults to Name.</p>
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
                     * 获取<p>Binding alias. It takes effect only when ProjectId is specified. Default value: Name. It must be unique within the same project.</p><p>It takes effect only when ProjectId is also specified. Default value: Name. It must match ^[A-Za-z][A-Za-z0-9_]{0,62}$ and be unique within the same project.</p>
                     * @return Alias <p>Binding alias. It takes effect only when ProjectId is specified. Default value: Name. It must be unique within the same project.</p><p>It takes effect only when ProjectId is also specified. Default value: Name. It must match ^[A-Za-z][A-Za-z0-9_]{0,62}$ and be unique within the same project.</p>
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>Binding alias. It takes effect only when ProjectId is specified. Default value: Name. It must be unique within the same project.</p><p>It takes effect only when ProjectId is also specified. Default value: Name. It must match ^[A-Za-z][A-Za-z0-9_]{0,62}$ and be unique within the same project.</p>
                     * @param _alias <p>Binding alias. It takes effect only when ProjectId is specified. Default value: Name. It must be unique within the same project.</p><p>It takes effect only when ProjectId is also specified. Default value: Name. It must match ^[A-Za-z][A-Za-z0-9_]{0,62}$ and be unique within the same project.</p>
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>Display name. It can contain up to 128 characters. Default value: Name.</p><p>Display name. It can contain up to 128 characters. Default value: Name.</p>
                     * @return DisplayName <p>Display name. It can contain up to 128 characters. Default value: Name.</p><p>Display name. It can contain up to 128 characters. Default value: Name.</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Display name. It can contain up to 128 characters. Default value: Name.</p><p>Display name. It can contain up to 128 characters. Default value: Name.</p>
                     * @param _displayName <p>Display name. It can contain up to 128 characters. Default value: Name.</p><p>Display name. It can contain up to 128 characters. Default value: Name.</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID. It must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Database name. It must be 1–31 characters long, start with a lowercase letter, and contain only lowercase letters, digits, or underscores. Reserved words are not allowed.</p><p>Database name. It can contain up to 31 characters and must match ^[a-z][a-z0-9_]{0,30}$. Reserved words are not allowed.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Database region: ap-guangzhou or ap-singapore. It cannot be replaced by the common parameter Region.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore.</p>
                     */
                    std::string m_databaseRegion;
                    bool m_databaseRegionHasBeenSet;

                    /**
                     * <p>ID of the project to bind. If omitted, no project is bound.</p><p>Project ID. If not specified, no project is bound. If specified, the project is bound after the database becomes READY, and the alias defaults to Name.</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Binding alias. It takes effect only when ProjectId is specified. Default value: Name. It must be unique within the same project.</p><p>It takes effect only when ProjectId is also specified. Default value: Name. It must match ^[A-Za-z][A-Za-z0-9_]{0,62}$ and be unique within the same project.</p>
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>Display name. It can contain up to 128 characters. Default value: Name.</p><p>Display name. It can contain up to 128 characters. Default value: Name.</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEDATABASEREQUEST_H_
