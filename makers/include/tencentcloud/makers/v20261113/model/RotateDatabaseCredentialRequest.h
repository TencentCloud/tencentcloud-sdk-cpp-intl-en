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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALREQUEST_H_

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
                * RotateDatabaseCredential request structure.
                */
                class RotateDatabaseCredentialRequest : public AbstractModel
                {
                public:
                    RotateDatabaseCredentialRequest();
                    ~RotateDatabaseCredentialRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID. It must belong to the current account.</p>
                     * @return ZoneId <p>Workspace ID. It must belong to the current account.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Workspace ID. It must belong to the current account.</p>
                     * @param _zoneId <p>Workspace ID. It must belong to the current account.</p>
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
                     * 获取<p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     * @param _databaseId <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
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
                     * 获取<p>PUBLISHABLE_KEY: rotates only the PublishableKey. SECRET_KEY: rotates only the SecretKey. ALL: rotates both keys. No default value.</p>
                     * @return CredentialType <p>PUBLISHABLE_KEY: rotates only the PublishableKey. SECRET_KEY: rotates only the SecretKey. ALL: rotates both keys. No default value.</p>
                     * 
                     */
                    std::string GetCredentialType() const;

                    /**
                     * 设置<p>PUBLISHABLE_KEY: rotates only the PublishableKey. SECRET_KEY: rotates only the SecretKey. ALL: rotates both keys. No default value.</p>
                     * @param _credentialType <p>PUBLISHABLE_KEY: rotates only the PublishableKey. SECRET_KEY: rotates only the SecretKey. ALL: rotates both keys. No default value.</p>
                     * 
                     */
                    void SetCredentialType(const std::string& _credentialType);

                    /**
                     * 判断参数 CredentialType 是否已赋值
                     * @return CredentialType 是否已赋值
                     * 
                     */
                    bool CredentialTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID. It must belong to the current account.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>ID of the platform-managed PostgreSQL database. The database must be in the READY state.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>PUBLISHABLE_KEY: rotates only the PublishableKey. SECRET_KEY: rotates only the SecretKey. ALL: rotates both keys. No default value.</p>
                     */
                    std::string m_credentialType;
                    bool m_credentialTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_ROTATEDATABASECREDENTIALREQUEST_H_
