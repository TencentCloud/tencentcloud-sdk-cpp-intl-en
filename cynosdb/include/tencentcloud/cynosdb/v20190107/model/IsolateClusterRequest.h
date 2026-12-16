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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ISOLATECLUSTERREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ISOLATECLUSTERREQUEST_H_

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
                * IsolateCluster request structure.
                */
                class IsolateClusterRequest : public AbstractModel
                {
                public:
                    IsolateClusterRequest();
                    ~IsolateClusterRequest() = default;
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
                     * 获取<p>This parameter is deprecated.</p>
                     * @return DbType <p>This parameter is deprecated.</p>
                     * 
                     */
                    std::string GetDbType() const;

                    /**
                     * 设置<p>This parameter is deprecated.</p>
                     * @param _dbType <p>This parameter is deprecated.</p>
                     * 
                     */
                    void SetDbType(const std::string& _dbType);

                    /**
                     * 判断参数 DbType 是否已赋值
                     * @return DbType 是否已赋值
                     * 
                     */
                    bool DbTypeHasBeenSet() const;

                    /**
                     * 获取<p>Reason type for instance return.</p>
                     * @return IsolateReasonTypes <p>Reason type for instance return.</p>
                     * 
                     */
                    std::vector<int64_t> GetIsolateReasonTypes() const;

                    /**
                     * 设置<p>Reason type for instance return.</p>
                     * @param _isolateReasonTypes <p>Reason type for instance return.</p>
                     * 
                     */
                    void SetIsolateReasonTypes(const std::vector<int64_t>& _isolateReasonTypes);

                    /**
                     * 判断参数 IsolateReasonTypes 是否已赋值
                     * @return IsolateReasonTypes 是否已赋值
                     * 
                     */
                    bool IsolateReasonTypesHasBeenSet() const;

                    /**
                     * 获取<p>Additional reasons for instance return.</p>
                     * @return IsolateReason <p>Additional reasons for instance return.</p>
                     * 
                     */
                    std::string GetIsolateReason() const;

                    /**
                     * 设置<p>Additional reasons for instance return.</p>
                     * @param _isolateReason <p>Additional reasons for instance return.</p>
                     * 
                     */
                    void SetIsolateReason(const std::string& _isolateReason);

                    /**
                     * 判断参数 IsolateReason 是否已赋值
                     * @return IsolateReason 是否已赋值
                     * 
                     */
                    bool IsolateReasonHasBeenSet() const;

                    /**
                     * 获取<p>Whether to retain backups. true: retain (fees will be incurred).</p>
                     * @return SaveBackup <p>Whether to retain backups. true: retain (fees will be incurred).</p>
                     * 
                     */
                    bool GetSaveBackup() const;

                    /**
                     * 设置<p>Whether to retain backups. true: retain (fees will be incurred).</p>
                     * @param _saveBackup <p>Whether to retain backups. true: retain (fees will be incurred).</p>
                     * 
                     */
                    void SetSaveBackup(const bool& _saveBackup);

                    /**
                     * 判断参数 SaveBackup 是否已赋值
                     * @return SaveBackup 是否已赋值
                     * 
                     */
                    bool SaveBackupHasBeenSet() const;

                    /**
                     * 获取<p>Immediately and permanently deletes the read-only instance.</p>
                     * @return ImmediateRecycleRo <p>Immediately and permanently deletes the read-only instance.</p>
                     * 
                     */
                    bool GetImmediateRecycleRo() const;

                    /**
                     * 设置<p>Immediately and permanently deletes the read-only instance.</p>
                     * @param _immediateRecycleRo <p>Immediately and permanently deletes the read-only instance.</p>
                     * 
                     */
                    void SetImmediateRecycleRo(const bool& _immediateRecycleRo);

                    /**
                     * 判断参数 ImmediateRecycleRo 是否已赋值
                     * @return ImmediateRecycleRo 是否已赋值
                     * 
                     */
                    bool ImmediateRecycleRoHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>This parameter is deprecated.</p>
                     */
                    std::string m_dbType;
                    bool m_dbTypeHasBeenSet;

                    /**
                     * <p>Reason type for instance return.</p>
                     */
                    std::vector<int64_t> m_isolateReasonTypes;
                    bool m_isolateReasonTypesHasBeenSet;

                    /**
                     * <p>Additional reasons for instance return.</p>
                     */
                    std::string m_isolateReason;
                    bool m_isolateReasonHasBeenSet;

                    /**
                     * <p>Whether to retain backups. true: retain (fees will be incurred).</p>
                     */
                    bool m_saveBackup;
                    bool m_saveBackupHasBeenSet;

                    /**
                     * <p>Immediately and permanently deletes the read-only instance.</p>
                     */
                    bool m_immediateRecycleRo;
                    bool m_immediateRecycleRoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_ISOLATECLUSTERREQUEST_H_
