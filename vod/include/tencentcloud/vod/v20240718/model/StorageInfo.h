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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_STORAGEINFO_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_STORAGEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * Storage information of the professional edition application.
                */
                class StorageInfo : public AbstractModel
                {
                public:
                    StorageInfo();
                    ~StorageInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Bucket ID.
                     * @return BucketId Bucket ID.
                     * 
                     */
                    std::string GetBucketId() const;

                    /**
                     * 设置Bucket ID.
                     * @param _bucketId Bucket ID.
                     * 
                     */
                    void SetBucketId(const std::string& _bucketId);

                    /**
                     * 判断参数 BucketId 是否已赋值
                     * @return BucketId 是否已赋值
                     * 
                     */
                    bool BucketIdHasBeenSet() const;

                    /**
                     * 获取Storage name.
                     * @return StorageName Storage name.
                     * 
                     */
                    std::string GetStorageName() const;

                    /**
                     * 设置Storage name.
                     * @param _storageName Storage name.
                     * 
                     */
                    void SetStorageName(const std::string& _storageName);

                    /**
                     * 判断参数 StorageName 是否已赋值
                     * @return StorageName 是否已赋值
                     * 
                     */
                    bool StorageNameHasBeenSet() const;

                    /**
                     * 获取Storage region.
                     * @return StorageRegion Storage region.
                     * 
                     */
                    std::string GetStorageRegion() const;

                    /**
                     * 设置Storage region.
                     * @param _storageRegion Storage region.
                     * 
                     */
                    void SetStorageRegion(const std::string& _storageRegion);

                    /**
                     * 判断参数 StorageRegion 是否已赋值
                     * @return StorageRegion 是否已赋值
                     * 
                     */
                    bool StorageRegionHasBeenSet() const;

                    /**
                     * 获取Storage state of the public network origin server access domain. Valid values:
<li>ONLINE: in effect;</li>
<li>DEPLOYING: Deployment in progress.</li>
                     * @return InternetAccessDomainStatus Storage state of the public network origin server access domain. Valid values:
<li>ONLINE: in effect;</li>
<li>DEPLOYING: Deployment in progress.</li>
                     * 
                     */
                    std::string GetInternetAccessDomainStatus() const;

                    /**
                     * 设置Storage state of the public network origin server access domain. Valid values:
<li>ONLINE: in effect;</li>
<li>DEPLOYING: Deployment in progress.</li>
                     * @param _internetAccessDomainStatus Storage state of the public network origin server access domain. Valid values:
<li>ONLINE: in effect;</li>
<li>DEPLOYING: Deployment in progress.</li>
                     * 
                     */
                    void SetInternetAccessDomainStatus(const std::string& _internetAccessDomainStatus);

                    /**
                     * 判断参数 InternetAccessDomainStatus 是否已赋值
                     * @return InternetAccessDomainStatus 是否已赋值
                     * 
                     */
                    bool InternetAccessDomainStatusHasBeenSet() const;

                    /**
                     * 获取Access domain of the public network origin server.
                     * @return InternetAccessDomain Access domain of the public network origin server.
                     * 
                     */
                    std::string GetInternetAccessDomain() const;

                    /**
                     * 设置Access domain of the public network origin server.
                     * @param _internetAccessDomain Access domain of the public network origin server.
                     * 
                     */
                    void SetInternetAccessDomain(const std::string& _internetAccessDomain);

                    /**
                     * 判断参数 InternetAccessDomain 是否已赋值
                     * @return InternetAccessDomain 是否已赋值
                     * 
                     */
                    bool InternetAccessDomainHasBeenSet() const;

                    /**
                     * 获取Creation time of the storage.
                     * @return CreateTime Creation time of the storage.
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置Creation time of the storage.
                     * @param _createTime Creation time of the storage.
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                private:

                    /**
                     * Bucket ID.
                     */
                    std::string m_bucketId;
                    bool m_bucketIdHasBeenSet;

                    /**
                     * Storage name.
                     */
                    std::string m_storageName;
                    bool m_storageNameHasBeenSet;

                    /**
                     * Storage region.
                     */
                    std::string m_storageRegion;
                    bool m_storageRegionHasBeenSet;

                    /**
                     * Storage state of the public network origin server access domain. Valid values:
<li>ONLINE: in effect;</li>
<li>DEPLOYING: Deployment in progress.</li>
                     */
                    std::string m_internetAccessDomainStatus;
                    bool m_internetAccessDomainStatusHasBeenSet;

                    /**
                     * Access domain of the public network origin server.
                     */
                    std::string m_internetAccessDomain;
                    bool m_internetAccessDomainHasBeenSet;

                    /**
                     * Creation time of the storage.
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_STORAGEINFO_H_
