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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALRESPONSE_H_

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
                * RevealDatabaseCredential response structure.
                */
                class RevealDatabaseCredentialResponse : public AbstractModel
                {
                public:
                    RevealDatabaseCredentialResponse();
                    ~RevealDatabaseCredentialResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the platform-managed PostgreSQL database.</p><p>Database ID.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database.</p><p>Database ID.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>Fixed to authenticator.</p><p>Fixed authenticator.</p>
                     * @return Scope <p>Fixed to authenticator.</p><p>Fixed authenticator.</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Public key of the Data API, starting with pk_. If it does not exist, this parameter is not returned.</p><p>Starts with pk_. If it does not exist in the ledger, this parameter is not returned.</p>
                     * @return PublishableKey <p>Public key of the Data API, starting with pk_. If it does not exist, this parameter is not returned.</p><p>Starts with pk_. If it does not exist in the ledger, this parameter is not returned.</p>
                     * 
                     */
                    std::string GetPublishableKey() const;

                    /**
                     * 判断参数 PublishableKey 是否已赋值
                     * @return PublishableKey 是否已赋值
                     * 
                     */
                    bool PublishableKeyHasBeenSet() const;

                    /**
                     * 获取<p>Used only on the server, starting with sk_. If it does not exist, this parameter is not returned.</p><p>Starts with sk_. Can only be placed on the server. If it does not exist in the ledger, this parameter is not returned.</p>
                     * @return SecretKey <p>Used only on the server, starting with sk_. If it does not exist, this parameter is not returned.</p><p>Starts with sk_. Can only be placed on the server. If it does not exist in the ledger, this parameter is not returned.</p>
                     * 
                     */
                    std::string GetSecretKey() const;

                    /**
                     * 判断参数 SecretKey 是否已赋值
                     * @return SecretKey 是否已赋值
                     * 
                     */
                    bool SecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>Hostname of the Data API. If it is unavailable, this parameter is not returned.</p><p>Hostname of the Data API.</p>
                     * @return DataApiHost <p>Hostname of the Data API. If it is unavailable, this parameter is not returned.</p><p>Hostname of the Data API.</p>
                     * 
                     */
                    std::string GetDataApiHost() const;

                    /**
                     * 判断参数 DataApiHost 是否已赋值
                     * @return DataApiHost 是否已赋值
                     * 
                     */
                    bool DataApiHostHasBeenSet() const;

                    /**
                     * 获取<p>Address of the Data API. If it is unavailable, this parameter is not returned.</p><p>https://{DataApiHost}/rest/v1</p>
                     * @return DataApiUrl <p>Address of the Data API. If it is unavailable, this parameter is not returned.</p><p>https://{DataApiHost}/rest/v1</p>
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the platform-managed PostgreSQL database.</p><p>Database ID.</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Fixed to authenticator.</p><p>Fixed authenticator.</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Public key of the Data API, starting with pk_. If it does not exist, this parameter is not returned.</p><p>Starts with pk_. If it does not exist in the ledger, this parameter is not returned.</p>
                     */
                    std::string m_publishableKey;
                    bool m_publishableKeyHasBeenSet;

                    /**
                     * <p>Used only on the server, starting with sk_. If it does not exist, this parameter is not returned.</p><p>Starts with sk_. Can only be placed on the server. If it does not exist in the ledger, this parameter is not returned.</p>
                     */
                    std::string m_secretKey;
                    bool m_secretKeyHasBeenSet;

                    /**
                     * <p>Hostname of the Data API. If it is unavailable, this parameter is not returned.</p><p>Hostname of the Data API.</p>
                     */
                    std::string m_dataApiHost;
                    bool m_dataApiHostHasBeenSet;

                    /**
                     * <p>Address of the Data API. If it is unavailable, this parameter is not returned.</p><p>https://{DataApiHost}/rest/v1</p>
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_REVEALDATABASECREDENTIALRESPONSE_H_
