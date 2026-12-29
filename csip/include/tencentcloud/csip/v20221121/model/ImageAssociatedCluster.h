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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDCLUSTER_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDCLUSTER_H_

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
                * Image associated cluster information.
                */
                class ImageAssociatedCluster : public AbstractModel
                {
                public:
                    ImageAssociatedCluster();
                    ~ImageAssociatedCluster() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Cluster ID.</p>
                     * @return ClusterId <p>Cluster ID.</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>Cluster ID.</p>
                     * @param _clusterId <p>Cluster ID.</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>Cluster name.</p>
                     * @return ClusterName <p>Cluster name.</p>
                     * 
                     */
                    std::string GetClusterName() const;

                    /**
                     * 设置<p>Cluster name.</p>
                     * @param _clusterName <p>Cluster name.</p>
                     * 
                     */
                    void SetClusterName(const std::string& _clusterName);

                    /**
                     * 判断参数 ClusterName 是否已赋值
                     * @return ClusterName 是否已赋值
                     * 
                     */
                    bool ClusterNameHasBeenSet() const;

                    /**
                     * 获取<p>Account name to which the pod belongs.</p>
                     * @return OwnerAccountName <p>Account name to which the pod belongs.</p>
                     * 
                     */
                    std::string GetOwnerAccountName() const;

                    /**
                     * 设置<p>Account name to which the pod belongs.</p>
                     * @param _ownerAccountName <p>Account name to which the pod belongs.</p>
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
                     * 获取<p>appid of the account to which the pod belongs.</p>
                     * @return OwnerAppId <p>appid of the account to which the pod belongs.</p>
                     * 
                     */
                    uint64_t GetOwnerAppId() const;

                    /**
                     * 设置<p>appid of the account to which the pod belongs.</p>
                     * @param _ownerAppId <p>appid of the account to which the pod belongs.</p>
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
                     * 获取<p>uin of the account to which the pod belongs.</p>
                     * @return OwnerUin <p>uin of the account to which the pod belongs.</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>uin of the account to which the pod belongs.</p>
                     * @param _ownerUin <p>uin of the account to which the pod belongs.</p>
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
                     * 获取<p>Cluster type.</p><p>Valid values:</p><ul><li>TKE_MANAGED_CLUSTER: TKE standard cluster</li><li>TKE_INDEPENDENT_CLUSTER: TKE standard cluster (self-maintained Master)</li><li>TKE_SERVERLESS_CLUSTER: TKE Serverless cluster</li><li>SELF_BUILT: Self-built cluster on Tencent Cloud</li><li>SELF_BUILT_OTHER: Non-Tencent Cloud cluster</li></ul>
                     * @return ClusterType <p>Cluster type.</p><p>Valid values:</p><ul><li>TKE_MANAGED_CLUSTER: TKE standard cluster</li><li>TKE_INDEPENDENT_CLUSTER: TKE standard cluster (self-maintained Master)</li><li>TKE_SERVERLESS_CLUSTER: TKE Serverless cluster</li><li>SELF_BUILT: Self-built cluster on Tencent Cloud</li><li>SELF_BUILT_OTHER: Non-Tencent Cloud cluster</li></ul>
                     * 
                     */
                    std::string GetClusterType() const;

                    /**
                     * 设置<p>Cluster type.</p><p>Valid values:</p><ul><li>TKE_MANAGED_CLUSTER: TKE standard cluster</li><li>TKE_INDEPENDENT_CLUSTER: TKE standard cluster (self-maintained Master)</li><li>TKE_SERVERLESS_CLUSTER: TKE Serverless cluster</li><li>SELF_BUILT: Self-built cluster on Tencent Cloud</li><li>SELF_BUILT_OTHER: Non-Tencent Cloud cluster</li></ul>
                     * @param _clusterType <p>Cluster type.</p><p>Valid values:</p><ul><li>TKE_MANAGED_CLUSTER: TKE standard cluster</li><li>TKE_INDEPENDENT_CLUSTER: TKE standard cluster (self-maintained Master)</li><li>TKE_SERVERLESS_CLUSTER: TKE Serverless cluster</li><li>SELF_BUILT: Self-built cluster on Tencent Cloud</li><li>SELF_BUILT_OTHER: Non-Tencent Cloud cluster</li></ul>
                     * 
                     */
                    void SetClusterType(const std::string& _clusterType);

                    /**
                     * 判断参数 ClusterType 是否已赋值
                     * @return ClusterType 是否已赋值
                     * 
                     */
                    bool ClusterTypeHasBeenSet() const;

                    /**
                     * 获取<p>Unique cluster Id.</p>
                     * @return ClusterCaMd5 <p>Unique cluster Id.</p>
                     * 
                     */
                    std::string GetClusterCaMd5() const;

                    /**
                     * 设置<p>Unique cluster Id.</p>
                     * @param _clusterCaMd5 <p>Unique cluster Id.</p>
                     * 
                     */
                    void SetClusterCaMd5(const std::string& _clusterCaMd5);

                    /**
                     * 判断参数 ClusterCaMd5 是否已赋值
                     * @return ClusterCaMd5 是否已赋值
                     * 
                     */
                    bool ClusterCaMd5HasBeenSet() const;

                    /**
                     * 获取<p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exception</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * @return ClusterStatus <p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exception</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * 
                     */
                    std::string GetClusterStatus() const;

                    /**
                     * 设置<p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exception</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * @param _clusterStatus <p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exception</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * 
                     */
                    void SetClusterStatus(const std::string& _clusterStatus);

                    /**
                     * 判断参数 ClusterStatus 是否已赋值
                     * @return ClusterStatus 是否已赋值
                     * 
                     */
                    bool ClusterStatusHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Cluster name.</p>
                     */
                    std::string m_clusterName;
                    bool m_clusterNameHasBeenSet;

                    /**
                     * <p>Account name to which the pod belongs.</p>
                     */
                    std::string m_ownerAccountName;
                    bool m_ownerAccountNameHasBeenSet;

                    /**
                     * <p>appid of the account to which the pod belongs.</p>
                     */
                    uint64_t m_ownerAppId;
                    bool m_ownerAppIdHasBeenSet;

                    /**
                     * <p>uin of the account to which the pod belongs.</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>Cluster type.</p><p>Valid values:</p><ul><li>TKE_MANAGED_CLUSTER: TKE standard cluster</li><li>TKE_INDEPENDENT_CLUSTER: TKE standard cluster (self-maintained Master)</li><li>TKE_SERVERLESS_CLUSTER: TKE Serverless cluster</li><li>SELF_BUILT: Self-built cluster on Tencent Cloud</li><li>SELF_BUILT_OTHER: Non-Tencent Cloud cluster</li></ul>
                     */
                    std::string m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>Unique cluster Id.</p>
                     */
                    std::string m_clusterCaMd5;
                    bool m_clusterCaMd5HasBeenSet;

                    /**
                     * <p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exception</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     */
                    std::string m_clusterStatus;
                    bool m_clusterStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDCLUSTER_H_
