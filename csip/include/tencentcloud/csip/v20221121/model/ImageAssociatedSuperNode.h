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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDSUPERNODE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDSUPERNODE_H_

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
                * Image associated with a virtual node.
                */
                class ImageAssociatedSuperNode : public AbstractModel
                {
                public:
                    ImageAssociatedSuperNode();
                    ~ImageAssociatedSuperNode() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Instance Id.</p>
                     * @return InstanceId <p>Instance Id.</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>Instance Id.</p>
                     * @param _instanceId <p>Instance Id.</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>Instance name.</p>
                     * @return InstanceName <p>Instance name.</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>Instance name.</p>
                     * @param _instanceName <p>Instance name.</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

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
                     * 获取<p>Client status.</p>
                     * @return ClientStatus <p>Client status.</p>
                     * 
                     */
                    std::string GetClientStatus() const;

                    /**
                     * 设置<p>Client status.</p>
                     * @param _clientStatus <p>Client status.</p>
                     * 
                     */
                    void SetClientStatus(const std::string& _clientStatus);

                    /**
                     * 判断参数 ClientStatus 是否已赋值
                     * @return ClientStatus 是否已赋值
                     * 
                     */
                    bool ClientStatusHasBeenSet() const;

                    /**
                     * 获取<p>Node Id.</p>
                     * @return NodeId <p>Node Id.</p>
                     * 
                     */
                    std::string GetNodeId() const;

                    /**
                     * 设置<p>Node Id.</p>
                     * @param _nodeId <p>Node Id.</p>
                     * 
                     */
                    void SetNodeId(const std::string& _nodeId);

                    /**
                     * 判断参数 NodeId 是否已赋值
                     * @return NodeId 是否已赋值
                     * 
                     */
                    bool NodeIdHasBeenSet() const;

                    /**
                     * 获取<p>Node name.</p>
                     * @return NodeName <p>Node name.</p>
                     * 
                     */
                    std::string GetNodeName() const;

                    /**
                     * 设置<p>Node name.</p>
                     * @param _nodeName <p>Node name.</p>
                     * 
                     */
                    void SetNodeName(const std::string& _nodeName);

                    /**
                     * 判断参数 NodeName 是否已赋值
                     * @return NodeName 是否已赋值
                     * 
                     */
                    bool NodeNameHasBeenSet() const;

                    /**
                     * 获取<p>Node status.</p>
                     * @return RunStatus <p>Node status.</p>
                     * 
                     */
                    std::string GetRunStatus() const;

                    /**
                     * 设置<p>Node status.</p>
                     * @param _runStatus <p>Node status.</p>
                     * 
                     */
                    void SetRunStatus(const std::string& _runStatus);

                    /**
                     * 判断参数 RunStatus 是否已赋值
                     * @return RunStatus 是否已赋值
                     * 
                     */
                    bool RunStatusHasBeenSet() const;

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
                     * 获取<p>Unique node Id.</p>
                     * @return UniqueID <p>Unique node Id.</p>
                     * 
                     */
                    std::string GetUniqueID() const;

                    /**
                     * 设置<p>Unique node Id.</p>
                     * @param _uniqueID <p>Unique node Id.</p>
                     * 
                     */
                    void SetUniqueID(const std::string& _uniqueID);

                    /**
                     * 判断参数 UniqueID 是否已赋值
                     * @return UniqueID 是否已赋值
                     * 
                     */
                    bool UniqueIDHasBeenSet() const;

                    /**
                     * 获取<p>Network segment where the node resides.</p>
                     * @return CidrBlock <p>Network segment where the node resides.</p>
                     * 
                     */
                    std::string GetCidrBlock() const;

                    /**
                     * 设置<p>Network segment where the node resides.</p>
                     * @param _cidrBlock <p>Network segment where the node resides.</p>
                     * 
                     */
                    void SetCidrBlock(const std::string& _cidrBlock);

                    /**
                     * 判断参数 CidrBlock 是否已赋值
                     * @return CidrBlock 是否已赋值
                     * 
                     */
                    bool CidrBlockHasBeenSet() const;

                private:

                    /**
                     * <p>Instance Id.</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Instance name.</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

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
                     * <p>Client status.</p>
                     */
                    std::string m_clientStatus;
                    bool m_clientStatusHasBeenSet;

                    /**
                     * <p>Node Id.</p>
                     */
                    std::string m_nodeId;
                    bool m_nodeIdHasBeenSet;

                    /**
                     * <p>Node name.</p>
                     */
                    std::string m_nodeName;
                    bool m_nodeNameHasBeenSet;

                    /**
                     * <p>Node status.</p>
                     */
                    std::string m_runStatus;
                    bool m_runStatusHasBeenSet;

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Unique cluster Id.</p>
                     */
                    std::string m_clusterCaMd5;
                    bool m_clusterCaMd5HasBeenSet;

                    /**
                     * <p>Unique node Id.</p>
                     */
                    std::string m_uniqueID;
                    bool m_uniqueIDHasBeenSet;

                    /**
                     * <p>Network segment where the node resides.</p>
                     */
                    std::string m_cidrBlock;
                    bool m_cidrBlockHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEASSOCIATEDSUPERNODE_H_
