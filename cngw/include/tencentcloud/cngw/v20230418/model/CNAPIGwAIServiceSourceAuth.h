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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWAISERVICESOURCEAUTH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWAISERVICESOURCEAUTH_H_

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
                * AI service source authorization information.
                */
                class CNAPIGwAIServiceSourceAuth : public AbstractModel
                {
                public:
                    CNAPIGwAIServiceSourceAuth();
                    ~CNAPIGwAIServiceSourceAuth() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Account.</p>
                     * @return Username <p>Account.</p>
                     * 
                     */
                    std::string GetUsername() const;

                    /**
                     * 设置<p>Account.</p>
                     * @param _username <p>Account.</p>
                     * 
                     */
                    void SetUsername(const std::string& _username);

                    /**
                     * 判断参数 Username 是否已赋值
                     * @return Username 是否已赋值
                     * 
                     */
                    bool UsernameHasBeenSet() const;

                    /**
                     * 获取<p>Password.</p>
                     * @return Password <p>Password.</p>
                     * 
                     */
                    std::string GetPassword() const;

                    /**
                     * 设置<p>Password.</p>
                     * @param _password <p>Password.</p>
                     * 
                     */
                    void SetPassword(const std::string& _password);

                    /**
                     * 判断参数 Password 是否已赋值
                     * @return Password 是否已赋值
                     * 
                     */
                    bool PasswordHasBeenSet() const;

                    /**
                     * 获取<p>Access Token.</p>
                     * @return AccessToken <p>Access Token.</p>
                     * 
                     */
                    std::string GetAccessToken() const;

                    /**
                     * 设置<p>Access Token.</p>
                     * @param _accessToken <p>Access Token.</p>
                     * 
                     */
                    void SetAccessToken(const std::string& _accessToken);

                    /**
                     * 判断参数 AccessToken 是否已赋值
                     * @return AccessToken 是否已赋值
                     * 
                     */
                    bool AccessTokenHasBeenSet() const;

                private:

                    /**
                     * <p>Account.</p>
                     */
                    std::string m_username;
                    bool m_usernameHasBeenSet;

                    /**
                     * <p>Password.</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                    /**
                     * <p>Access Token.</p>
                     */
                    std::string m_accessToken;
                    bool m_accessTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWAISERVICESOURCEAUTH_H_
