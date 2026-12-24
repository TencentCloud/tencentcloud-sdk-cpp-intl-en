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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWGATEWAYVERIFYOAUTHCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWGATEWAYVERIFYOAUTHCONFIG_H_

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
                * AI gateway MCP Server OAuth2 signature verification configuration
                */
                class AIGWGatewayVerifyOAuthConfig : public AbstractModel
                {
                public:
                    AIGWGatewayVerifyOAuthConfig();
                    ~AIGWGatewayVerifyOAuthConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Token verification method.</p><p>Valid values:</p><ul><li>JWTJWKS: JWTJWKS</li><li>Introspection: Introspection</li></ul><p>After switching the method, fields specific to the other method do not take effect.</p>
                     * @return VerifyMethod <p>Token verification method.</p><p>Valid values:</p><ul><li>JWTJWKS: JWTJWKS</li><li>Introspection: Introspection</li></ul><p>After switching the method, fields specific to the other method do not take effect.</p>
                     * 
                     */
                    std::string GetVerifyMethod() const;

                    /**
                     * 设置<p>Token verification method.</p><p>Valid values:</p><ul><li>JWTJWKS: JWTJWKS</li><li>Introspection: Introspection</li></ul><p>After switching the method, fields specific to the other method do not take effect.</p>
                     * @param _verifyMethod <p>Token verification method.</p><p>Valid values:</p><ul><li>JWTJWKS: JWTJWKS</li><li>Introspection: Introspection</li></ul><p>After switching the method, fields specific to the other method do not take effect.</p>
                     * 
                     */
                    void SetVerifyMethod(const std::string& _verifyMethod);

                    /**
                     * 判断参数 VerifyMethod 是否已赋值
                     * @return VerifyMethod 是否已赋值
                     * 
                     */
                    bool VerifyMethodHasBeenSet() const;

                    /**
                     * 获取<p>Token issuer, used to verify iss. Required when VerifyMethod=JWTJWKS.</p>
                     * @return Issuer <p>Token issuer, used to verify iss. Required when VerifyMethod=JWTJWKS.</p>
                     * 
                     */
                    std::string GetIssuer() const;

                    /**
                     * 设置<p>Token issuer, used to verify iss. Required when VerifyMethod=JWTJWKS.</p>
                     * @param _issuer <p>Token issuer, used to verify iss. Required when VerifyMethod=JWTJWKS.</p>
                     * 
                     */
                    void SetIssuer(const std::string& _issuer);

                    /**
                     * 判断参数 Issuer 是否已赋值
                     * @return Issuer 是否已赋值
                     * 
                     */
                    bool IssuerHasBeenSet() const;

                    /**
                     * 获取<p>JWKS URL.</p><p>Input restrictions: required when VerifyMethod=JWTJWKS.</p>
                     * @return JwksUri <p>JWKS URL.</p><p>Input restrictions: required when VerifyMethod=JWTJWKS.</p>
                     * 
                     */
                    std::string GetJwksUri() const;

                    /**
                     * 设置<p>JWKS URL.</p><p>Input restrictions: required when VerifyMethod=JWTJWKS.</p>
                     * @param _jwksUri <p>JWKS URL.</p><p>Input restrictions: required when VerifyMethod=JWTJWKS.</p>
                     * 
                     */
                    void SetJwksUri(const std::string& _jwksUri);

                    /**
                     * 判断参数 JwksUri 是否已赋值
                     * @return JwksUri 是否已赋值
                     * 
                     */
                    bool JwksUriHasBeenSet() const;

                    /**
                     * 获取<p>Verifies aud.</p>
                     * @return Audience <p>Verifies aud.</p>
                     * 
                     */
                    std::string GetAudience() const;

                    /**
                     * 设置<p>Verifies aud.</p>
                     * @param _audience <p>Verifies aud.</p>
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
                     * 获取<p>JWKS cache duration in seconds. Default value: 3600. Must be greater than 0.</p><p>Default value: 3600</p>
                     * @return JwksCacheTtl <p>JWKS cache duration in seconds. Default value: 3600. Must be greater than 0.</p><p>Default value: 3600</p>
                     * 
                     */
                    uint64_t GetJwksCacheTtl() const;

                    /**
                     * 设置<p>JWKS cache duration in seconds. Default value: 3600. Must be greater than 0.</p><p>Default value: 3600</p>
                     * @param _jwksCacheTtl <p>JWKS cache duration in seconds. Default value: 3600. Must be greater than 0.</p><p>Default value: 3600</p>
                     * 
                     */
                    void SetJwksCacheTtl(const uint64_t& _jwksCacheTtl);

                    /**
                     * 判断参数 JwksCacheTtl 是否已赋值
                     * @return JwksCacheTtl 是否已赋值
                     * 
                     */
                    bool JwksCacheTtlHasBeenSet() const;

                    /**
                     * 获取<p>Token introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * @return IntrospectionEndpoint <p>Token introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * 
                     */
                    std::string GetIntrospectionEndpoint() const;

                    /**
                     * 设置<p>Token introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * @param _introspectionEndpoint <p>Token introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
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
                     * 获取<p>Client ID used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * @return IntrospectionClientId <p>Client ID used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * 
                     */
                    std::string GetIntrospectionClientId() const;

                    /**
                     * 设置<p>Client ID used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * @param _introspectionClientId <p>Client ID used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     * 
                     */
                    void SetIntrospectionClientId(const std::string& _introspectionClientId);

                    /**
                     * 判断参数 IntrospectionClientId 是否已赋值
                     * @return IntrospectionClientId 是否已赋值
                     * 
                     */
                    bool IntrospectionClientIdHasBeenSet() const;

                    /**
                     * 获取<p>Client Secret used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p><p>Encrypted for storage. Masked in queries regardless of the Enable status.</p>
                     * @return IntrospectionClientSecret <p>Client Secret used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p><p>Encrypted for storage. Masked in queries regardless of the Enable status.</p>
                     * 
                     */
                    std::string GetIntrospectionClientSecret() const;

                    /**
                     * 设置<p>Client Secret used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p><p>Encrypted for storage. Masked in queries regardless of the Enable status.</p>
                     * @param _introspectionClientSecret <p>Client Secret used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p><p>Encrypted for storage. Masked in queries regardless of the Enable status.</p>
                     * 
                     */
                    void SetIntrospectionClientSecret(const std::string& _introspectionClientSecret);

                    /**
                     * 判断参数 IntrospectionClientSecret 是否已赋值
                     * @return IntrospectionClientSecret 是否已赋值
                     * 
                     */
                    bool IntrospectionClientSecretHasBeenSet() const;

                    /**
                     * 获取<p>Introspection result cache duration in seconds.</p><p>Default value: 60</p><p>0 indicates no caching.</p>
                     * @return IntrospectionCacheTtl <p>Introspection result cache duration in seconds.</p><p>Default value: 60</p><p>0 indicates no caching.</p>
                     * 
                     */
                    uint64_t GetIntrospectionCacheTtl() const;

                    /**
                     * 设置<p>Introspection result cache duration in seconds.</p><p>Default value: 60</p><p>0 indicates no caching.</p>
                     * @param _introspectionCacheTtl <p>Introspection result cache duration in seconds.</p><p>Default value: 60</p><p>0 indicates no caching.</p>
                     * 
                     */
                    void SetIntrospectionCacheTtl(const uint64_t& _introspectionCacheTtl);

                    /**
                     * 判断参数 IntrospectionCacheTtl 是否已赋值
                     * @return IntrospectionCacheTtl 是否已赋值
                     * 
                     */
                    bool IntrospectionCacheTtlHasBeenSet() const;

                    /**
                     * 获取<p>Comma-separated scope allowlist. The token must match one of the scopes; otherwise, 401 is returned.</p>
                     * @return ScopeWhitelist <p>Comma-separated scope allowlist. The token must match one of the scopes; otherwise, 401 is returned.</p>
                     * 
                     */
                    std::string GetScopeWhitelist() const;

                    /**
                     * 设置<p>Comma-separated scope allowlist. The token must match one of the scopes; otherwise, 401 is returned.</p>
                     * @param _scopeWhitelist <p>Comma-separated scope allowlist. The token must match one of the scopes; otherwise, 401 is returned.</p>
                     * 
                     */
                    void SetScopeWhitelist(const std::string& _scopeWhitelist);

                    /**
                     * 判断参数 ScopeWhitelist 是否已赋值
                     * @return ScopeWhitelist 是否已赋值
                     * 
                     */
                    bool ScopeWhitelistHasBeenSet() const;

                    /**
                     * 获取<p>Header name from which the caller token is read.</p><p>Default value: Authorization</p>
                     * @return TokenHeader <p>Header name from which the caller token is read.</p><p>Default value: Authorization</p>
                     * 
                     */
                    std::string GetTokenHeader() const;

                    /**
                     * 设置<p>Header name from which the caller token is read.</p><p>Default value: Authorization</p>
                     * @param _tokenHeader <p>Header name from which the caller token is read.</p><p>Default value: Authorization</p>
                     * 
                     */
                    void SetTokenHeader(const std::string& _tokenHeader);

                    /**
                     * 判断参数 TokenHeader 是否已赋值
                     * @return TokenHeader 是否已赋值
                     * 
                     */
                    bool TokenHeaderHasBeenSet() const;

                private:

                    /**
                     * <p>Token verification method.</p><p>Valid values:</p><ul><li>JWTJWKS: JWTJWKS</li><li>Introspection: Introspection</li></ul><p>After switching the method, fields specific to the other method do not take effect.</p>
                     */
                    std::string m_verifyMethod;
                    bool m_verifyMethodHasBeenSet;

                    /**
                     * <p>Token issuer, used to verify iss. Required when VerifyMethod=JWTJWKS.</p>
                     */
                    std::string m_issuer;
                    bool m_issuerHasBeenSet;

                    /**
                     * <p>JWKS URL.</p><p>Input restrictions: required when VerifyMethod=JWTJWKS.</p>
                     */
                    std::string m_jwksUri;
                    bool m_jwksUriHasBeenSet;

                    /**
                     * <p>Verifies aud.</p>
                     */
                    std::string m_audience;
                    bool m_audienceHasBeenSet;

                    /**
                     * <p>JWKS cache duration in seconds. Default value: 3600. Must be greater than 0.</p><p>Default value: 3600</p>
                     */
                    uint64_t m_jwksCacheTtl;
                    bool m_jwksCacheTtlHasBeenSet;

                    /**
                     * <p>Token introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     */
                    std::string m_introspectionEndpoint;
                    bool m_introspectionEndpointHasBeenSet;

                    /**
                     * <p>Client ID used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p>
                     */
                    std::string m_introspectionClientId;
                    bool m_introspectionClientIdHasBeenSet;

                    /**
                     * <p>Client Secret used to call the introspection endpoint.</p><p>Input restrictions: required when VerifyMethod=Introspection.</p><p>Encrypted for storage. Masked in queries regardless of the Enable status.</p>
                     */
                    std::string m_introspectionClientSecret;
                    bool m_introspectionClientSecretHasBeenSet;

                    /**
                     * <p>Introspection result cache duration in seconds.</p><p>Default value: 60</p><p>0 indicates no caching.</p>
                     */
                    uint64_t m_introspectionCacheTtl;
                    bool m_introspectionCacheTtlHasBeenSet;

                    /**
                     * <p>Comma-separated scope allowlist. The token must match one of the scopes; otherwise, 401 is returned.</p>
                     */
                    std::string m_scopeWhitelist;
                    bool m_scopeWhitelistHasBeenSet;

                    /**
                     * <p>Header name from which the caller token is read.</p><p>Default value: Authorization</p>
                     */
                    std::string m_tokenHeader;
                    bool m_tokenHeaderHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWGATEWAYVERIFYOAUTHCONFIG_H_
