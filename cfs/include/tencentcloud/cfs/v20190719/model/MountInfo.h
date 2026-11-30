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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_MOUNTINFO_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_MOUNTINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * Mount target information
                */
                class MountInfo : public AbstractModel
                {
                public:
                    MountInfo();
                    ~MountInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>File system ID</p>
                     * @return FileSystemId <p>File system ID</p>
                     * 
                     */
                    std::string GetFileSystemId() const;

                    /**
                     * 设置<p>File system ID</p>
                     * @param _fileSystemId <p>File system ID</p>
                     * 
                     */
                    void SetFileSystemId(const std::string& _fileSystemId);

                    /**
                     * 判断参数 FileSystemId 是否已赋值
                     * @return FileSystemId 是否已赋值
                     * 
                     */
                    bool FileSystemIdHasBeenSet() const;

                    /**
                     * 获取<p>Mount target ID</p>
                     * @return MountTargetId <p>Mount target ID</p>
                     * 
                     */
                    std::string GetMountTargetId() const;

                    /**
                     * 设置<p>Mount target ID</p>
                     * @param _mountTargetId <p>Mount target ID</p>
                     * 
                     */
                    void SetMountTargetId(const std::string& _mountTargetId);

                    /**
                     * 判断参数 MountTargetId 是否已赋值
                     * @return MountTargetId 是否已赋值
                     * 
                     */
                    bool MountTargetIdHasBeenSet() const;

                    /**
                     * 获取<p>Mount target IP</p>
                     * @return IpAddress <p>Mount target IP</p>
                     * 
                     */
                    std::string GetIpAddress() const;

                    /**
                     * 设置<p>Mount target IP</p>
                     * @param _ipAddress <p>Mount target IP</p>
                     * 
                     */
                    void SetIpAddress(const std::string& _ipAddress);

                    /**
                     * 判断参数 IpAddress 是否已赋值
                     * @return IpAddress 是否已赋值
                     * 
                     */
                    bool IpAddressHasBeenSet() const;

                    /**
                     * 获取<p>Mount root directory</p>
                     * @return FSID <p>Mount root directory</p>
                     * 
                     */
                    std::string GetFSID() const;

                    /**
                     * 设置<p>Mount root directory</p>
                     * @param _fSID <p>Mount root directory</p>
                     * 
                     */
                    void SetFSID(const std::string& _fSID);

                    /**
                     * 判断参数 FSID 是否已赋值
                     * @return FSID 是否已赋值
                     * 
                     */
                    bool FSIDHasBeenSet() const;

                    /**
                     * 获取<p>Mount target status. Creating: Creating; available: Running; <br>Deleting: Deleting; <br>create_failed: Failed to create.</p>
                     * @return LifeCycleState <p>Mount target status. Creating: Creating; available: Running; <br>Deleting: Deleting; <br>create_failed: Failed to create.</p>
                     * 
                     */
                    std::string GetLifeCycleState() const;

                    /**
                     * 设置<p>Mount target status. Creating: Creating; available: Running; <br>Deleting: Deleting; <br>create_failed: Failed to create.</p>
                     * @param _lifeCycleState <p>Mount target status. Creating: Creating; available: Running; <br>Deleting: Deleting; <br>create_failed: Failed to create.</p>
                     * 
                     */
                    void SetLifeCycleState(const std::string& _lifeCycleState);

                    /**
                     * 判断参数 LifeCycleState 是否已赋值
                     * @return LifeCycleState 是否已赋值
                     * 
                     */
                    bool LifeCycleStateHasBeenSet() const;

                    /**
                     * 获取<p>Network type. Valid values: VPC and CCN.</p>
                     * @return NetworkInterface <p>Network type. Valid values: VPC and CCN.</p>
                     * 
                     */
                    std::string GetNetworkInterface() const;

                    /**
                     * 设置<p>Network type. Valid values: VPC and CCN.</p>
                     * @param _networkInterface <p>Network type. Valid values: VPC and CCN.</p>
                     * 
                     */
                    void SetNetworkInterface(const std::string& _networkInterface);

                    /**
                     * 判断参数 NetworkInterface 是否已赋值
                     * @return NetworkInterface 是否已赋值
                     * 
                     */
                    bool NetworkInterfaceHasBeenSet() const;

                    /**
                     * 获取<p>VPC ID</p>
                     * @return VpcId <p>VPC ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC ID</p>
                     * @param _vpcId <p>VPC ID</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>VPC name</p>
                     * @return VpcName <p>VPC name</p>
                     * 
                     */
                    std::string GetVpcName() const;

                    /**
                     * 设置<p>VPC name</p>
                     * @param _vpcName <p>VPC name</p>
                     * 
                     */
                    void SetVpcName(const std::string& _vpcName);

                    /**
                     * 判断参数 VpcName 是否已赋值
                     * @return VpcName 是否已赋值
                     * 
                     */
                    bool VpcNameHasBeenSet() const;

                    /**
                     * 获取<p>Subnet Id</p>
                     * @return SubnetId <p>Subnet Id</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>Subnet Id</p>
                     * @param _subnetId <p>Subnet Id</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>Subnet name.</p>
                     * @return SubnetName <p>Subnet name.</p>
                     * 
                     */
                    std::string GetSubnetName() const;

                    /**
                     * 设置<p>Subnet name.</p>
                     * @param _subnetName <p>Subnet name.</p>
                     * 
                     */
                    void SetSubnetName(const std::string& _subnetName);

                    /**
                     * 判断参数 SubnetName 是否已赋值
                     * @return SubnetName 是否已赋值
                     * 
                     */
                    bool SubnetNameHasBeenSet() const;

                    /**
                     * 获取<p>CCN ID used by CFS Turbo</p>
                     * @return CcnID <p>CCN ID used by CFS Turbo</p>
                     * 
                     */
                    std::string GetCcnID() const;

                    /**
                     * 设置<p>CCN ID used by CFS Turbo</p>
                     * @param _ccnID <p>CCN ID used by CFS Turbo</p>
                     * 
                     */
                    void SetCcnID(const std::string& _ccnID);

                    /**
                     * 判断参数 CcnID 是否已赋值
                     * @return CcnID 是否已赋值
                     * 
                     */
                    bool CcnIDHasBeenSet() const;

                    /**
                     * 获取<p>Subnet used by CFS Turbo in CCN</p>
                     * @return CidrBlock <p>Subnet used by CFS Turbo in CCN</p>
                     * 
                     */
                    std::string GetCidrBlock() const;

                    /**
                     * 设置<p>Subnet used by CFS Turbo in CCN</p>
                     * @param _cidrBlock <p>Subnet used by CFS Turbo in CCN</p>
                     * 
                     */
                    void SetCidrBlock(const std::string& _cidrBlock);

                    /**
                     * 判断参数 CidrBlock 是否已赋值
                     * @return CidrBlock 是否已赋值
                     * 
                     */
                    bool CidrBlockHasBeenSet() const;

                    /**
                     * 获取<p>List of occupied user IPs</p>
                     * @return ServerList <p>List of occupied user IPs</p>
                     * 
                     */
                    std::vector<std::string> GetServerList() const;

                    /**
                     * 设置<p>List of occupied user IPs</p>
                     * @param _serverList <p>List of occupied user IPs</p>
                     * 
                     */
                    void SetServerList(const std::vector<std::string>& _serverList);

                    /**
                     * 判断参数 ServerList 是否已赋值
                     * @return ServerList 是否已赋值
                     * 
                     */
                    bool ServerListHasBeenSet() const;

                    /**
                     * 获取<p>Whether more than 200 IPs are occupied</p>
                     * @return ServerListTruncated <p>Whether more than 200 IPs are occupied</p>
                     * 
                     */
                    bool GetServerListTruncated() const;

                    /**
                     * 设置<p>Whether more than 200 IPs are occupied</p>
                     * @param _serverListTruncated <p>Whether more than 200 IPs are occupied</p>
                     * 
                     */
                    void SetServerListTruncated(const bool& _serverListTruncated);

                    /**
                     * 判断参数 ServerListTruncated 是否已赋值
                     * @return ServerListTruncated 是否已赋值
                     * 
                     */
                    bool ServerListTruncatedHasBeenSet() const;

                private:

                    /**
                     * <p>File system ID</p>
                     */
                    std::string m_fileSystemId;
                    bool m_fileSystemIdHasBeenSet;

                    /**
                     * <p>Mount target ID</p>
                     */
                    std::string m_mountTargetId;
                    bool m_mountTargetIdHasBeenSet;

                    /**
                     * <p>Mount target IP</p>
                     */
                    std::string m_ipAddress;
                    bool m_ipAddressHasBeenSet;

                    /**
                     * <p>Mount root directory</p>
                     */
                    std::string m_fSID;
                    bool m_fSIDHasBeenSet;

                    /**
                     * <p>Mount target status. Creating: Creating; available: Running; <br>Deleting: Deleting; <br>create_failed: Failed to create.</p>
                     */
                    std::string m_lifeCycleState;
                    bool m_lifeCycleStateHasBeenSet;

                    /**
                     * <p>Network type. Valid values: VPC and CCN.</p>
                     */
                    std::string m_networkInterface;
                    bool m_networkInterfaceHasBeenSet;

                    /**
                     * <p>VPC ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>VPC name</p>
                     */
                    std::string m_vpcName;
                    bool m_vpcNameHasBeenSet;

                    /**
                     * <p>Subnet Id</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>Subnet name.</p>
                     */
                    std::string m_subnetName;
                    bool m_subnetNameHasBeenSet;

                    /**
                     * <p>CCN ID used by CFS Turbo</p>
                     */
                    std::string m_ccnID;
                    bool m_ccnIDHasBeenSet;

                    /**
                     * <p>Subnet used by CFS Turbo in CCN</p>
                     */
                    std::string m_cidrBlock;
                    bool m_cidrBlockHasBeenSet;

                    /**
                     * <p>List of occupied user IPs</p>
                     */
                    std::vector<std::string> m_serverList;
                    bool m_serverListHasBeenSet;

                    /**
                     * <p>Whether more than 200 IPs are occupied</p>
                     */
                    bool m_serverListTruncated;
                    bool m_serverListTruncatedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_MOUNTINFO_H_
