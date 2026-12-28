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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEDETAILRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEDETAILRESPONSE_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeDatabaseDetail response structure.
                */
                class DescribeDatabaseDetailResponse : public AbstractModel
                {
                public:
                    DescribeDatabaseDetailResponse();
                    ~DescribeDatabaseDetailResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the platform-hosted PostgreSQL database.</p><p>ID of the platform-hosted PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits</p>
                     * @return DatabaseId <p>ID of the platform-hosted PostgreSQL database.</p><p>ID of the platform-hosted PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>Database name.</p><p>Database name</p>
                     * @return Name <p>Database name.</p><p>Database name</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Display name of the database.</p><p>Display name</p>
                     * @return DisplayName <p>Display name of the database.</p><p>Display name</p>
                     * 
                     */
                    std::string GetDisplayName() const;

                    /**
                     * 判断参数 DisplayName 是否已赋值
                     * @return DisplayName 是否已赋值
                     * 
                     */
                    bool DisplayNameHasBeenSet() const;

                    /**
                     * 获取<p>Active plan. Quotas are calculated based on this plan.</p><p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     * @return Plan <p>Active plan. Quotas are calculated based on this plan.</p><p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     * 
                     */
                    std::string GetPlan() const;

                    /**
                     * 判断参数 Plan 是否已赋值
                     * @return Plan 是否已赋值
                     * 
                     */
                    bool PlanHasBeenSet() const;

                    /**
                     * 获取<p>Region where the database resides, not the region for public request access.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the public parameter Region.</p>
                     * @return Region <p>Region where the database resides, not the region for public request access.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the public parameter Region.</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>Workspace to which the database belongs.</p><p>Site to which the database belongs</p>
                     * @return ZoneId <p>Workspace to which the database belongs.</p><p>Site to which the database belongs</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p><p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED</p>
                     * @return Status <p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p><p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Error code for database creation failure, for example, ProvisionFailed. It is null when the creation succeeds.</p><p>Error code. It is empty when the creation succeeds</p>
                     * @return FailureCode <p>Error code for database creation failure, for example, ProvisionFailed. It is null when the creation succeeds.</p><p>Error code. It is empty when the creation succeeds</p>
                     * 
                     */
                    std::string GetFailureCode() const;

                    /**
                     * 判断参数 FailureCode 是否已赋值
                     * @return FailureCode 是否已赋值
                     * 
                     */
                    bool FailureCodeHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the database is set to read-only due to storage exceeding the limit. It is false when the query fails.</p><p>It is true when the storage reaches the quota and the database has been set to read-only. It is false when the query fails.</p>
                     * @return StorageOverLimit <p>Indicates whether the database is set to read-only due to storage exceeding the limit. It is false when the query fails.</p><p>It is true when the storage reaches the quota and the database has been set to read-only. It is false when the query fails.</p>
                     * 
                     */
                    bool GetStorageOverLimit() const;

                    /**
                     * 判断参数 StorageOverLimit 是否已赋值
                     * @return StorageOverLimit 是否已赋值
                     * 
                     */
                    bool StorageOverLimitHasBeenSet() const;

                    /**
                     * 获取<p>Data API hostname. It is not returned when unavailable.</p><p>Data API hostname. It is not returned when the region is unknown.</p>
                     * @return DataApiHost <p>Data API hostname. It is not returned when unavailable.</p><p>Data API hostname. It is not returned when the region is unknown.</p>
                     * 
                     */
                    std::string GetDataApiHost() const;

                    /**
                     * 判断参数 DataApiHost 是否已赋值
                     * @return DataApiHost 是否已赋值
                     * 
                     */
                    bool DataApiHostHasBeenSet() const;

                    /**
                     * 获取<p>Data API URL. It is not returned when unavailable.</p><p>Data API URL, in the format of https://{DataApiHost}/rest/v1. It is not returned when the region is unknown.</p>
                     * @return DataApiUrl <p>Data API URL. It is not returned when unavailable.</p><p>Data API URL, in the format of https://{DataApiHost}/rest/v1. It is not returned when the region is unknown.</p>
                     * 
                     */
                    std::string GetDataApiUrl() const;

                    /**
                     * 判断参数 DataApiUrl 是否已赋值
                     * @return DataApiUrl 是否已赋值
                     * 
                     */
                    bool DataApiUrlHasBeenSet() const;

                    /**
                     * 获取<p>Public Data API key, starting with pk_. It is not returned when unavailable.</p><p>Public Data API key, starting with pk_. It is not returned when it is not in the ledger. The sk_ key is only issued in RevealDatabaseCredential.</p>
                     * @return PublishableKey <p>Public Data API key, starting with pk_. It is not returned when unavailable.</p><p>Public Data API key, starting with pk_. It is not returned when it is not in the ledger. The sk_ key is only issued in RevealDatabaseCredential.</p>
                     * 
                     */
                    std::string GetPublishableKey() const;

                    /**
                     * 判断参数 PublishableKey 是否已赋值
                     * @return PublishableKey 是否已赋值
                     * 
                     */
                    bool PublishableKeyHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p><p>Creation time, in ISO 8601 format</p>
                     * @return CreatedOn <p>Creation time.</p><p>Creation time, in ISO 8601 format</p>
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                    /**
                     * 获取<p>Last modification time.</p><p>Last modification time, in ISO 8601 format</p>
                     * @return ModifiedOn <p>Last modification time.</p><p>Last modification time, in ISO 8601 format</p>
                     * 
                     */
                    std::string GetModifiedOn() const;

                    /**
                     * 判断参数 ModifiedOn 是否已赋值
                     * @return ModifiedOn 是否已赋值
                     * 
                     */
                    bool ModifiedOnHasBeenSet() const;

                    /**
                     * 获取<p>Actual disk usage of the database, in bytes. It is returned only when the database is READY and the usage is read. The default value is not 0.</p>
                     * @return StorageUsedBytes <p>Actual disk usage of the database, in bytes. It is returned only when the database is READY and the usage is read. The default value is not 0.</p>
                     * 
                     */
                    int64_t GetStorageUsedBytes() const;

                    /**
                     * 判断参数 StorageUsedBytes 是否已赋值
                     * @return StorageUsedBytes 是否已赋值
                     * 
                     */
                    bool StorageUsedBytesHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the platform-hosted PostgreSQL database.</p><p>ID of the platform-hosted PostgreSQL database, in the format of "makers-" plus 8 lowercase letters or digits</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>Database name.</p><p>Database name</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Display name of the database.</p><p>Display name</p>
                     */
                    std::string m_displayName;
                    bool m_displayNameHasBeenSet;

                    /**
                     * <p>Active plan. Quotas are calculated based on this plan.</p><p>Plan derived from the site. Valid values: plan-free, plan-makers-pro, and plan-makers-business. The maximum number of databases is calculated based on this plan.</p>
                     */
                    std::string m_plan;
                    bool m_planHasBeenSet;

                    /**
                     * <p>Region where the database resides, not the region for public request access.</p><p>Region where the database resides. Valid values: ap-guangzhou and ap-singapore. This is the database region, not the public parameter Region.</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>Workspace to which the database belongs.</p><p>Site to which the database belongs</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED.</p><p>Database status. Valid values: CREATING, READY, MIGRATING, DELETING, DELETED, and FAILED</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Error code for database creation failure, for example, ProvisionFailed. It is null when the creation succeeds.</p><p>Error code. It is empty when the creation succeeds</p>
                     */
                    std::string m_failureCode;
                    bool m_failureCodeHasBeenSet;

                    /**
                     * <p>Indicates whether the database is set to read-only due to storage exceeding the limit. It is false when the query fails.</p><p>It is true when the storage reaches the quota and the database has been set to read-only. It is false when the query fails.</p>
                     */
                    bool m_storageOverLimit;
                    bool m_storageOverLimitHasBeenSet;

                    /**
                     * <p>Data API hostname. It is not returned when unavailable.</p><p>Data API hostname. It is not returned when the region is unknown.</p>
                     */
                    std::string m_dataApiHost;
                    bool m_dataApiHostHasBeenSet;

                    /**
                     * <p>Data API URL. It is not returned when unavailable.</p><p>Data API URL, in the format of https://{DataApiHost}/rest/v1. It is not returned when the region is unknown.</p>
                     */
                    std::string m_dataApiUrl;
                    bool m_dataApiUrlHasBeenSet;

                    /**
                     * <p>Public Data API key, starting with pk_. It is not returned when unavailable.</p><p>Public Data API key, starting with pk_. It is not returned when it is not in the ledger. The sk_ key is only issued in RevealDatabaseCredential.</p>
                     */
                    std::string m_publishableKey;
                    bool m_publishableKeyHasBeenSet;

                    /**
                     * <p>Creation time.</p><p>Creation time, in ISO 8601 format</p>
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                    /**
                     * <p>Last modification time.</p><p>Last modification time, in ISO 8601 format</p>
                     */
                    std::string m_modifiedOn;
                    bool m_modifiedOnHasBeenSet;

                    /**
                     * <p>Actual disk usage of the database, in bytes. It is returned only when the database is READY and the usage is read. The default value is not 0.</p>
                     */
                    int64_t m_storageUsedBytes;
                    bool m_storageUsedBytesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEDATABASEDETAILRESPONSE_H_
