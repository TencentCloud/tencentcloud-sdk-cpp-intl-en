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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWREDISCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWREDISCONFIG_H_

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
                * Exact cache redis configuration.
                */
                class AIGWRedisConfig : public AbstractModel
                {
                public:
                    AIGWRedisConfig();
                    ~AIGWRedisConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Host</p>
                     * @return Host <p>Host</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>Host</p>
                     * @param _host <p>Host</p>
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>Port.</p>
                     * @return Port <p>Port.</p>
                     * 
                     */
                    int64_t GetPort() const;

                    /**
                     * 设置<p>Port.</p>
                     * @param _port <p>Port.</p>
                     * 
                     */
                    void SetPort(const int64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>Username.</p>
                     * @return Username <p>Username.</p>
                     * 
                     */
                    std::string GetUsername() const;

                    /**
                     * 设置<p>Username.</p>
                     * @param _username <p>Username.</p>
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
                     * 获取<p>Redis configuration ID.</p>
                     * @return RedisConfigId <p>Redis configuration ID.</p>
                     * 
                     */
                    std::string GetRedisConfigId() const;

                    /**
                     * 设置<p>Redis configuration ID.</p>
                     * @param _redisConfigId <p>Redis configuration ID.</p>
                     * 
                     */
                    void SetRedisConfigId(const std::string& _redisConfigId);

                    /**
                     * 判断参数 RedisConfigId 是否已赋值
                     * @return RedisConfigId 是否已赋值
                     * 
                     */
                    bool RedisConfigIdHasBeenSet() const;

                    /**
                     * 获取<p>Redis deployment type, such as standalone or cluster.</p>
                     * @return Type <p>Redis deployment type, such as standalone or cluster.</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Redis deployment type, such as standalone or cluster.</p>
                     * @param _type <p>Redis deployment type, such as standalone or cluster.</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * <p>Host</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>Port.</p>
                     */
                    int64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Username.</p>
                     */
                    std::string m_username;
                    bool m_usernameHasBeenSet;

                    /**
                     * <p>Password.</p>
                     */
                    std::string m_password;
                    bool m_passwordHasBeenSet;

                    /**
                     * <p>Redis configuration ID.</p>
                     */
                    std::string m_redisConfigId;
                    bool m_redisConfigIdHasBeenSet;

                    /**
                     * <p>Redis deployment type, such as standalone or cluster.</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWREDISCONFIG_H_
