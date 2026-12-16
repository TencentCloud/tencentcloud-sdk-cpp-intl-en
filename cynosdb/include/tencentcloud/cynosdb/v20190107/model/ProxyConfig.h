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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_PROXYCONFIG_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_PROXYCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Access proxy configuration
                */
                class ProxyConfig : public AbstractModel
                {
                public:
                    ProxyConfig();
                    ~ProxyConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * @return ProxyCount <p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * @deprecated
                     */
                    int64_t GetProxyCount() const;

                    /**
                     * 设置<p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * @param _proxyCount <p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     * @deprecated
                     */
                    void SetProxyCount(const int64_t& _proxyCount);

                    /**
                     * 判断参数 ProxyCount 是否已赋值
                     * @return ProxyCount 是否已赋值
                     * @deprecated
                     */
                    bool ProxyCountHasBeenSet() const;

                    /**
                     * 获取<p>cpu cores.</p>
                     * @return Cpu <p>cpu cores.</p>
                     * 
                     */
                    int64_t GetCpu() const;

                    /**
                     * 设置<p>cpu cores.</p>
                     * @param _cpu <p>cpu cores.</p>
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
                     * 获取<p>memory</p>
                     * @return Mem <p>memory</p>
                     * 
                     */
                    int64_t GetMem() const;

                    /**
                     * 设置<p>memory</p>
                     * @param _mem <p>memory</p>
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
                     * 获取<p>Whether the connection pool is enabled. yes: enabled; no: not enabled</p>
                     * @return OpenConnectionPool <p>Whether the connection pool is enabled. yes: enabled; no: not enabled</p>
                     * 
                     */
                    std::string GetOpenConnectionPool() const;

                    /**
                     * 设置<p>Whether the connection pool is enabled. yes: enabled; no: not enabled</p>
                     * @param _openConnectionPool <p>Whether the connection pool is enabled. yes: enabled; no: not enabled</p>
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
                     * 获取<p>Connection pool threshold: measurement unit (seconds)</p>
                     * @return ConnectionPoolTimeOut <p>Connection pool threshold: measurement unit (seconds)</p>
                     * 
                     */
                    int64_t GetConnectionPoolTimeOut() const;

                    /**
                     * 设置<p>Connection pool threshold: measurement unit (seconds)</p>
                     * @param _connectionPoolTimeOut <p>Connection pool threshold: measurement unit (seconds)</p>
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
                     * 获取<p>Description</p>
                     * @return Description <p>Description</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description</p>
                     * @param _description <p>Description</p>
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
                     * 获取<p>Database node information (this parameter is used in combination with ProxyCount; either one is required as input)</p>
                     * @return ProxyZones <p>Database node information (this parameter is used in combination with ProxyCount; either one is required as input)</p>
                     * 
                     */
                    std::vector<ProxyZone> GetProxyZones() const;

                    /**
                     * 设置<p>Database node information (this parameter is used in combination with ProxyCount; either one is required as input)</p>
                     * @param _proxyZones <p>Database node information (this parameter is used in combination with ProxyCount; either one is required as input)</p>
                     * 
                     */
                    void SetProxyZones(const std::vector<ProxyZone>& _proxyZones);

                    /**
                     * 判断参数 ProxyZones 是否已赋值
                     * @return ProxyZones 是否已赋值
                     * 
                     */
                    bool ProxyZonesHasBeenSet() const;

                    /**
                     * 获取<p>proxy version</p>
                     * @return ProxyVersion <p>proxy version</p>
                     * 
                     */
                    std::string GetProxyVersion() const;

                    /**
                     * 设置<p>proxy version</p>
                     * @param _proxyVersion <p>proxy version</p>
                     * 
                     */
                    void SetProxyVersion(const std::string& _proxyVersion);

                    /**
                     * 判断参数 ProxyVersion 是否已赋值
                     * @return ProxyVersion 是否已赋值
                     * 
                     */
                    bool ProxyVersionHasBeenSet() const;

                private:

                    /**
                     * <p>Number of database proxy group nodes. This parameter is no longer recommended. Use ProxyZones instead.</p>
                     */
                    int64_t m_proxyCount;
                    bool m_proxyCountHasBeenSet;

                    /**
                     * <p>cpu cores.</p>
                     */
                    int64_t m_cpu;
                    bool m_cpuHasBeenSet;

                    /**
                     * <p>memory</p>
                     */
                    int64_t m_mem;
                    bool m_memHasBeenSet;

                    /**
                     * <p>Connection pool type: SessionConnectionPool (session-level connection pool)</p>
                     */
                    std::string m_connectionPoolType;
                    bool m_connectionPoolTypeHasBeenSet;

                    /**
                     * <p>Whether the connection pool is enabled. yes: enabled; no: not enabled</p>
                     */
                    std::string m_openConnectionPool;
                    bool m_openConnectionPoolHasBeenSet;

                    /**
                     * <p>Connection pool threshold: measurement unit (seconds)</p>
                     */
                    int64_t m_connectionPoolTimeOut;
                    bool m_connectionPoolTimeOutHasBeenSet;

                    /**
                     * <p>Description</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Database node information (this parameter is used in combination with ProxyCount; either one is required as input)</p>
                     */
                    std::vector<ProxyZone> m_proxyZones;
                    bool m_proxyZonesHasBeenSet;

                    /**
                     * <p>proxy version</p>
                     */
                    std::string m_proxyVersion;
                    bool m_proxyVersionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_PROXYCONFIG_H_
