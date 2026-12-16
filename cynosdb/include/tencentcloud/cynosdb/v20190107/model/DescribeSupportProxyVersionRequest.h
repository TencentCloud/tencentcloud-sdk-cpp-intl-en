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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_DESCRIBESUPPORTPROXYVERSIONREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_DESCRIBESUPPORTPROXYVERSIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * DescribeSupportProxyVersion request structure.
                */
                class DescribeSupportProxyVersionRequest : public AbstractModel
                {
                public:
                    DescribeSupportProxyVersionRequest();
                    ~DescribeSupportProxyVersionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Cluster ID. Either this parameter or Zone/DbVersion/CynosVersion is required: It is required when querying proxy versions supported by existing clusters; If not passed, it indicates a pre-creation query scenario, in which case Zone, DbVersion, and CynosVersion must be passed at the same time.</p>
                     * @return ClusterId <p>Cluster ID. Either this parameter or Zone/DbVersion/CynosVersion is required: It is required when querying proxy versions supported by existing clusters; If not passed, it indicates a pre-creation query scenario, in which case Zone, DbVersion, and CynosVersion must be passed at the same time.</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>Cluster ID. Either this parameter or Zone/DbVersion/CynosVersion is required: It is required when querying proxy versions supported by existing clusters; If not passed, it indicates a pre-creation query scenario, in which case Zone, DbVersion, and CynosVersion must be passed at the same time.</p>
                     * @param _clusterId <p>Cluster ID. Either this parameter or Zone/DbVersion/CynosVersion is required: It is required when querying proxy versions supported by existing clusters; If not passed, it indicates a pre-creation query scenario, in which case Zone, DbVersion, and CynosVersion must be passed at the same time.</p>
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
                     * 获取<p>Database proxy group ID. It is valid only when ClusterId is passed. If passed, the current proxy version is returned.</p>
                     * @return ProxyGroupId <p>Database proxy group ID. It is valid only when ClusterId is passed. If passed, the current proxy version is returned.</p>
                     * 
                     */
                    std::string GetProxyGroupId() const;

                    /**
                     * 设置<p>Database proxy group ID. It is valid only when ClusterId is passed. If passed, the current proxy version is returned.</p>
                     * @param _proxyGroupId <p>Database proxy group ID. It is valid only when ClusterId is passed. If passed, the current proxy version is returned.</p>
                     * 
                     */
                    void SetProxyGroupId(const std::string& _proxyGroupId);

                    /**
                     * 判断参数 ProxyGroupId 是否已赋值
                     * @return ProxyGroupId 是否已赋值
                     * 
                     */
                    bool ProxyGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>AZ, such as ap-guangzhou-3. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * @return Zone <p>AZ, such as ap-guangzhou-3. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * 
                     */
                    std::string GetZone() const;

                    /**
                     * 设置<p>AZ, such as ap-guangzhou-3. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * @param _zone <p>AZ, such as ap-guangzhou-3. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * 
                     */
                    void SetZone(const std::string& _zone);

                    /**
                     * 判断参数 Zone 是否已赋值
                     * @return Zone 是否已赋值
                     * 
                     */
                    bool ZoneHasBeenSet() const;

                    /**
                     * 获取<p>Database engine version, such as 5.7 and 8.0. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * @return DbVersion <p>Database engine version, such as 5.7 and 8.0. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * 
                     */
                    std::string GetDbVersion() const;

                    /**
                     * 设置<p>Database engine version, such as 5.7 and 8.0. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * @param _dbVersion <p>Database engine version, such as 5.7 and 8.0. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * 
                     */
                    void SetDbVersion(const std::string& _dbVersion);

                    /**
                     * 判断参数 DbVersion 是否已赋值
                     * @return DbVersion 是否已赋值
                     * 
                     */
                    bool DbVersionHasBeenSet() const;

                    /**
                     * 获取<p>Target kernel version, such as 3.1.20.001. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * @return CynosVersion <p>Target kernel version, such as 3.1.20.001. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * 
                     */
                    std::string GetCynosVersion() const;

                    /**
                     * 设置<p>Target kernel version, such as 3.1.20.001. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * @param _cynosVersion <p>Target kernel version, such as 3.1.20.001. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     * 
                     */
                    void SetCynosVersion(const std::string& _cynosVersion);

                    /**
                     * 判断参数 CynosVersion 是否已赋值
                     * @return CynosVersion 是否已赋值
                     * 
                     */
                    bool CynosVersionHasBeenSet() const;

                    /**
                     * 获取<p>Storage version. Valid values: 1.0 and 2.0. This parameter is optional and valid only in the pre-creation query scenario.</p>
                     * @return StorageVersion <p>Storage version. Valid values: 1.0 and 2.0. This parameter is optional and valid only in the pre-creation query scenario.</p>
                     * 
                     */
                    std::string GetStorageVersion() const;

                    /**
                     * 设置<p>Storage version. Valid values: 1.0 and 2.0. This parameter is optional and valid only in the pre-creation query scenario.</p>
                     * @param _storageVersion <p>Storage version. Valid values: 1.0 and 2.0. This parameter is optional and valid only in the pre-creation query scenario.</p>
                     * 
                     */
                    void SetStorageVersion(const std::string& _storageVersion);

                    /**
                     * 判断参数 StorageVersion 是否已赋值
                     * @return StorageVersion 是否已赋值
                     * 
                     */
                    bool StorageVersionHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID. Either this parameter or Zone/DbVersion/CynosVersion is required: It is required when querying proxy versions supported by existing clusters; If not passed, it indicates a pre-creation query scenario, in which case Zone, DbVersion, and CynosVersion must be passed at the same time.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Database proxy group ID. It is valid only when ClusterId is passed. If passed, the current proxy version is returned.</p>
                     */
                    std::string m_proxyGroupId;
                    bool m_proxyGroupIdHasBeenSet;

                    /**
                     * <p>AZ, such as ap-guangzhou-3. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     */
                    std::string m_zone;
                    bool m_zoneHasBeenSet;

                    /**
                     * <p>Database engine version, such as 5.7 and 8.0. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     */
                    std::string m_dbVersion;
                    bool m_dbVersionHasBeenSet;

                    /**
                     * <p>Target kernel version, such as 3.1.20.001. It is required in the pre-creation query scenario (when ClusterId is not passed).</p>
                     */
                    std::string m_cynosVersion;
                    bool m_cynosVersionHasBeenSet;

                    /**
                     * <p>Storage version. Valid values: 1.0 and 2.0. This parameter is optional and valid only in the pre-creation query scenario.</p>
                     */
                    std::string m_storageVersion;
                    bool m_storageVersionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_DESCRIBESUPPORTPROXYVERSIONREQUEST_H_
