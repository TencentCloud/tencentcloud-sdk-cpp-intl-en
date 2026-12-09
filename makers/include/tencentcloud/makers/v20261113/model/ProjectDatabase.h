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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_PROJECTDATABASE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_PROJECTDATABASE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Databases bound to the project
                */
                class ProjectDatabase : public AbstractModel
                {
                public:
                    ProjectDatabase();
                    ~ProjectDatabase() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Binding record ID, starting with pgbind-.</p>
                     * @return BindingId <p>Binding record ID, starting with pgbind-.</p>
                     * 
                     */
                    std::string GetBindingId() const;

                    /**
                     * 设置<p>Binding record ID, starting with pgbind-.</p>
                     * @param _bindingId <p>Binding record ID, starting with pgbind-.</p>
                     * 
                     */
                    void SetBindingId(const std::string& _bindingId);

                    /**
                     * 判断参数 BindingId 是否已赋值
                     * @return BindingId 是否已赋值
                     * 
                     */
                    bool BindingIdHasBeenSet() const;

                    /**
                     * 获取<p>Database ID</p>
                     * @return DatabaseId <p>Database ID</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>Database ID</p>
                     * @param _databaseId <p>Database ID</p>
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
                     * 获取<p>Database name</p>
                     * @return Name <p>Database name</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Database name</p>
                     * @param _name <p>Database name</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Display name</p>
                     * @return DisplayName <p>Display name</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 设置<p>Display name</p>
                     * @param _displayName <p>Display name</p>
                     * 
                     */
                    void SetDisplayName(const std::string& _displayName);

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>Database status</p>
                     * @return Status <p>Database status</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Database status</p>
                     * @param _status <p>Database status</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the database is set to read-only because the storage limit is exceeded.</p>
                     * @return StorageOverLimit <p>Indicates whether the database is set to read-only because the storage limit is exceeded.</p>
                     * 
                     */
                    bool GetStorageOverLimit() const;

                    /**
                     * 设置<p>Indicates whether the database is set to read-only because the storage limit is exceeded.</p>
                     * @param _storageOverLimit <p>Indicates whether the database is set to read-only because the storage limit is exceeded.</p>
                     * 
                     */
                    void SetStorageOverLimit(const bool& _storageOverLimit);

                    /**
                     * 判断参数 StorageOverLimit 是否已赋值
                     * @return StorageOverLimit 是否已赋值
                     * 
                     */
                    bool StorageOverLimitHasBeenSet() const;

                    /**
                     * 获取<p>Environment variable prefix</p>
                     * @return Alias <p>Environment variable prefix</p>
                     * 
                     */
                    std::string GetAlias() const;

                    /**
                     * 设置<p>Environment variable prefix</p>
                     * @param _alias <p>Environment variable prefix</p>
                     * 
                     */
                    void SetAlias(const std::string& _alias);

                    /**
                     * 判断参数 Alias 是否已赋值
                     * @return Alias 是否已赋值
                     * 
                     */
                    bool AliasHasBeenSet() const;

                    /**
                     * 获取<p>Data API address. This parameter is not returned if it does not exist.</p>
                     * @return DataApiUrl <p>Data API address. This parameter is not returned if it does not exist.</p>
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 设置<p>Data API address. This parameter is not returned if it does not exist.</p>
                     * @param _dataApiUrl <p>Data API address. This parameter is not returned if it does not exist.</p>
                     * 
                     */
                    void SetDataApiUrl(const std::string& _dataApiUrl);

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                private:

                    /**
                     * <p>Binding record ID, starting with pgbind-.</p>
                     */
                    std::string m_bindingId;
                    bool m_bindingIdHasBeenSet;

                    /**
                     * <p>Database ID</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Database name</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Display name</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Database status</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Indicates whether the database is set to read-only because the storage limit is exceeded.</p>
                     */
                    bool m_storageOverLimit;
                    bool m_storageOverLimitHasBeenSet;

                    /**
                     * <p>Environment variable prefix</p>
                     */
                    std::string m_alias;
                    bool m_aliasHasBeenSet;

                    /**
                     * <p>Data API address. This parameter is not returned if it does not exist.</p>
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_PROJECTDATABASE_H_
