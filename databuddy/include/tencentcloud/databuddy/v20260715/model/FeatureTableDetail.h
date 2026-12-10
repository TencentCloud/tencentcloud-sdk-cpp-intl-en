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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURETABLEDETAIL_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURETABLEDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * catalog feature table details.
                */
                class FeatureTableDetail : public AbstractModel
                {
                public:
                    FeatureTableDetail();
                    ~FeatureTableDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of primary key fields of the feature table.
                     * @return PrimaryKeys List of primary key fields of the feature table.
                     * 
                     */
                    std::vector<std::string> GetPrimaryKeys() const;

                    /**
                     * 设置List of primary key fields of the feature table.
                     * @param _primaryKeys List of primary key fields of the feature table.
                     * 
                     */
                    void SetPrimaryKeys(const std::vector<std::string>& _primaryKeys);

                    /**
                     * 判断参数 PrimaryKeys 是否已赋值
                     * @return PrimaryKeys 是否已赋值
                     * 
                     */
                    bool PrimaryKeysHasBeenSet() const;

                    /**
                     * 获取Name of the timestamp field of the feature table.
                     * @return TimestampField Name of the timestamp field of the feature table.
                     * 
                     */
                    std::string GetTimestampField() const;

                    /**
                     * 设置Name of the timestamp field of the feature table.
                     * @param _timestampField Name of the timestamp field of the feature table.
                     * 
                     */
                    void SetTimestampField(const std::string& _timestampField);

                    /**
                     * 判断参数 TimestampField 是否已赋值
                     * @return TimestampField 是否已赋值
                     * 
                     */
                    bool TimestampFieldHasBeenSet() const;

                    /**
                     * 获取Name of the source table (offline table) corresponding to the online feature table.
                     * @return SourceTableName Name of the source table (offline table) corresponding to the online feature table.
                     * 
                     */
                    std::string GetSourceTableName() const;

                    /**
                     * 设置Name of the source table (offline table) corresponding to the online feature table.
                     * @param _sourceTableName Name of the source table (offline table) corresponding to the online feature table.
                     * 
                     */
                    void SetSourceTableName(const std::string& _sourceTableName);

                    /**
                     * 判断参数 SourceTableName 是否已赋值
                     * @return SourceTableName 是否已赋值
                     * 
                     */
                    bool SourceTableNameHasBeenSet() const;

                    /**
                     * 获取ID of the workflow associated with the online feature table.
                     * @return WorkflowId ID of the workflow associated with the online feature table.
                     * 
                     */
                    std::string GetWorkflowId() const;

                    /**
                     * 设置ID of the workflow associated with the online feature table.
                     * @param _workflowId ID of the workflow associated with the online feature table.
                     * 
                     */
                    void SetWorkflowId(const std::string& _workflowId);

                    /**
                     * 判断参数 WorkflowId 是否已赋值
                     * @return WorkflowId 是否已赋值
                     * 
                     */
                    bool WorkflowIdHasBeenSet() const;

                    /**
                     * 获取Name of the online feature table generated from the offline feature table.
                     * @return OnlineTableName Name of the online feature table generated from the offline feature table.
                     * 
                     */
                    std::string GetOnlineTableName() const;

                    /**
                     * 设置Name of the online feature table generated from the offline feature table.
                     * @param _onlineTableName Name of the online feature table generated from the offline feature table.
                     * 
                     */
                    void SetOnlineTableName(const std::string& _onlineTableName);

                    /**
                     * 判断参数 OnlineTableName 是否已赋值
                     * @return OnlineTableName 是否已赋值
                     * 
                     */
                    bool OnlineTableNameHasBeenSet() const;

                    /**
                     * 获取<p>Type of the online feature table generated from the offline feature table. Valid values: TENCENT_POSTGRESQL | REDIS. Default value: TENCENT_POSTGRESQL.</p>
                     * @return OnlineTableType <p>Type of the online feature table generated from the offline feature table. Valid values: TENCENT_POSTGRESQL | REDIS. Default value: TENCENT_POSTGRESQL.</p>
                     * 
                     */
                    std::string GetOnlineTableType() const;

                    /**
                     * 设置<p>Type of the online feature table generated from the offline feature table. Valid values: TENCENT_POSTGRESQL | REDIS. Default value: TENCENT_POSTGRESQL.</p>
                     * @param _onlineTableType <p>Type of the online feature table generated from the offline feature table. Valid values: TENCENT_POSTGRESQL | REDIS. Default value: TENCENT_POSTGRESQL.</p>
                     * 
                     */
                    void SetOnlineTableType(const std::string& _onlineTableType);

                    /**
                     * 判断参数 OnlineTableType 是否已赋值
                     * @return OnlineTableType 是否已赋值
                     * 
                     */
                    bool OnlineTableTypeHasBeenSet() const;

                    /**
                     * 获取<p>ConnectionId of the online feature table generated from the offline feature table.</p>
                     * @return ConnectionId <p>ConnectionId of the online feature table generated from the offline feature table.</p>
                     * 
                     */
                    std::string GetConnectionId() const;

                    /**
                     * 设置<p>ConnectionId of the online feature table generated from the offline feature table.</p>
                     * @param _connectionId <p>ConnectionId of the online feature table generated from the offline feature table.</p>
                     * 
                     */
                    void SetConnectionId(const std::string& _connectionId);

                    /**
                     * 判断参数 ConnectionId 是否已赋值
                     * @return ConnectionId 是否已赋值
                     * 
                     */
                    bool ConnectionIdHasBeenSet() const;

                private:

                    /**
                     * List of primary key fields of the feature table.
                     */
                    std::vector<std::string> m_primaryKeys;
                    bool m_primaryKeysHasBeenSet;

                    /**
                     * Name of the timestamp field of the feature table.
                     */
                    std::string m_timestampField;
                    bool m_timestampFieldHasBeenSet;

                    /**
                     * Name of the source table (offline table) corresponding to the online feature table.
                     */
                    std::string m_sourceTableName;
                    bool m_sourceTableNameHasBeenSet;

                    /**
                     * ID of the workflow associated with the online feature table.
                     */
                    std::string m_workflowId;
                    bool m_workflowIdHasBeenSet;

                    /**
                     * Name of the online feature table generated from the offline feature table.
                     */
                    std::string m_onlineTableName;
                    bool m_onlineTableNameHasBeenSet;

                    /**
                     * <p>Type of the online feature table generated from the offline feature table. Valid values: TENCENT_POSTGRESQL | REDIS. Default value: TENCENT_POSTGRESQL.</p>
                     */
                    std::string m_onlineTableType;
                    bool m_onlineTableTypeHasBeenSet;

                    /**
                     * <p>ConnectionId of the online feature table generated from the offline feature table.</p>
                     */
                    std::string m_connectionId;
                    bool m_connectionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURETABLEDETAIL_H_
