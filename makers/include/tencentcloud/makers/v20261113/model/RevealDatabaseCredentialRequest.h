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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALREQUEST_H_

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
                * RevealDatabaseCredential request structure.
                */
                class RevealDatabaseCredentialRequest : public AbstractModel
                {
                public:
                    RevealDatabaseCredentialRequest();
                    ~RevealDatabaseCredentialRequest() = default;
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
                     * 获取<p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p><p>Database ID. The database must be READY.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p><p>Database ID. The database must be READY.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p><p>Database ID. The database must be READY.</p>
                     * @param _databaseId <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p><p>Database ID. The database must be READY.</p>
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
                     * 获取<p>Credential scope. Only `authenticator` is accepted. Default value: `authenticator`.</p><p>Only `authenticator` is accepted. If not passed, the default value `authenticator` is used.</p>
                     * @return Scope <p>Credential scope. Only `authenticator` is accepted. Default value: `authenticator`.</p><p>Only `authenticator` is accepted. If not passed, the default value `authenticator` is used.</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>Credential scope. Only `authenticator` is accepted. Default value: `authenticator`.</p><p>Only `authenticator` is accepted. If not passed, the default value `authenticator` is used.</p>
                     * @param _scope <p>Credential scope. Only `authenticator` is accepted. Default value: `authenticator`.</p><p>Only `authenticator` is accepted. If not passed, the default value `authenticator` is used.</p>
                     * 
                     */
                    void SetScope(const std::string& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID, which must belong to the current account.</p><p>Makers site ID. The site guard is used to confirm that the site belongs to the current account.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p><p>Database ID. The database must be READY.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Credential scope. Only `authenticator` is accepted. Default value: `authenticator`.</p><p>Only `authenticator` is accepted. If not passed, the default value `authenticator` is used.</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALREQUEST_H_
