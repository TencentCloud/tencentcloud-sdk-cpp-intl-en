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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDCONTAINER_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDCONTAINER_H_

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
                * Container assets associated with the image.
                */
                class ImageAssociatedContainer : public AbstractModel
                {
                public:
                    ImageAssociatedContainer();
                    ~ImageAssociatedContainer() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Container id</p>
                     * @return ContainerId <p>Container id</p>
                     * 
                     */
                    std::string GetContainerId() const;

                    /**
                     * 设置<p>Container id</p>
                     * @param _containerId <p>Container id</p>
                     * 
                     */
                    void SetContainerId(const std::string& _containerId);

                    /**
                     * 判断参数 ContainerId 是否已赋值
                     * @return ContainerId 是否已赋值
                     * 
                     */
                    bool ContainerIdHasBeenSet() const;

                    /**
                     * 获取<p>Container name.</p>
                     * @return ContainerName <p>Container name.</p>
                     * 
                     */
                    std::string GetContainerName() const;

                    /**
                     * 设置<p>Container name.</p>
                     * @param _containerName <p>Container name.</p>
                     * 
                     */
                    void SetContainerName(const std::string& _containerName);

                    /**
                     * 判断参数 ContainerName 是否已赋值
                     * @return ContainerName 是否已赋值
                     * 
                     */
                    bool ContainerNameHasBeenSet() const;

                    /**
                     * 获取<p>pod name.</p>
                     * @return PodName <p>pod name.</p>
                     * 
                     */
                    std::string GetPodName() const;

                    /**
                     * 设置<p>pod name.</p>
                     * @param _podName <p>pod name.</p>
                     * 
                     */
                    void SetPodName(const std::string& _podName);

                    /**
                     * 判断参数 PodName 是否已赋值
                     * @return PodName 是否已赋值
                     * 
                     */
                    bool PodNameHasBeenSet() const;

                    /**
                     * 获取<p>pod ip</p>
                     * @return PodIp <p>pod ip</p>
                     * 
                     */
                    std::string GetPodIp() const;

                    /**
                     * 设置<p>pod ip</p>
                     * @param _podIp <p>pod ip</p>
                     * 
                     */
                    void SetPodIp(const std::string& _podIp);

                    /**
                     * 判断参数 PodIp 是否已赋值
                     * @return PodIp 是否已赋值
                     * 
                     */
                    bool PodIpHasBeenSet() const;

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
                     * 获取<p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exceptional</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * @return ClusterStatus <p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exceptional</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * 
                     */
                    std::string GetClusterStatus() const;

                    /**
                     * 设置<p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exceptional</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * @param _clusterStatus <p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exceptional</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     * 
                     */
                    void SetClusterStatus(const std::string& _clusterStatus);

                    /**
                     * 判断参数 ClusterStatus 是否已赋值
                     * @return ClusterStatus 是否已赋值
                     * 
                     */
                    bool ClusterStatusHasBeenSet() const;

                    /**
                     * 获取<p>Image cmd.</p>
                     * @return Cmd <p>Image cmd.</p>
                     * 
                     */
                    std::string GetCmd() const;

                    /**
                     * 设置<p>Image cmd.</p>
                     * @param _cmd <p>Image cmd.</p>
                     * 
                     */
                    void SetCmd(const std::string& _cmd);

                    /**
                     * 判断参数 Cmd 是否已赋值
                     * @return Cmd 是否已赋值
                     * 
                     */
                    bool CmdHasBeenSet() const;

                    /**
                     * 获取<p>Unique Pod id.</p>
                     * @return PodId <p>Unique Pod id.</p>
                     * 
                     */
                    std::string GetPodId() const;

                    /**
                     * 设置<p>Unique Pod id.</p>
                     * @param _podId <p>Unique Pod id.</p>
                     * 
                     */
                    void SetPodId(const std::string& _podId);

                    /**
                     * 判断参数 PodId 是否已赋值
                     * @return PodId 是否已赋值
                     * 
                     */
                    bool PodIdHasBeenSet() const;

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
                     * 获取<p>Container asset status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Unknown: Unknown</li></ul>
                     * @return ContainerStatus <p>Container asset status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Unknown: Unknown</li></ul>
                     * 
                     */
                    std::string GetContainerStatus() const;

                    /**
                     * 设置<p>Container asset status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Unknown: Unknown</li></ul>
                     * @param _containerStatus <p>Container asset status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Unknown: Unknown</li></ul>
                     * 
                     */
                    void SetContainerStatus(const std::string& _containerStatus);

                    /**
                     * 判断参数 ContainerStatus 是否已赋值
                     * @return ContainerStatus 是否已赋值
                     * 
                     */
                    bool ContainerStatusHasBeenSet() const;

                private:

                    /**
                     * <p>Container id</p>
                     */
                    std::string m_containerId;
                    bool m_containerIdHasBeenSet;

                    /**
                     * <p>Container name.</p>
                     */
                    std::string m_containerName;
                    bool m_containerNameHasBeenSet;

                    /**
                     * <p>pod name.</p>
                     */
                    std::string m_podName;
                    bool m_podNameHasBeenSet;

                    /**
                     * <p>pod ip</p>
                     */
                    std::string m_podIp;
                    bool m_podIpHasBeenSet;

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
                     * <p>Cluster status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Exception: Exceptional</li><li>Unknown: Unknown</li><li>Creating: Creating</li></ul>
                     */
                    std::string m_clusterStatus;
                    bool m_clusterStatusHasBeenSet;

                    /**
                     * <p>Image cmd.</p>
                     */
                    std::string m_cmd;
                    bool m_cmdHasBeenSet;

                    /**
                     * <p>Unique Pod id.</p>
                     */
                    std::string m_podId;
                    bool m_podIdHasBeenSet;

                    /**
                     * <p>Unique cluster Id.</p>
                     */
                    std::string m_clusterCaMd5;
                    bool m_clusterCaMd5HasBeenSet;

                    /**
                     * <p>Container asset status.</p><p>Valid values:</p><ul><li>Running: Running</li><li>Unknown: Unknown</li></ul>
                     */
                    std::string m_containerStatus;
                    bool m_containerStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDCONTAINER_H_
