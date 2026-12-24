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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWJWTAUTHPLUGINCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWJWTAUTHPLUGINCONFIG_H_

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
                * JWT authentication plugin configuration
                */
                class AIGWJWTAuthPluginConfig : public AbstractModel
                {
                public:
                    AIGWJWTAuthPluginConfig();
                    ~AIGWJWTAuthPluginConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of signed header names.</p>
                     * @return HeaderNames <p>List of signed header names.</p>
                     * 
                     */
                    std::vector<std::string> GetHeaderNames() const;

                    /**
                     * 设置<p>List of signed header names.</p>
                     * @param _headerNames <p>List of signed header names.</p>
                     * 
                     */
                    void SetHeaderNames(const std::vector<std::string>& _headerNames);

                    /**
                     * 判断参数 HeaderNames 是否已赋值
                     * @return HeaderNames 是否已赋值
                     * 
                     */
                    bool HeaderNamesHasBeenSet() const;

                    /**
                     * 获取<p>List of signed cookie names.</p>
                     * @return CookieNames <p>List of signed cookie names.</p>
                     * 
                     */
                    std::vector<std::string> GetCookieNames() const;

                    /**
                     * 设置<p>List of signed cookie names.</p>
                     * @param _cookieNames <p>List of signed cookie names.</p>
                     * 
                     */
                    void SetCookieNames(const std::vector<std::string>& _cookieNames);

                    /**
                     * 判断参数 CookieNames 是否已赋值
                     * @return CookieNames 是否已赋值
                     * 
                     */
                    bool CookieNamesHasBeenSet() const;

                    /**
                     * 获取<p>List of signed URL parameter names.</p>
                     * @return URIParamNames <p>List of signed URL parameter names.</p>
                     * 
                     */
                    std::vector<std::string> GetURIParamNames() const;

                    /**
                     * 设置<p>List of signed URL parameter names.</p>
                     * @param _uRIParamNames <p>List of signed URL parameter names.</p>
                     * 
                     */
                    void SetURIParamNames(const std::vector<std::string>& _uRIParamNames);

                    /**
                     * 判断参数 URIParamNames 是否已赋值
                     * @return URIParamNames 是否已赋值
                     * 
                     */
                    bool URIParamNamesHasBeenSet() const;

                    /**
                     * 获取<p>Consumer identifier.</p>
                     * @return KeyClaimName <p>Consumer identifier.</p>
                     * 
                     */
                    std::string GetKeyClaimName() const;

                    /**
                     * 设置<p>Consumer identifier.</p>
                     * @param _keyClaimName <p>Consumer identifier.</p>
                     * 
                     */
                    void SetKeyClaimName(const std::string& _keyClaimName);

                    /**
                     * 判断参数 KeyClaimName 是否已赋值
                     * @return KeyClaimName 是否已赋值
                     * 
                     */
                    bool KeyClaimNameHasBeenSet() const;

                    /**
                     * 获取<p>Standard consumer validation.</p><p>Enumeration values:</p><ul><li>exp: exp</li><li>nbf: nbf</li></ul>
                     * @return ClaimsToVerify <p>Standard consumer validation.</p><p>Enumeration values:</p><ul><li>exp: exp</li><li>nbf: nbf</li></ul>
                     * 
                     */
                    std::vector<std::string> GetClaimsToVerify() const;

                    /**
                     * 设置<p>Standard consumer validation.</p><p>Enumeration values:</p><ul><li>exp: exp</li><li>nbf: nbf</li></ul>
                     * @param _claimsToVerify <p>Standard consumer validation.</p><p>Enumeration values:</p><ul><li>exp: exp</li><li>nbf: nbf</li></ul>
                     * 
                     */
                    void SetClaimsToVerify(const std::vector<std::string>& _claimsToVerify);

                    /**
                     * 判断参数 ClaimsToVerify 是否已赋值
                     * @return ClaimsToVerify 是否已赋值
                     * 
                     */
                    bool ClaimsToVerifyHasBeenSet() const;

                    /**
                     * 获取<p>Maximum validity period.</p>
                     * @return MaximumExpiration <p>Maximum validity period.</p>
                     * 
                     */
                    int64_t GetMaximumExpiration() const;

                    /**
                     * 设置<p>Maximum validity period.</p>
                     * @param _maximumExpiration <p>Maximum validity period.</p>
                     * 
                     */
                    void SetMaximumExpiration(const int64_t& _maximumExpiration);

                    /**
                     * 判断参数 MaximumExpiration 是否已赋值
                     * @return MaximumExpiration 是否已赋值
                     * 
                     */
                    bool MaximumExpirationHasBeenSet() const;

                    /**
                     * 获取<p>Whether Base64 encoding is used.</p>
                     * @return SecretIsBase64 <p>Whether Base64 encoding is used.</p>
                     * 
                     */
                    bool GetSecretIsBase64() const;

                    /**
                     * 设置<p>Whether Base64 encoding is used.</p>
                     * @param _secretIsBase64 <p>Whether Base64 encoding is used.</p>
                     * 
                     */
                    void SetSecretIsBase64(const bool& _secretIsBase64);

                    /**
                     * 判断参数 SecretIsBase64 是否已赋值
                     * @return SecretIsBase64 是否已赋值
                     * 
                     */
                    bool SecretIsBase64HasBeenSet() const;

                    /**
                     * 获取<p>CORS preflight verification.</p>
                     * @return RunOnPreFlight <p>CORS preflight verification.</p>
                     * 
                     */
                    bool GetRunOnPreFlight() const;

                    /**
                     * 设置<p>CORS preflight verification.</p>
                     * @param _runOnPreFlight <p>CORS preflight verification.</p>
                     * 
                     */
                    void SetRunOnPreFlight(const bool& _runOnPreFlight);

                    /**
                     * 判断参数 RunOnPreFlight 是否已赋值
                     * @return RunOnPreFlight 是否已赋值
                     * 
                     */
                    bool RunOnPreFlightHasBeenSet() const;

                private:

                    /**
                     * <p>List of signed header names.</p>
                     */
                    std::vector<std::string> m_headerNames;
                    bool m_headerNamesHasBeenSet;

                    /**
                     * <p>List of signed cookie names.</p>
                     */
                    std::vector<std::string> m_cookieNames;
                    bool m_cookieNamesHasBeenSet;

                    /**
                     * <p>List of signed URL parameter names.</p>
                     */
                    std::vector<std::string> m_uRIParamNames;
                    bool m_uRIParamNamesHasBeenSet;

                    /**
                     * <p>Consumer identifier.</p>
                     */
                    std::string m_keyClaimName;
                    bool m_keyClaimNameHasBeenSet;

                    /**
                     * <p>Standard consumer validation.</p><p>Enumeration values:</p><ul><li>exp: exp</li><li>nbf: nbf</li></ul>
                     */
                    std::vector<std::string> m_claimsToVerify;
                    bool m_claimsToVerifyHasBeenSet;

                    /**
                     * <p>Maximum validity period.</p>
                     */
                    int64_t m_maximumExpiration;
                    bool m_maximumExpirationHasBeenSet;

                    /**
                     * <p>Whether Base64 encoding is used.</p>
                     */
                    bool m_secretIsBase64;
                    bool m_secretIsBase64HasBeenSet;

                    /**
                     * <p>CORS preflight verification.</p>
                     */
                    bool m_runOnPreFlight;
                    bool m_runOnPreFlightHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWJWTAUTHPLUGINCONFIG_H_
