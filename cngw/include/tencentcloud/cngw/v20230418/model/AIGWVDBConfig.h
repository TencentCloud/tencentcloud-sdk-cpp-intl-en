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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWVDBCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWVDBCONFIG_H_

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
                * vdb configuration information.
                */
                class AIGWVDBConfig : public AbstractModel
                {
                public:
                    AIGWVDBConfig();
                    ~AIGWVDBConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Request URL.</p>
                     * @return Host <p>Request URL.</p>
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置<p>Request URL.</p>
                     * @param _host <p>Request URL.</p>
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
                     * 获取<p>API key</p>
                     * @return ApiKey <p>API key</p>
                     * 
                     */
                    std::string GetApiKey() const;

                    /**
                     * 设置<p>API key</p>
                     * @param _apiKey <p>API key</p>
                     * 
                     */
                    void SetApiKey(const std::string& _apiKey);

                    /**
                     * 判断参数 ApiKey 是否已赋值
                     * @return ApiKey 是否已赋值
                     * 
                     */
                    bool ApiKeyHasBeenSet() const;

                    /**
                     * 获取<p>vdb database.</p>
                     * @return Database <p>vdb database.</p>
                     * 
                     */
                    std::string GetDatabase() const;

                    /**
                     * 设置<p>vdb database.</p>
                     * @param _database <p>vdb database.</p>
                     * 
                     */
                    void SetDatabase(const std::string& _database);

                    /**
                     * 判断参数 Database 是否已赋值
                     * @return Database 是否已赋值
                     * 
                     */
                    bool DatabaseHasBeenSet() const;

                    /**
                     * 获取<p>vdb account.</p>
                     * @return Account <p>vdb account.</p>
                     * 
                     */
                    std::string GetAccount() const;

                    /**
                     * 设置<p>vdb account.</p>
                     * @param _account <p>vdb account.</p>
                     * 
                     */
                    void SetAccount(const std::string& _account);

                    /**
                     * 判断参数 Account 是否已赋值
                     * @return Account 是否已赋值
                     * 
                     */
                    bool AccountHasBeenSet() const;

                    /**
                     * 获取<p>Vector database type.</p><p>Valid values:</p><ul><li>ExternalVDB: Fixed to an external VDB cluster.</li></ul>
                     * @return Type <p>Vector database type.</p><p>Valid values:</p><ul><li>ExternalVDB: Fixed to an external VDB cluster.</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Vector database type.</p><p>Valid values:</p><ul><li>ExternalVDB: Fixed to an external VDB cluster.</li></ul>
                     * @param _type <p>Vector database type.</p><p>Valid values:</p><ul><li>ExternalVDB: Fixed to an external VDB cluster.</li></ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>VDB reference ID.</p>
                     * @return VDBConfigId <p>VDB reference ID.</p>
                     * 
                     */
                    std::string GetVDBConfigId() const;

                    /**
                     * 设置<p>VDB reference ID.</p>
                     * @param _vDBConfigId <p>VDB reference ID.</p>
                     * 
                     */
                    void SetVDBConfigId(const std::string& _vDBConfigId);

                    /**
                     * 判断参数 VDBConfigId 是否已赋值
                     * @return VDBConfigId 是否已赋值
                     * 
                     */
                    bool VDBConfigIdHasBeenSet() const;

                    /**
                     * 获取<p>VDB reference configuration name.</p>
                     * @return VDBConfigName <p>VDB reference configuration name.</p>
                     * 
                     */
                    std::string GetVDBConfigName() const;

                    /**
                     * 设置<p>VDB reference configuration name.</p>
                     * @param _vDBConfigName <p>VDB reference configuration name.</p>
                     * 
                     */
                    void SetVDBConfigName(const std::string& _vDBConfigName);

                    /**
                     * 判断参数 VDBConfigName 是否已赋值
                     * @return VDBConfigName 是否已赋值
                     * 
                     */
                    bool VDBConfigNameHasBeenSet() const;

                private:

                    /**
                     * <p>Request URL.</p>
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>API key</p>
                     */
                    std::string m_apiKey;
                    bool m_apiKeyHasBeenSet;

                    /**
                     * <p>vdb database.</p>
                     */
                    std::string m_database;
                    bool m_databaseHasBeenSet;

                    /**
                     * <p>vdb account.</p>
                     */
                    std::string m_account;
                    bool m_accountHasBeenSet;

                    /**
                     * <p>Vector database type.</p><p>Valid values:</p><ul><li>ExternalVDB: Fixed to an external VDB cluster.</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>VDB reference ID.</p>
                     */
                    std::string m_vDBConfigId;
                    bool m_vDBConfigIdHasBeenSet;

                    /**
                     * <p>VDB reference configuration name.</p>
                     */
                    std::string m_vDBConfigName;
                    bool m_vDBConfigNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWVDBCONFIG_H_
