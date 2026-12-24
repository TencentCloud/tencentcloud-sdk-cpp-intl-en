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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWJWTCREDENTIALCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWJWTCREDENTIALCONFIG_H_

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
                * AI gateway JWT credential material configuration
                */
                class AIGWJWTCredentialConfig : public AbstractModel
                {
                public:
                    AIGWJWTCredentialConfig();
                    ~AIGWJWTCredentialConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Signature algorithm. Valid values: HS256, HS384, HS512, RS256, RS384, RS512, ES256, ES384, and ES512.</p>
                     * @return Algorithm <p>Signature algorithm. Valid values: HS256, HS384, HS512, RS256, RS384, RS512, ES256, ES384, and ES512.</p>
                     * 
                     */
                    std::string GetAlgorithm() const;

                    /**
                     * 设置<p>Signature algorithm. Valid values: HS256, HS384, HS512, RS256, RS384, RS512, ES256, ES384, and ES512.</p>
                     * @param _algorithm <p>Signature algorithm. Valid values: HS256, HS384, HS512, RS256, RS384, RS512, ES256, ES384, and ES512.</p>
                     * 
                     */
                    void SetAlgorithm(const std::string& _algorithm);

                    /**
                     * 判断参数 Algorithm 是否已赋值
                     * @return Algorithm 是否已赋值
                     * 
                     */
                    bool AlgorithmHasBeenSet() const;

                    /**
                     * 获取<p>JWT consumer identifier, iss claim.</p>
                     * @return Key <p>JWT consumer identifier, iss claim.</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>JWT consumer identifier, iss claim.</p>
                     * @param _key <p>JWT consumer identifier, iss claim.</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Public key in PEM format for RS/ES. Required only when Algorithm is RS256/RS384/RS512/ES256/ES384/ES512. Leave empty for HS*.</p>
                     * @return RSAPublicKey <p>Public key in PEM format for RS/ES. Required only when Algorithm is RS256/RS384/RS512/ES256/ES384/ES512. Leave empty for HS*.</p>
                     * 
                     */
                    std::string GetRSAPublicKey() const;

                    /**
                     * 设置<p>Public key in PEM format for RS/ES. Required only when Algorithm is RS256/RS384/RS512/ES256/ES384/ES512. Leave empty for HS*.</p>
                     * @param _rSAPublicKey <p>Public key in PEM format for RS/ES. Required only when Algorithm is RS256/RS384/RS512/ES256/ES384/ES512. Leave empty for HS*.</p>
                     * 
                     */
                    void SetRSAPublicKey(const std::string& _rSAPublicKey);

                    /**
                     * 判断参数 RSAPublicKey 是否已赋值
                     * @return RSAPublicKey 是否已赋值
                     * 
                     */
                    bool RSAPublicKeyHasBeenSet() const;

                    /**
                     * 获取<p>HS symmetric key. Required only when Algorithm is HS256/HS384/HS512. Leave empty for RS/ES*.</p>
                     * @return Secret <p>HS symmetric key. Required only when Algorithm is HS256/HS384/HS512. Leave empty for RS/ES*.</p>
                     * 
                     */
                    std::string GetSecret() const;

                    /**
                     * 设置<p>HS symmetric key. Required only when Algorithm is HS256/HS384/HS512. Leave empty for RS/ES*.</p>
                     * @param _secret <p>HS symmetric key. Required only when Algorithm is HS256/HS384/HS512. Leave empty for RS/ES*.</p>
                     * 
                     */
                    void SetSecret(const std::string& _secret);

                    /**
                     * 判断参数 Secret 是否已赋值
                     * @return Secret 是否已赋值
                     * 
                     */
                    bool SecretHasBeenSet() const;

                private:

                    /**
                     * <p>Signature algorithm. Valid values: HS256, HS384, HS512, RS256, RS384, RS512, ES256, ES384, and ES512.</p>
                     */
                    std::string m_algorithm;
                    bool m_algorithmHasBeenSet;

                    /**
                     * <p>JWT consumer identifier, iss claim.</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Public key in PEM format for RS/ES. Required only when Algorithm is RS256/RS384/RS512/ES256/ES384/ES512. Leave empty for HS*.</p>
                     */
                    std::string m_rSAPublicKey;
                    bool m_rSAPublicKeyHasBeenSet;

                    /**
                     * <p>HS symmetric key. Required only when Algorithm is HS256/HS384/HS512. Leave empty for RS/ES*.</p>
                     */
                    std::string m_secret;
                    bool m_secretHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWJWTCREDENTIALCONFIG_H_
