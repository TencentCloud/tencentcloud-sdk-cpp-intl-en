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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_PROXYENDPOINTITEM_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_PROXYENDPOINTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cynosdb/v20190107/model/ProxyInstanceWeight.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * Batch proxy access point configuration
                */
                class ProxyEndPointItem : public AbstractModel
                {
                public:
                    ProxyEndPointItem();
                    ~ProxyEndPointItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>vpc id</p>
                     * @return UniqueVpcId <p>vpc id</p>
                     * 
                     */
                    std::string GetUniqueVpcId() const;

                    /**
                     * 设置<p>vpc id</p>
                     * @param _uniqueVpcId <p>vpc id</p>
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
                     * 获取<p>Subnet ID.</p>
                     * @return UniqueSubnetId <p>Subnet ID.</p>
                     * 
                     */
                    std::string GetUniqueSubnetId() const;

                    /**
                     * 设置<p>Subnet ID.</p>
                     * @param _uniqueSubnetId <p>Subnet ID.</p>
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
                     * 获取<p>Security group list.</p>
                     * @return SecurityGroupIds <p>Security group list.</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityGroupIds() const;

                    /**
                     * 设置<p>Security group list.</p>
                     * @param _securityGroupIds <p>Security group list.</p>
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
                     * 获取<p>Weight mode.</p><p>Valid values:</p><ul><li>system: system allocation</li><li>custom: custom</li></ul>
                     * @return WeightMode <p>Weight mode.</p><p>Valid values:</p><ul><li>system: system allocation</li><li>custom: custom</li></ul>
                     * 
                     */
                    std::string GetWeightMode() const;

                    /**
                     * 设置<p>Weight mode.</p><p>Valid values:</p><ul><li>system: system allocation</li><li>custom: custom</li></ul>
                     * @param _weightMode <p>Weight mode.</p><p>Valid values:</p><ul><li>system: system allocation</li><li>custom: custom</li></ul>
                     * 
                     */
                    void SetWeightMode(const std::string& _weightMode);

                    /**
                     * 判断参数 WeightMode 是否已赋值
                     * @return WeightMode 是否已赋值
                     * 
                     */
                    bool WeightModeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to automatically add read-only instances.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * @return AutoAddRo <p>Whether to automatically add read-only instances.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * 
                     */
                    std::string GetAutoAddRo() const;

                    /**
                     * 设置<p>Whether to automatically add read-only instances.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * @param _autoAddRo <p>Whether to automatically add read-only instances.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * 
                     */
                    void SetAutoAddRo(const std::string& _autoAddRo);

                    /**
                     * 判断参数 AutoAddRo 是否已赋值
                     * @return AutoAddRo 是否已赋值
                     * 
                     */
                    bool AutoAddRoHasBeenSet() const;

                    /**
                     * 获取<p>Read/write type.</p><p>Valid values:</p><ul><li>READWRITE: read/write</li><li>READONLY: read-only</li></ul>
                     * @return RwType <p>Read/write type.</p><p>Valid values:</p><ul><li>READWRITE: read/write</li><li>READONLY: read-only</li></ul>
                     * 
                     */
                    std::string GetRwType() const;

                    /**
                     * 设置<p>Read/write type.</p><p>Valid values:</p><ul><li>READWRITE: read/write</li><li>READONLY: read-only</li></ul>
                     * @param _rwType <p>Read/write type.</p><p>Valid values:</p><ul><li>READWRITE: read/write</li><li>READONLY: read-only</li></ul>
                     * 
                     */
                    void SetRwType(const std::string& _rwType);

                    /**
                     * 判断参数 RwType 是否已赋值
                     * @return RwType 是否已赋值
                     * 
                     */
                    bool RwTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable failover.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * @return FailOver <p>Whether to enable failover.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * 
                     */
                    std::string GetFailOver() const;

                    /**
                     * 设置<p>Whether to enable failover.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * @param _failOver <p>Whether to enable failover.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     * 
                     */
                    void SetFailOver(const std::string& _failOver);

                    /**
                     * 判断参数 FailOver 是否已赋值
                     * @return FailOver 是否已赋值
                     * 
                     */
                    bool FailOverHasBeenSet() const;

                    /**
                     * 获取<p>Consistency timeout period.</p>
                     * @return ConsistencyTimeOut <p>Consistency timeout period.</p>
                     * 
                     */
                    int64_t GetConsistencyTimeOut() const;

                    /**
                     * 设置<p>Consistency timeout period.</p>
                     * @param _consistencyTimeOut <p>Consistency timeout period.</p>
                     * 
                     */
                    void SetConsistencyTimeOut(const int64_t& _consistencyTimeOut);

                    /**
                     * 判断参数 ConsistencyTimeOut 是否已赋值
                     * @return ConsistencyTimeOut 是否已赋值
                     * 
                     */
                    bool ConsistencyTimeOutHasBeenSet() const;

                    /**
                     * 获取<p>Consistency type.</p><p>Valid values:</p><ul><li>eventual: eventual consistency</li><li>global: global consistency</li><li>session: session consistency</li></ul><p>This parameter can be set only when the value of RwType is READWRITE.</p>
                     * @return ConsistencyType <p>Consistency type.</p><p>Valid values:</p><ul><li>eventual: eventual consistency</li><li>global: global consistency</li><li>session: session consistency</li></ul><p>This parameter can be set only when the value of RwType is READWRITE.</p>
                     * 
                     */
                    std::string GetConsistencyType() const;

                    /**
                     * 设置<p>Consistency type.</p><p>Valid values:</p><ul><li>eventual: eventual consistency</li><li>global: global consistency</li><li>session: session consistency</li></ul><p>This parameter can be set only when the value of RwType is READWRITE.</p>
                     * @param _consistencyType <p>Consistency type.</p><p>Valid values:</p><ul><li>eventual: eventual consistency</li><li>global: global consistency</li><li>session: session consistency</li></ul><p>This parameter can be set only when the value of RwType is READWRITE.</p>
                     * 
                     */
                    void SetConsistencyType(const std::string& _consistencyType);

                    /**
                     * 判断参数 ConsistencyType 是否已赋值
                     * @return ConsistencyType 是否已赋值
                     * 
                     */
                    bool ConsistencyTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable transaction splitting.</p><p>After it is enabled, reads and writes in a transaction are split to different instances for execution.</p>
                     * @return TransSplit <p>Whether to enable transaction splitting.</p><p>After it is enabled, reads and writes in a transaction are split to different instances for execution.</p>
                     * 
                     */
                    bool GetTransSplit() const;

                    /**
                     * 设置<p>Whether to enable transaction splitting.</p><p>After it is enabled, reads and writes in a transaction are split to different instances for execution.</p>
                     * @param _transSplit <p>Whether to enable transaction splitting.</p><p>After it is enabled, reads and writes in a transaction are split to different instances for execution.</p>
                     * 
                     */
                    void SetTransSplit(const bool& _transSplit);

                    /**
                     * 判断参数 TransSplit 是否已赋值
                     * @return TransSplit 是否已赋值
                     * 
                     */
                    bool TransSplitHasBeenSet() const;

                    /**
                     * 获取<p>Access mode.</p><p>Valid values:</p><ul><li>nearby: Nearby access</li><li>balance: Balanced allocation</li></ul>
                     * @return AccessMode <p>Access mode.</p><p>Valid values:</p><ul><li>nearby: Nearby access</li><li>balance: Balanced allocation</li></ul>
                     * 
                     */
                    std::string GetAccessMode() const;

                    /**
                     * 设置<p>Access mode.</p><p>Valid values:</p><ul><li>nearby: Nearby access</li><li>balance: Balanced allocation</li></ul>
                     * @param _accessMode <p>Access mode.</p><p>Valid values:</p><ul><li>nearby: Nearby access</li><li>balance: Balanced allocation</li></ul>
                     * 
                     */
                    void SetAccessMode(const std::string& _accessMode);

                    /**
                     * 判断参数 AccessMode 是否已赋值
                     * @return AccessMode 是否已赋值
                     * 
                     */
                    bool AccessModeHasBeenSet() const;

                    /**
                     * 获取<p>Instances and weights.</p>
                     * @return InstanceWeights <p>Instances and weights.</p>
                     * 
                     */
                    std::vector<ProxyInstanceWeight> GetInstanceWeights() const;

                    /**
                     * 设置<p>Instances and weights.</p>
                     * @param _instanceWeights <p>Instances and weights.</p>
                     * 
                     */
                    void SetInstanceWeights(const std::vector<ProxyInstanceWeight>& _instanceWeights);

                    /**
                     * 判断参数 InstanceWeights 是否已赋值
                     * @return InstanceWeights 是否已赋值
                     * 
                     */
                    bool InstanceWeightsHasBeenSet() const;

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
                     * 获取<p>Automatic load mode.</p><p>Valid values:</p><ul><li>static: Static</li><li>dynamic: Adaptive</li></ul>
                     * @return LoadBalanceMode <p>Automatic load mode.</p><p>Valid values:</p><ul><li>static: Static</li><li>dynamic: Adaptive</li></ul>
                     * 
                     */
                    std::string GetLoadBalanceMode() const;

                    /**
                     * 设置<p>Automatic load mode.</p><p>Valid values:</p><ul><li>static: Static</li><li>dynamic: Adaptive</li></ul>
                     * @param _loadBalanceMode <p>Automatic load mode.</p><p>Valid values:</p><ul><li>static: Static</li><li>dynamic: Adaptive</li></ul>
                     * 
                     */
                    void SetLoadBalanceMode(const std::string& _loadBalanceMode);

                    /**
                     * 判断参数 LoadBalanceMode 是否已赋值
                     * @return LoadBalanceMode 是否已赋值
                     * 
                     */
                    bool LoadBalanceModeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable connection pool.</p><p>Valid values:</p><ul><li>yes: Enable</li><li>no: Disable</li></ul>
                     * @return OpenConnectionPool <p>Whether to enable connection pool.</p><p>Valid values:</p><ul><li>yes: Enable</li><li>no: Disable</li></ul>
                     * 
                     */
                    std::string GetOpenConnectionPool() const;

                    /**
                     * 设置<p>Whether to enable connection pool.</p><p>Valid values:</p><ul><li>yes: Enable</li><li>no: Disable</li></ul>
                     * @param _openConnectionPool <p>Whether to enable connection pool.</p><p>Valid values:</p><ul><li>yes: Enable</li><li>no: Disable</li></ul>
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
                     * 获取<p>Connection pool type.</p><p>Valid values:</p><ul><li>SessionConnectionPool: Session-level connection pool</li><li>TransactionConnectionPool: Transaction-level connection pool</li></ul>
                     * @return ConnectionPoolType <p>Connection pool type.</p><p>Valid values:</p><ul><li>SessionConnectionPool: Session-level connection pool</li><li>TransactionConnectionPool: Transaction-level connection pool</li></ul>
                     * 
                     */
                    std::string GetConnectionPoolType() const;

                    /**
                     * 设置<p>Connection pool type.</p><p>Valid values:</p><ul><li>SessionConnectionPool: Session-level connection pool</li><li>TransactionConnectionPool: Transaction-level connection pool</li></ul>
                     * @param _connectionPoolType <p>Connection pool type.</p><p>Valid values:</p><ul><li>SessionConnectionPool: Session-level connection pool</li><li>TransactionConnectionPool: Transaction-level connection pool</li></ul>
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
                     * 获取<p>Connection pool threshold.</p>
                     * @return ConnectionPoolTimeOut <p>Connection pool threshold.</p>
                     * 
                     */
                    int64_t GetConnectionPoolTimeOut() const;

                    /**
                     * 设置<p>Connection pool threshold.</p>
                     * @param _connectionPoolTimeOut <p>Connection pool threshold.</p>
                     * 
                     */
                    void SetConnectionPoolTimeOut(const int64_t& _connectionPoolTimeOut);

                    /**
                     * 判断参数 ConnectionPoolTimeOut 是否已赋值
                     * @return ConnectionPoolTimeOut 是否已赋值
                     * 
                     */
                    bool ConnectionPoolTimeOutHasBeenSet() const;

                private:

                    /**
                     * <p>vpc id</p>
                     */
                    std::string m_uniqueVpcId;
                    bool m_uniqueVpcIdHasBeenSet;

                    /**
                     * <p>Subnet ID.</p>
                     */
                    std::string m_uniqueSubnetId;
                    bool m_uniqueSubnetIdHasBeenSet;

                    /**
                     * <p>Security group list.</p>
                     */
                    std::vector<std::string> m_securityGroupIds;
                    bool m_securityGroupIdsHasBeenSet;

                    /**
                     * <p>Weight mode.</p><p>Valid values:</p><ul><li>system: system allocation</li><li>custom: custom</li></ul>
                     */
                    std::string m_weightMode;
                    bool m_weightModeHasBeenSet;

                    /**
                     * <p>Whether to automatically add read-only instances.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     */
                    std::string m_autoAddRo;
                    bool m_autoAddRoHasBeenSet;

                    /**
                     * <p>Read/write type.</p><p>Valid values:</p><ul><li>READWRITE: read/write</li><li>READONLY: read-only</li></ul>
                     */
                    std::string m_rwType;
                    bool m_rwTypeHasBeenSet;

                    /**
                     * <p>Whether to enable failover.</p><p>Valid values:</p><ul><li>yes: yes</li><li>no: no</li></ul>
                     */
                    std::string m_failOver;
                    bool m_failOverHasBeenSet;

                    /**
                     * <p>Consistency timeout period.</p>
                     */
                    int64_t m_consistencyTimeOut;
                    bool m_consistencyTimeOutHasBeenSet;

                    /**
                     * <p>Consistency type.</p><p>Valid values:</p><ul><li>eventual: eventual consistency</li><li>global: global consistency</li><li>session: session consistency</li></ul><p>This parameter can be set only when the value of RwType is READWRITE.</p>
                     */
                    std::string m_consistencyType;
                    bool m_consistencyTypeHasBeenSet;

                    /**
                     * <p>Whether to enable transaction splitting.</p><p>After it is enabled, reads and writes in a transaction are split to different instances for execution.</p>
                     */
                    bool m_transSplit;
                    bool m_transSplitHasBeenSet;

                    /**
                     * <p>Access mode.</p><p>Valid values:</p><ul><li>nearby: Nearby access</li><li>balance: Balanced allocation</li></ul>
                     */
                    std::string m_accessMode;
                    bool m_accessModeHasBeenSet;

                    /**
                     * <p>Instances and weights.</p>
                     */
                    std::vector<ProxyInstanceWeight> m_instanceWeights;
                    bool m_instanceWeightsHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Automatic load mode.</p><p>Valid values:</p><ul><li>static: Static</li><li>dynamic: Adaptive</li></ul>
                     */
                    std::string m_loadBalanceMode;
                    bool m_loadBalanceModeHasBeenSet;

                    /**
                     * <p>Whether to enable connection pool.</p><p>Valid values:</p><ul><li>yes: Enable</li><li>no: Disable</li></ul>
                     */
                    std::string m_openConnectionPool;
                    bool m_openConnectionPoolHasBeenSet;

                    /**
                     * <p>Connection pool type.</p><p>Valid values:</p><ul><li>SessionConnectionPool: Session-level connection pool</li><li>TransactionConnectionPool: Transaction-level connection pool</li></ul>
                     */
                    std::string m_connectionPoolType;
                    bool m_connectionPoolTypeHasBeenSet;

                    /**
                     * <p>Connection pool threshold.</p>
                     */
                    int64_t m_connectionPoolTimeOut;
                    bool m_connectionPoolTimeOutHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_PROXYENDPOINTITEM_H_
