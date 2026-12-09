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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DATABASE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DATABASE_H_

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
                * Platform-managed PostgreSQL database
                */
                class Database : public AbstractModel
                {
                public:
                    Database();
                    ~Database() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ID of the platform-managed PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits.</p>
                     * @return DatabaseId <p>ID of the platform-managed PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits.</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 设置<p>ID of the platform-managed PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits.</p>
                     * @param _databaseId <p>ID of the platform-managed PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits.</p>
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
                     * 获取<p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     * @return Plan <p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     * 
                     */
                    std::string GetPlan() const;

                    /**
                     * 设置<p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     * @param _plan <p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     * 
                     */
                    void SetPlan(const std::string& _plan);

                    /**
                     * 判断参数 Plan 是否已赋值
                     * @return Plan 是否已赋值
                     * 
                     */
                    bool PlanHasBeenSet() const;

                    /**
                     * 获取<p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the common parameter Region.</p>
                     * @return Region <p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the common parameter Region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the common parameter Region.</p>
                     * @param _region <p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the common parameter Region.</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>Site to which the database belongs</p>
                     * @return ZoneId <p>Site to which the database belongs</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Site to which the database belongs</p>
                     * @param _zoneId <p>Site to which the database belongs</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p>
                     * @return Status <p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p>
                     * @param _status <p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p>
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
                     * 获取<p>Failure code. Empty when the operation succeeds.</p>
                     * @return FailureCode <p>Failure code. Empty when the operation succeeds.</p>
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 设置<p>Failure code. Empty when the operation succeeds.</p>
                     * @param _failureCode <p>Failure code. Empty when the operation succeeds.</p>
                     * 
                     */
                    void SetFailureCode(const std::string& _failureCode);

                    /**
                     * 判断参数 FailureCode 是否已赋值
                     * @return FailureCode 是否已赋值
                     * 
                     */
                    bool FailureCodeHasBeenSet() const;

                    /**
                     * 获取<p>Whether the database is set to read-only when the storage quota is reached. If the query fails, this parameter is set to false.</p>
                     * @return StorageOverLimit <p>Whether the database is set to read-only when the storage quota is reached. If the query fails, this parameter is set to false.</p>
                     * 
                     */
                    bool GetStorageOverLimit() const;

                    /**
                     * 设置<p>Whether the database is set to read-only when the storage quota is reached. If the query fails, this parameter is set to false.</p>
                     * @param _storageOverLimit <p>Whether the database is set to read-only when the storage quota is reached. If the query fails, this parameter is set to false.</p>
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
                     * 获取<p>Data API hostname. This parameter is not returned if the region is unknown.</p>
                     * @return DataApiHost <p>Data API hostname. This parameter is not returned if the region is unknown.</p>
                     * 
                     */
                    std::string GetDataApiHost() const;

                    /**
                     * 设置<p>Data API hostname. This parameter is not returned if the region is unknown.</p>
                     * @param _dataApiHost <p>Data API hostname. This parameter is not returned if the region is unknown.</p>
                     * 
                     */
                    void SetDataApiHost(const std::string& _dataApiHost);

                    /**
                     * 判断参数 DataApiHost 是否已赋值
                     * @return DataApiHost 是否已赋值
                     * 
                     */
                    bool DataApiHostHasBeenSet() const;

                    /**
                     * 获取<p>Data API URL, in the format of https://{DataApiHost}/rest/v1. This parameter is not returned if the region is unknown.</p>
                     * @return DataApiUrl <p>Data API URL, in the format of https://{DataApiHost}/rest/v1. This parameter is not returned if the region is unknown.</p>
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 设置<p>Data API URL, in the format of https://{DataApiHost}/rest/v1. This parameter is not returned if the region is unknown.</p>
                     * @param _dataApiUrl <p>Data API URL, in the format of https://{DataApiHost}/rest/v1. This parameter is not returned if the region is unknown.</p>
                     * 
                     */
                    void SetDataApiUrl(const std::string& _dataApiUrl);

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                    /**
                     * 获取<p>Public Data API key, starting with pk_. This parameter is not returned if it is not available in the ledger. The sk_ key is issued only in RevealDatabaseCredential.</p>
                     * @return PublishableKey <p>Public Data API key, starting with pk_. This parameter is not returned if it is not available in the ledger. The sk_ key is issued only in RevealDatabaseCredential.</p>
                     * 
                     */
                    std::string GetPublishableKey() const;

                    /**
                     * 设置<p>Public Data API key, starting with pk_. This parameter is not returned if it is not available in the ledger. The sk_ key is issued only in RevealDatabaseCredential.</p>
                     * @param _publishableKey <p>Public Data API key, starting with pk_. This parameter is not returned if it is not available in the ledger. The sk_ key is issued only in RevealDatabaseCredential.</p>
                     * 
                     */
                    void SetPublishableKey(const std::string& _publishableKey);

                    /**
                     * 判断参数 PublishableKey 是否已赋值
                     * @return PublishableKey 是否已赋值
                     * 
                     */
                    bool PublishableKeyHasBeenSet() const;

                    /**
                     * 获取<p>Creation time in ISO 8601 format.</p>
                     * @return CreatedOn <p>Creation time in ISO 8601 format.</p>
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 设置<p>Creation time in ISO 8601 format.</p>
                     * @param _createdOn <p>Creation time in ISO 8601 format.</p>
                     * 
                     */
                    void SetCreatedOn(const std::string& _createdOn);

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                    /**
                     * 获取<p>Last modified time in ISO 8601 format.</p>
                     * @return ModifiedOn <p>Last modified time in ISO 8601 format.</p>
                     * 
                     */
                    std::string GetModifiedOn() const;

                    /**
                     * 设置<p>Last modified time in ISO 8601 format.</p>
                     * @param _modifiedOn <p>Last modified time in ISO 8601 format.</p>
                     * 
                     */
                    void SetModifiedOn(const std::string& _modifiedOn);

                    /**
                     * 判断参数 ModifiedOn 是否已赋值
                     * @return ModifiedOn 是否已赋值
                     * 
                     */
                    bool ModifiedOnHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the platform-managed PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits.</p>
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
                     * <p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     */
                    std::string m_plan;
                    bool m_planHasBeenSet;

                    /**
                     * <p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the common parameter Region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Site to which the database belongs</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Failure code. Empty when the operation succeeds.</p>
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * <p>Whether the database is set to read-only when the storage quota is reached. If the query fails, this parameter is set to false.</p>
                     */
                    bool m_storageOverLimit;
                    bool m_storageOverLimitHasBeenSet;

                    /**
                     * <p>Data API hostname. This parameter is not returned if the region is unknown.</p>
                     */
                    std::string m_dataApiHost;
                    bool m_dataApiHostHasBeenSet;

                    /**
                     * <p>Data API URL, in the format of https://{DataApiHost}/rest/v1. This parameter is not returned if the region is unknown.</p>
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                    /**
                     * <p>Public Data API key, starting with pk_. This parameter is not returned if it is not available in the ledger. The sk_ key is issued only in RevealDatabaseCredential.</p>
                     */
                    std::string m_publishableKey;
                    bool m_publishableKeyHasBeenSet;

                    /**
                     * <p>Creation time in ISO 8601 format.</p>
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                    /**
                     * <p>Last modified time in ISO 8601 format.</p>
                     */
                    std::string m_modifiedOn;
                    bool m_modifiedOnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DATABASE_H_
