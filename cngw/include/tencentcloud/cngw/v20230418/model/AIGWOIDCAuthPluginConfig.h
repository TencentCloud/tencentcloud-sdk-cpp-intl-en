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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWOIDCAUTHPLUGINCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWOIDCAUTHPLUGINCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * OIDC authentication plugin configuration on the resource side.
                */
                class AIGWOIDCAuthPluginConfig : public AbstractModel
                {
                public:
                    AIGWOIDCAuthPluginConfig();
                    ~AIGWOIDCAuthPluginConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Target audience.</p>
                     * @return Audience <p>Target audience.</p>
                     * 
                     */
                    std::string GetAudience() const;

                    /**
                     * 设置<p>Target audience.</p>
                     * @param _audience <p>Target audience.</p>
                     * 
                     */
                    void SetAudience(const std::string& _audience);

                    /**
                     * 判断参数 Audience 是否已赋值
                     * @return Audience 是否已赋值
                     * 
                     */
                    bool AudienceHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is BearerOnly.</p><p>Currently, it can only be true.</p>
                     * @return BearerOnly <p>Whether it is BearerOnly.</p><p>Currently, it can only be true.</p>
                     * 
                     */
                    bool GetBearerOnly() const;

                    /**
                     * 设置<p>Whether it is BearerOnly.</p><p>Currently, it can only be true.</p>
                     * @param _bearerOnly <p>Whether it is BearerOnly.</p><p>Currently, it can only be true.</p>
                     * 
                     */
                    void SetBearerOnly(const bool& _bearerOnly);

                    /**
                     * 判断参数 BearerOnly 是否已赋值
                     * @return BearerOnly 是否已赋值
                     * 
                     */
                    bool BearerOnlyHasBeenSet() const;

                    /**
                     * 获取<p>Authorization scope.</p>
                     * @return Scopes <p>Authorization scope.</p>
                     * 
                     */
                    std::vector<std::string> GetScopes() const;

                    /**
                     * 设置<p>Authorization scope.</p>
                     * @param _scopes <p>Authorization scope.</p>
                     * 
                     */
                    void SetScopes(const std::vector<std::string>& _scopes);

                    /**
                     * 判断参数 Scopes 是否已赋值
                     * @return Scopes 是否已赋值
                     * 
                     */
                    bool ScopesHasBeenSet() const;

                    /**
                     * 获取<p>Consumer identifier.</p>
                     * @return ConsumerClaim <p>Consumer identifier.</p>
                     * 
                     */
                    std::string GetConsumerClaim() const;

                    /**
                     * 设置<p>Consumer identifier.</p>
                     * @param _consumerClaim <p>Consumer identifier.</p>
                     * 
                     */
                    void SetConsumerClaim(const std::string& _consumerClaim);

                    /**
                     * 判断参数 ConsumerClaim 是否已赋值
                     * @return ConsumerClaim 是否已赋值
                     * 
                     */
                    bool ConsumerClaimHasBeenSet() const;

                    /**
                     * 获取<p>Authentication realm.</p>
                     * @return Realm <p>Authentication realm.</p>
                     * 
                     */
                    std::string GetRealm() const;

                    /**
                     * 设置<p>Authentication realm.</p>
                     * @param _realm <p>Authentication realm.</p>
                     * 
                     */
                    void SetRealm(const std::string& _realm);

                    /**
                     * 判断参数 Realm 是否已赋值
                     * @return Realm 是否已赋值
                     * 
                     */
                    bool RealmHasBeenSet() const;

                    /**
                     * 获取<p>Timeout period.</p>
                     * @return Timeout <p>Timeout period.</p>
                     * 
                     */
                    uint64_t GetTimeout() const;

                    /**
                     * 设置<p>Timeout period.</p>
                     * @param _timeout <p>Timeout period.</p>
                     * 
                     */
                    void SetTimeout(const uint64_t& _timeout);

                    /**
                     * 判断参数 Timeout 是否已赋值
                     * @return Timeout 是否已赋值
                     * 
                     */
                    bool TimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Token endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_post: client_secret_post</li><li>client_secret_basic: client_secret_basic</li><li>private_key_jwt: private_key_jwt</li></ul>
                     * @return TokenEndpointAuthMethod <p>Token endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_post: client_secret_post</li><li>client_secret_basic: client_secret_basic</li><li>private_key_jwt: private_key_jwt</li></ul>
                     * 
                     */
                    std::string GetTokenEndpointAuthMethod() const;

                    /**
                     * 设置<p>Token endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_post: client_secret_post</li><li>client_secret_basic: client_secret_basic</li><li>private_key_jwt: private_key_jwt</li></ul>
                     * @param _tokenEndpointAuthMethod <p>Token endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_post: client_secret_post</li><li>client_secret_basic: client_secret_basic</li><li>private_key_jwt: private_key_jwt</li></ul>
                     * 
                     */
                    void SetTokenEndpointAuthMethod(const std::string& _tokenEndpointAuthMethod);

                    /**
                     * 判断参数 TokenEndpointAuthMethod 是否已赋值
                     * @return TokenEndpointAuthMethod 是否已赋值
                     * 
                     */
                    bool TokenEndpointAuthMethodHasBeenSet() const;

                    /**
                     * 获取<p>Token introspection endpoint.</p>
                     * @return IntrospectionEndpoint <p>Token introspection endpoint.</p>
                     * 
                     */
                    std::string GetIntrospectionEndpoint() const;

                    /**
                     * 设置<p>Token introspection endpoint.</p>
                     * @param _introspectionEndpoint <p>Token introspection endpoint.</p>
                     * 
                     */
                    void SetIntrospectionEndpoint(const std::string& _introspectionEndpoint);

                    /**
                     * 判断参数 IntrospectionEndpoint 是否已赋值
                     * @return IntrospectionEndpoint 是否已赋值
                     * 
                     */
                    bool IntrospectionEndpointHasBeenSet() const;

                    /**
                     * 获取<p>Token introspection endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_basic: client_secret_basic</li><li>client_secret_post: client_secret_post</li></ul>
                     * @return IntrospectionEndpointAuthMethod <p>Token introspection endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_basic: client_secret_basic</li><li>client_secret_post: client_secret_post</li></ul>
                     * 
                     */
                    std::string GetIntrospectionEndpointAuthMethod() const;

                    /**
                     * 设置<p>Token introspection endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_basic: client_secret_basic</li><li>client_secret_post: client_secret_post</li></ul>
                     * @param _introspectionEndpointAuthMethod <p>Token introspection endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_basic: client_secret_basic</li><li>client_secret_post: client_secret_post</li></ul>
                     * 
                     */
                    void SetIntrospectionEndpointAuthMethod(const std::string& _introspectionEndpointAuthMethod);

                    /**
                     * 判断参数 IntrospectionEndpointAuthMethod 是否已赋值
                     * @return IntrospectionEndpointAuthMethod 是否已赋值
                     * 
                     */
                    bool IntrospectionEndpointAuthMethodHasBeenSet() const;

                    /**
                     * 获取<p>Issuer URL.</p>
                     * @return IssuerURL <p>Issuer URL.</p>
                     * 
                     */
                    std::string GetIssuerURL() const;

                    /**
                     * 设置<p>Issuer URL.</p>
                     * @param _issuerURL <p>Issuer URL.</p>
                     * 
                     */
                    void SetIssuerURL(const std::string& _issuerURL);

                    /**
                     * 判断参数 IssuerURL 是否已赋值
                     * @return IssuerURL 是否已赋值
                     * 
                     */
                    bool IssuerURLHasBeenSet() const;

                    /**
                     * 获取<p>Client ID.</p>
                     * @return ClientId <p>Client ID.</p>
                     * 
                     */
                    std::string GetClientId() const;

                    /**
                     * 设置<p>Client ID.</p>
                     * @param _clientId <p>Client ID.</p>
                     * 
                     */
                    void SetClientId(const std::string& _clientId);

                    /**
                     * 判断参数 ClientId 是否已赋值
                     * @return ClientId 是否已赋值
                     * 
                     */
                    bool ClientIdHasBeenSet() const;

                    /**
                     * 获取<p>Client secret.</p>
                     * @return ClientSecret <p>Client secret.</p>
                     * 
                     */
                    std::string GetClientSecret() const;

                    /**
                     * 设置<p>Client secret.</p>
                     * @param _clientSecret <p>Client secret.</p>
                     * 
                     */
                    void SetClientSecret(const std::string& _clientSecret);

                    /**
                     * 判断参数 ClientSecret 是否已赋值
                     * @return ClientSecret 是否已赋值
                     * 
                     */
                    bool ClientSecretHasBeenSet() const;

                private:

                    /**
                     * <p>Target audience.</p>
                     */
                    std::string m_audience;
                    bool m_audienceHasBeenSet;

                    /**
                     * <p>Whether it is BearerOnly.</p><p>Currently, it can only be true.</p>
                     */
                    bool m_bearerOnly;
                    bool m_bearerOnlyHasBeenSet;

                    /**
                     * <p>Authorization scope.</p>
                     */
                    std::vector<std::string> m_scopes;
                    bool m_scopesHasBeenSet;

                    /**
                     * <p>Consumer identifier.</p>
                     */
                    std::string m_consumerClaim;
                    bool m_consumerClaimHasBeenSet;

                    /**
                     * <p>Authentication realm.</p>
                     */
                    std::string m_realm;
                    bool m_realmHasBeenSet;

                    /**
                     * <p>Timeout period.</p>
                     */
                    uint64_t m_timeout;
                    bool m_timeoutHasBeenSet;

                    /**
                     * <p>Token endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_post: client_secret_post</li><li>client_secret_basic: client_secret_basic</li><li>private_key_jwt: private_key_jwt</li></ul>
                     */
                    std::string m_tokenEndpointAuthMethod;
                    bool m_tokenEndpointAuthMethodHasBeenSet;

                    /**
                     * <p>Token introspection endpoint.</p>
                     */
                    std::string m_introspectionEndpoint;
                    bool m_introspectionEndpointHasBeenSet;

                    /**
                     * <p>Token introspection endpoint authentication method.</p><p>Valid values:</p><ul><li>client_secret_basic: client_secret_basic</li><li>client_secret_post: client_secret_post</li></ul>
                     */
                    std::string m_introspectionEndpointAuthMethod;
                    bool m_introspectionEndpointAuthMethodHasBeenSet;

                    /**
                     * <p>Issuer URL.</p>
                     */
                    std::string m_issuerURL;
                    bool m_issuerURLHasBeenSet;

                    /**
                     * <p>Client ID.</p>
                     */
                    std::string m_clientId;
                    bool m_clientIdHasBeenSet;

                    /**
                     * <p>Client secret.</p>
                     */
                    std::string m_clientSecret;
                    bool m_clientSecretHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWOIDCAUTHPLUGINCONFIG_H_
