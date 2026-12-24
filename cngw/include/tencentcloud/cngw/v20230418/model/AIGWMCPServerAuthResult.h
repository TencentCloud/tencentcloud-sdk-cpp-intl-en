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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERAUTHRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERAUTHRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWJWTAuthPluginConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOAuthAuthPluginConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWOIDCAuthPluginConfig.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway MCP Server authentication configuration details
                */
                class AIGWMCPServerAuthResult : public AbstractModel
                {
                public:
                    AIGWMCPServerAuthResult();
                    ~AIGWMCPServerAuthResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>MCP server authentication type.</p><p>Valid values:</p><ul><li>None: no authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * @return AuthType <p>MCP server authentication type.</p><p>Valid values:</p><ul><li>None: no authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * 
                     */
                    std::string GetAuthType() const;

                    /**
                     * 设置<p>MCP server authentication type.</p><p>Valid values:</p><ul><li>None: no authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * @param _authType <p>MCP server authentication type.</p><p>Valid values:</p><ul><li>None: no authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     * 
                     */
                    void SetAuthType(const std::string& _authType);

                    /**
                     * 判断参数 AuthType 是否已赋值
                     * @return AuthType 是否已赋值
                     * 
                     */
                    bool AuthTypeHasBeenSet() const;

                    /**
                     * 获取<p>JWT authentication configuration.</p>
                     * @return JWTAuthConfig <p>JWT authentication configuration.</p>
                     * 
                     */
                    AIGWJWTAuthPluginConfig GetJWTAuthConfig() const;

                    /**
                     * 设置<p>JWT authentication configuration.</p>
                     * @param _jWTAuthConfig <p>JWT authentication configuration.</p>
                     * 
                     */
                    void SetJWTAuthConfig(const AIGWJWTAuthPluginConfig& _jWTAuthConfig);

                    /**
                     * 判断参数 JWTAuthConfig 是否已赋值
                     * @return JWTAuthConfig 是否已赋值
                     * 
                     */
                    bool JWTAuthConfigHasBeenSet() const;

                    /**
                     * 获取<p>OAuth2 authentication configuration.</p>
                     * @return OAuthAuthConfig <p>OAuth2 authentication configuration.</p>
                     * 
                     */
                    AIGWOAuthAuthPluginConfig GetOAuthAuthConfig() const;

                    /**
                     * 设置<p>OAuth2 authentication configuration.</p>
                     * @param _oAuthAuthConfig <p>OAuth2 authentication configuration.</p>
                     * 
                     */
                    void SetOAuthAuthConfig(const AIGWOAuthAuthPluginConfig& _oAuthAuthConfig);

                    /**
                     * 判断参数 OAuthAuthConfig 是否已赋值
                     * @return OAuthAuthConfig 是否已赋值
                     * 
                     */
                    bool OAuthAuthConfigHasBeenSet() const;

                    /**
                     * 获取<p>OIDC authentication configuration.</p>
                     * @return OIDCAuthConfig <p>OIDC authentication configuration.</p>
                     * 
                     */
                    AIGWOIDCAuthPluginConfig GetOIDCAuthConfig() const;

                    /**
                     * 设置<p>OIDC authentication configuration.</p>
                     * @param _oIDCAuthConfig <p>OIDC authentication configuration.</p>
                     * 
                     */
                    void SetOIDCAuthConfig(const AIGWOIDCAuthPluginConfig& _oIDCAuthConfig);

                    /**
                     * 判断参数 OIDCAuthConfig 是否已赋值
                     * @return OIDCAuthConfig 是否已赋值
                     * 
                     */
                    bool OIDCAuthConfigHasBeenSet() const;

                private:

                    /**
                     * <p>MCP server authentication type.</p><p>Valid values:</p><ul><li>None: no authentication.</li><li>ApiKey: API Key authentication.</li></ul>
                     */
                    std::string m_authType;
                    bool m_authTypeHasBeenSet;

                    /**
                     * <p>JWT authentication configuration.</p>
                     */
                    AIGWJWTAuthPluginConfig m_jWTAuthConfig;
                    bool m_jWTAuthConfigHasBeenSet;

                    /**
                     * <p>OAuth2 authentication configuration.</p>
                     */
                    AIGWOAuthAuthPluginConfig m_oAuthAuthConfig;
                    bool m_oAuthAuthConfigHasBeenSet;

                    /**
                     * <p>OIDC authentication configuration.</p>
                     */
                    AIGWOIDCAuthPluginConfig m_oIDCAuthConfig;
                    bool m_oIDCAuthConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPSERVERAUTHRESULT_H_
