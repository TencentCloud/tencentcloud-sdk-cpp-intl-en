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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ROLLBACKCLUSTERREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ROLLBACKCLUSTERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cynosdb/v20190107/model/RollbackDatabase.h>
#include <tencentcloud/cynosdb/v20190107/model/RollbackTable.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * RollBackCluster request structure.
                */
                class RollBackClusterRequest : public AbstractModel
                {
                public:
                    RollBackClusterRequest();
                    ~RollBackClusterRequest() = default;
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
                     * 获取<p>Rollback policy. timeRollback: roll back by point in time; snapRollback: roll back by backup file.</p>
                     * @return RollbackStrategy <p>Rollback policy. timeRollback: roll back by point in time; snapRollback: roll back by backup file.</p>
                     * 
                     */
                    std::string GetRollbackStrategy() const;

                    /**
                     * 设置<p>Rollback policy. timeRollback: roll back by point in time; snapRollback: roll back by backup file.</p>
                     * @param _rollbackStrategy <p>Rollback policy. timeRollback: roll back by point in time; snapRollback: roll back by backup file.</p>
                     * 
                     */
                    void SetRollbackStrategy(const std::string& _rollbackStrategy);

                    /**
                     * 判断参数 RollbackStrategy 是否已赋值
                     * @return RollbackStrategy 是否已赋值
                     * 
                     */
                    bool RollbackStrategyHasBeenSet() const;

                    /**
                     * 获取<p>Backup file ID.<br>Required when the rollback policy is snapRollback.</p>
                     * @return RollbackId <p>Backup file ID.<br>Required when the rollback policy is snapRollback.</p>
                     * 
                     */
                    uint64_t GetRollbackId() const;

                    /**
                     * 设置<p>Backup file ID.<br>Required when the rollback policy is snapRollback.</p>
                     * @param _rollbackId <p>Backup file ID.<br>Required when the rollback policy is snapRollback.</p>
                     * 
                     */
                    void SetRollbackId(const uint64_t& _rollbackId);

                    /**
                     * 判断参数 RollbackId 是否已赋值
                     * @return RollbackId 是否已赋值
                     * 
                     */
                    bool RollbackIdHasBeenSet() const;

                    /**
                     * 获取<p>Expected rollback time.<br>Required when the rollback policy is timeRollback.</p>
                     * @return ExpectTime <p>Expected rollback time.<br>Required when the rollback policy is timeRollback.</p>
                     * 
                     */
                    std::string GetExpectTime() const;

                    /**
                     * 设置<p>Expected rollback time.<br>Required when the rollback policy is timeRollback.</p>
                     * @param _expectTime <p>Expected rollback time.<br>Required when the rollback policy is timeRollback.</p>
                     * 
                     */
                    void SetExpectTime(const std::string& _expectTime);

                    /**
                     * 判断参数 ExpectTime 是否已赋值
                     * @return ExpectTime 是否已赋值
                     * 
                     */
                    bool ExpectTimeHasBeenSet() const;

                    /**
                     * 获取<p>Expected threshold (deprecated).</p>
                     * @return ExpectTimeThresh <p>Expected threshold (deprecated).</p>
                     * 
                     */
                    uint64_t GetExpectTimeThresh() const;

                    /**
                     * 设置<p>Expected threshold (deprecated).</p>
                     * @param _expectTimeThresh <p>Expected threshold (deprecated).</p>
                     * 
                     */
                    void SetExpectTimeThresh(const uint64_t& _expectTimeThresh);

                    /**
                     * 判断参数 ExpectTimeThresh 是否已赋值
                     * @return ExpectTimeThresh 是否已赋值
                     * 
                     */
                    bool ExpectTimeThreshHasBeenSet() const;

                    /**
                     * 获取<p>List of databases to roll back</p>
                     * @return RollbackDatabases <p>List of databases to roll back</p>
                     * 
                     */
                    std::vector<RollbackDatabase> GetRollbackDatabases() const;

                    /**
                     * 设置<p>List of databases to roll back</p>
                     * @param _rollbackDatabases <p>List of databases to roll back</p>
                     * 
                     */
                    void SetRollbackDatabases(const std::vector<RollbackDatabase>& _rollbackDatabases);

                    /**
                     * 判断参数 RollbackDatabases 是否已赋值
                     * @return RollbackDatabases 是否已赋值
                     * 
                     */
                    bool RollbackDatabasesHasBeenSet() const;

                    /**
                     * 获取<p>List of database tables to roll back</p>
                     * @return RollbackTables <p>List of database tables to roll back</p>
                     * 
                     */
                    std::vector<RollbackTable> GetRollbackTables() const;

                    /**
                     * 设置<p>List of database tables to roll back</p>
                     * @param _rollbackTables <p>List of database tables to roll back</p>
                     * 
                     */
                    void SetRollbackTables(const std::vector<RollbackTable>& _rollbackTables);

                    /**
                     * 判断参数 RollbackTables 是否已赋值
                     * @return RollbackTables 是否已赋值
                     * 
                     */
                    bool RollbackTablesHasBeenSet() const;

                    /**
                     * 获取<p>Rollback mode by point in time. full: normal; db: fast; table: ultra-fast. Default value: full.</p>
                     * @return RollbackMode <p>Rollback mode by point in time. full: normal; db: fast; table: ultra-fast. Default value: full.</p>
                     * 
                     */
                    std::string GetRollbackMode() const;

                    /**
                     * 设置<p>Rollback mode by point in time. full: normal; db: fast; table: ultra-fast. Default value: full.</p>
                     * @param _rollbackMode <p>Rollback mode by point in time. full: normal; db: fast; table: ultra-fast. Default value: full.</p>
                     * 
                     */
                    void SetRollbackMode(const std::string& _rollbackMode);

                    /**
                     * 判断参数 RollbackMode 是否已赋值
                     * @return RollbackMode 是否已赋值
                     * 
                     */
                    bool RollbackModeHasBeenSet() const;

                    /**
                     * 获取<p>Vault id</p>
                     * @return VaultId <p>Vault id</p>
                     * 
                     */
                    std::string GetVaultId() const;

                    /**
                     * 设置<p>Vault id</p>
                     * @param _vaultId <p>Vault id</p>
                     * 
                     */
                    void SetVaultId(const std::string& _vaultId);

                    /**
                     * 判断参数 VaultId 是否已赋值
                     * @return VaultId 是否已赋值
                     * 
                     */
                    bool VaultIdHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Rollback policy. timeRollback: roll back by point in time; snapRollback: roll back by backup file.</p>
                     */
                    std::string m_rollbackStrategy;
                    bool m_rollbackStrategyHasBeenSet;

                    /**
                     * <p>Backup file ID.<br>Required when the rollback policy is snapRollback.</p>
                     */
                    uint64_t m_rollbackId;
                    bool m_rollbackIdHasBeenSet;

                    /**
                     * <p>Expected rollback time.<br>Required when the rollback policy is timeRollback.</p>
                     */
                    std::string m_expectTime;
                    bool m_expectTimeHasBeenSet;

                    /**
                     * <p>Expected threshold (deprecated).</p>
                     */
                    uint64_t m_expectTimeThresh;
                    bool m_expectTimeThreshHasBeenSet;

                    /**
                     * <p>List of databases to roll back</p>
                     */
                    std::vector<RollbackDatabase> m_rollbackDatabases;
                    bool m_rollbackDatabasesHasBeenSet;

                    /**
                     * <p>List of database tables to roll back</p>
                     */
                    std::vector<RollbackTable> m_rollbackTables;
                    bool m_rollbackTablesHasBeenSet;

                    /**
                     * <p>Rollback mode by point in time. full: normal; db: fast; table: ultra-fast. Default value: full.</p>
                     */
                    std::string m_rollbackMode;
                    bool m_rollbackModeHasBeenSet;

                    /**
                     * <p>Vault id</p>
                     */
                    std::string m_vaultId;
                    bool m_vaultIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ROLLBACKCLUSTERREQUEST_H_
