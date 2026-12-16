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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_CREATEPROXYREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_CREATEPROXYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cynosdb/v20190107/model/ProxyZone.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * CreateProxy request structure.
                */
                class CreateProxyRequest : public AbstractModel
                {
                public:
                    CreateProxyRequest();
                    ~CreateProxyRequest() = default;
                    std::string ToJsonString() const;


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
                     * 获取<p>Number of cpu cores</p>
                     * @return Cpu <p>Number of cpu cores</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>Number of cpu cores</p>
                     * @param _cpu <p>Number of cpu cores</p>
                     * 
                     */
                    void SetCpu(const int64_t& _cpu);

                    /**
                     * 判断参数 Cpu 是否已赋值
                     * @return Cpu 是否已赋值
                     * 
                     */
                    bool CpuHasBeenSet() const;

                    /**
                     * 获取<p>Memory</p>
                     * @return Mem <p>Memory</p>
                     * 
                     */
                    int64_t GetMem() const;

                    /**
                     * 设置<p>Memory</p>
                     * @param _mem <p>Memory</p>
                     * 
                     */
                    void SetMem(const int64_t& _mem);

                    /**
                     * 判断参数 Mem 是否已赋值
                     * @return Mem 是否已赋值
                     * 
                     */
                    bool MemHasBeenSet() const;

                    /**
                     * 获取<p>Proxy kernel version. If not specified, the latest stable version is used by default (for allowlist users, the appoint policy prevails). If explicitly specified, the system checks in real time whether the version is in the set of proxy versions supported by the current cluster. If not, an error is returned. If the cluster has read-only instances with columnar indexes enabled, the selected version must not be lower than the minimum version required for columnar forwarding (for example, 1.4.7).</p>
                     * @return ProxyVersion <p>Proxy kernel version. If not specified, the latest stable version is used by default (for allowlist users, the appoint policy prevails). If explicitly specified, the system checks in real time whether the version is in the set of proxy versions supported by the current cluster. If not, an error is returned. If the cluster has read-only instances with columnar indexes enabled, the selected version must not be lower than the minimum version required for columnar forwarding (for example, 1.4.7).</p>
                     * 
                     */
                    std::string GetProxyVersion() const;

                    /**
                     * 设置<p>Proxy kernel version. If not specified, the latest stable version is used by default (for allowlist users, the appoint policy prevails). If explicitly specified, the system checks in real time whether the version is in the set of proxy versions supported by the current cluster. If not, an error is returned. If the cluster has read-only instances with columnar indexes enabled, the selected version must not be lower than the minimum version required for columnar forwarding (for example, 1.4.7).</p>
                     * @param _proxyVersion <p>Proxy kernel version. If not specified, the latest stable version is used by default (for allowlist users, the appoint policy prevails). If explicitly specified, the system checks in real time whether the version is in the set of proxy versions supported by the current cluster. If not, an error is returned. If the cluster has read-only instances with columnar indexes enabled, the selected version must not be lower than the minimum version required for columnar forwarding (for example, 1.4.7).</p>
                     * 
                     */
                    void SetProxyVersion(const std::string& _proxyVersion);

                    /**
                     * 判断参数 ProxyVersion 是否已赋值
                     * @return ProxyVersion 是否已赋值
                     * 
                     */
                    bool ProxyVersionHasBeenSet() const;

                    /**
                     * 获取<p>VPC ID. By default, it is the same as the cluster VPC ID.</p>
                     * @return UniqueVpcId <p>VPC ID. By default, it is the same as the cluster VPC ID.</p>
                     * 
                     */
                    std::string GetUniqueVpcId() const;

                    /**
                     * 设置<p>VPC ID. By default, it is the same as the cluster VPC ID.</p>
                     * @param _uniqueVpcId <p>VPC ID. By default, it is the same as the cluster VPC ID.</p>
                     * 
                     */
                    void SetUniqueVpcId(const std::string& _uniqueVpcId);

                    /**
                     * 判断参数 UniqueVpcId 是否已赋值
                     * @return UniqueVpcId 是否已赋值
                     * 
                     */
                    bool UniqueVpcIdHasBeenSet() const;

                    /**
                     * 获取<p>VPC subnet ID. By default, it is the same as the cluster subnet ID.</p>
                     * @return UniqueSubnetId <p>VPC subnet ID. By default, it is the same as the cluster subnet ID.</p>
                     * 
                     */
                    std::string GetUniqueSubnetId() const;

                    /**
                     * 设置<p>VPC subnet ID. By default, it is the same as the cluster subnet ID.</p>
                     * @param _uniqueSubnetId <p>VPC subnet ID. By default, it is the same as the cluster subnet ID.</p>
                     * 
                     */
                    void SetUniqueSubnetId(const std::string& _uniqueSubnetId);

                    /**
                     * 判断参数 UniqueSubnetId 是否已赋值
                     * @return UniqueSubnetId 是否已赋值
                     * 
                     */
                    bool UniqueSubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * @return ProxyCount <p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * 
                     */
                    int64_t GetProxyCount() const;

                    /**
                     * 设置<p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * @param _proxyCount <p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * 
                     */
                    void SetProxyCount(const int64_t& _proxyCount);

                    /**
                     * 判断参数 ProxyCount 是否已赋值
                     * @return ProxyCount 是否已赋值
                     * 
                     */
                    bool ProxyCountHasBeenSet() const;

                    /**
                     * 获取<p>Connection pool type: SessionConnectionPool (session-level connection pool)</p>
                     * @return ConnectionPoolType <p>Connection pool type: SessionConnectionPool (session-level connection pool)</p>
                     * 
                     */
                    std::string GetConnectionPoolType() const;

                    /**
                     * 设置<p>Connection pool type: SessionConnectionPool (session-level connection pool)</p>
                     * @param _connectionPoolType <p>Connection pool type: SessionConnectionPool (session-level connection pool)</p>
                     * 
                     */
                    void SetConnectionPoolType(const std::string& _connectionPoolType);

                    /**
                     * 判断参数 ConnectionPoolType 是否已赋值
                     * @return ConnectionPoolType 是否已赋值
                     * 
                     */
                    bool ConnectionPoolTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the connection pool. yes: enable; no: disable.</p>
                     * @return OpenConnectionPool <p>Whether to enable the connection pool. yes: enable; no: disable.</p>
                     * 
                     */
                    std::string GetOpenConnectionPool() const;

                    /**
                     * 设置<p>Whether to enable the connection pool. yes: enable; no: disable.</p>
                     * @param _openConnectionPool <p>Whether to enable the connection pool. yes: enable; no: disable.</p>
                     * 
                     */
                    void SetOpenConnectionPool(const std::string& _openConnectionPool);

                    /**
                     * 判断参数 OpenConnectionPool 是否已赋值
                     * @return OpenConnectionPool 是否已赋值
                     * 
                     */
                    bool OpenConnectionPoolHasBeenSet() const;

                    /**
                     * 获取<p>Connection pool threshold, in seconds.</p>
                     * @return ConnectionPoolTimeOut <p>Connection pool threshold, in seconds.</p>
                     * 
                     */
                    int64_t GetConnectionPoolTimeOut() const;

                    /**
                     * 设置<p>Connection pool threshold, in seconds.</p>
                     * @param _connectionPoolTimeOut <p>Connection pool threshold, in seconds.</p>
                     * 
                     */
                    void SetConnectionPoolTimeOut(const int64_t& _connectionPoolTimeOut);

                    /**
                     * 判断参数 ConnectionPoolTimeOut 是否已赋值
                     * @return ConnectionPoolTimeOut 是否已赋值
                     * 
                     */
                    bool ConnectionPoolTimeOutHasBeenSet() const;

                    /**
                     * 获取<p>Array of security group IDs.</p>
                     * @return SecurityGroupIds <p>Array of security group IDs.</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityGroupIds() const;

                    /**
                     * 设置<p>Array of security group IDs.</p>
                     * @param _securityGroupIds <p>Array of security group IDs.</p>
                     * 
                     */
                    void SetSecurityGroupIds(const std::vector<std::string>& _securityGroupIds);

                    /**
                     * 判断参数 SecurityGroupIds 是否已赋值
                     * @return SecurityGroupIds 是否已赋值
                     * 
                     */
                    bool SecurityGroupIdsHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Database node information. Either this parameter or ProxyCount must be specified.</p>
                     * @return ProxyZones <p>Database node information. Either this parameter or ProxyCount must be specified.</p>
                     * 
                     */
                    std::vector<ProxyZone> GetProxyZones() const;

                    /**
                     * 设置<p>Database node information. Either this parameter or ProxyCount must be specified.</p>
                     * @param _proxyZones <p>Database node information. Either this parameter or ProxyCount must be specified.</p>
                     * 
                     */
                    void SetProxyZones(const std::vector<ProxyZone>& _proxyZones);

                    /**
                     * 判断参数 ProxyZones 是否已赋值
                     * @return ProxyZones 是否已赋值
                     * 
                     */
                    bool ProxyZonesHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Number of cpu cores</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>Memory</p>
                     */
                    int64_t m_mem;
                    bool m_memHasBeenSet;

                    /**
                     * <p>Proxy kernel version. If not specified, the latest stable version is used by default (for allowlist users, the appoint policy prevails). If explicitly specified, the system checks in real time whether the version is in the set of proxy versions supported by the current cluster. If not, an error is returned. If the cluster has read-only instances with columnar indexes enabled, the selected version must not be lower than the minimum version required for columnar forwarding (for example, 1.4.7).</p>
                     */
                    std::string m_proxyVersion;
                    bool m_proxyVersionHasBeenSet;

                    /**
                     * <p>VPC ID. By default, it is the same as the cluster VPC ID.</p>
                     */
                    std::string m_uniqueVpcId;
                    bool m_uniqueVpcIdHasBeenSet;

                    /**
                     * <p>VPC subnet ID. By default, it is the same as the cluster subnet ID.</p>
                     */
                    std::string m_uniqueSubnetId;
                    bool m_uniqueSubnetIdHasBeenSet;

                    /**
                     * <p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     */
                    int64_t m_proxyCount;
                    bool m_proxyCountHasBeenSet;

                    /**
                     * <p>Connection pool type: SessionConnectionPool (session-level connection pool)</p>
                     */
                    std::string m_connectionPoolType;
                    bool m_connectionPoolTypeHasBeenSet;

                    /**
                     * <p>Whether to enable the connection pool. yes: enable; no: disable.</p>
                     */
                    std::string m_openConnectionPool;
                    bool m_openConnectionPoolHasBeenSet;

                    /**
                     * <p>Connection pool threshold, in seconds.</p>
                     */
                    int64_t m_connectionPoolTimeOut;
                    bool m_connectionPoolTimeOutHasBeenSet;

                    /**
                     * <p>Array of security group IDs.</p>
                     */
                    std::vector<std::string> m_securityGroupIds;
                    bool m_securityGroupIdsHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Database node information. Either this parameter or ProxyCount must be specified.</p>
                     */
                    std::vector<ProxyZone> m_proxyZones;
                    bool m_proxyZonesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_CREATEPROXYREQUEST_H_
