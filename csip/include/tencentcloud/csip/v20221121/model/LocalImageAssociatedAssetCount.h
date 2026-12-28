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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGEASSOCIATEDASSETCOUNT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGEASSOCIATEDASSETCOUNT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Number of assets associated with the local image
                */
                class LocalImageAssociatedAssetCount : public AbstractModel
                {
                public:
                    LocalImageAssociatedAssetCount();
                    ~LocalImageAssociatedAssetCount() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Image ID.</p>
                     * @return Id <p>Image ID.</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>Image ID.</p>
                     * @param _id <p>Image ID.</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Number of hosts associated with the image.</p>
                     * @return HostCount <p>Number of hosts associated with the image.</p>
                     * 
                     */
                    uint64_t GetHostCount() const;

                    /**
                     * 设置<p>Number of hosts associated with the image.</p>
                     * @param _hostCount <p>Number of hosts associated with the image.</p>
                     * 
                     */
                    void SetHostCount(const uint64_t& _hostCount);

                    /**
                     * 判断参数 HostCount 是否已赋值
                     * @return HostCount 是否已赋值
                     * 
                     */
                    bool HostCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of containers associated with the image.</p>
                     * @return ContainerCount <p>Number of containers associated with the image.</p>
                     * 
                     */
                    uint64_t GetContainerCount() const;

                    /**
                     * 设置<p>Number of containers associated with the image.</p>
                     * @param _containerCount <p>Number of containers associated with the image.</p>
                     * 
                     */
                    void SetContainerCount(const uint64_t& _containerCount);

                    /**
                     * 判断参数 ContainerCount 是否已赋值
                     * @return ContainerCount 是否已赋值
                     * 
                     */
                    bool ContainerCountHasBeenSet() const;

                    /**
                     * 获取<p>Account name to which the image belongs.</p>
                     * @return OwnerAccountName <p>Account name to which the image belongs.</p>
                     * 
                     */
                    std::string GetOwnerAccountName() const;

                    /**
                     * 设置<p>Account name to which the image belongs.</p>
                     * @param _ownerAccountName <p>Account name to which the image belongs.</p>
                     * 
                     */
                    void SetOwnerAccountName(const std::string& _ownerAccountName);

                    /**
                     * 判断参数 OwnerAccountName 是否已赋值
                     * @return OwnerAccountName 是否已赋值
                     * 
                     */
                    bool OwnerAccountNameHasBeenSet() const;

                    /**
                     * 获取<p>appid of the account to which the image belongs.</p>
                     * @return OwnerAppId <p>appid of the account to which the image belongs.</p>
                     * 
                     */
                    uint64_t GetOwnerAppId() const;

                    /**
                     * 设置<p>appid of the account to which the image belongs.</p>
                     * @param _ownerAppId <p>appid of the account to which the image belongs.</p>
                     * 
                     */
                    void SetOwnerAppId(const uint64_t& _ownerAppId);

                    /**
                     * 判断参数 OwnerAppId 是否已赋值
                     * @return OwnerAppId 是否已赋值
                     * 
                     */
                    bool OwnerAppIdHasBeenSet() const;

                    /**
                     * 获取<p>uin of the account to which the image belongs.</p>
                     * @return OwnerUin <p>uin of the account to which the image belongs.</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>uin of the account to which the image belongs.</p>
                     * @param _ownerUin <p>uin of the account to which the image belongs.</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取<p>Number of super nodes associated with the image.</p>
                     * @return SuperNodeHostCount <p>Number of super nodes associated with the image.</p>
                     * 
                     */
                    uint64_t GetSuperNodeHostCount() const;

                    /**
                     * 设置<p>Number of super nodes associated with the image.</p>
                     * @param _superNodeHostCount <p>Number of super nodes associated with the image.</p>
                     * 
                     */
                    void SetSuperNodeHostCount(const uint64_t& _superNodeHostCount);

                    /**
                     * 判断参数 SuperNodeHostCount 是否已赋值
                     * @return SuperNodeHostCount 是否已赋值
                     * 
                     */
                    bool SuperNodeHostCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of clusters associated with the image.</p>
                     * @return ClusterCount <p>Number of clusters associated with the image.</p>
                     * 
                     */
                    uint64_t GetClusterCount() const;

                    /**
                     * 设置<p>Number of clusters associated with the image.</p>
                     * @param _clusterCount <p>Number of clusters associated with the image.</p>
                     * 
                     */
                    void SetClusterCount(const uint64_t& _clusterCount);

                    /**
                     * 判断参数 ClusterCount 是否已赋值
                     * @return ClusterCount 是否已赋值
                     * 
                     */
                    bool ClusterCountHasBeenSet() const;

                private:

                    /**
                     * <p>Image ID.</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Number of hosts associated with the image.</p>
                     */
                    uint64_t m_hostCount;
                    bool m_hostCountHasBeenSet;

                    /**
                     * <p>Number of containers associated with the image.</p>
                     */
                    uint64_t m_containerCount;
                    bool m_containerCountHasBeenSet;

                    /**
                     * <p>Account name to which the image belongs.</p>
                     */
                    std::string m_ownerAccountName;
                    bool m_ownerAccountNameHasBeenSet;

                    /**
                     * <p>appid of the account to which the image belongs.</p>
                     */
                    uint64_t m_ownerAppId;
                    bool m_ownerAppIdHasBeenSet;

                    /**
                     * <p>uin of the account to which the image belongs.</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>Number of super nodes associated with the image.</p>
                     */
                    uint64_t m_superNodeHostCount;
                    bool m_superNodeHostCountHasBeenSet;

                    /**
                     * <p>Number of clusters associated with the image.</p>
                     */
                    uint64_t m_clusterCount;
                    bool m_clusterCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGEASSOCIATEDASSETCOUNT_H_
