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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTORE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTORE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/LogStoreDataSource.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Log analysis log store.
                */
                class LogStore : public AbstractModel
                {
                public:
                    LogStore();
                    ~LogStore() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ID of the zone to which the log store belongs.</p>
                     * @return ZoneId <p>ID of the zone to which the log store belongs.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>ID of the zone to which the log store belongs.</p>
                     * @param _zoneId <p>ID of the zone to which the log store belongs.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Log store ID.</p>
                     * @return LogStoreId <p>Log store ID.</p>
                     * 
                     */
                    std::string GetLogStoreId() const;

                    /**
                     * 设置<p>Log store ID.</p>
                     * @param _logStoreId <p>Log store ID.</p>
                     * 
                     */
                    void SetLogStoreId(const std::string& _logStoreId);

                    /**
                     * 判断参数 LogStoreId 是否已赋值
                     * @return LogStoreId 是否已赋值
                     * 
                     */
                    bool LogStoreIdHasBeenSet() const;

                    /**
                     * 获取<p>Log type. Valid values:</p><ul><li>l7-access-logs: L7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * @return LogType <p>Log type. Valid values:</p><ul><li>l7-access-logs: L7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * 
                     */
                    std::string GetLogType() const;

                    /**
                     * 设置<p>Log type. Valid values:</p><ul><li>l7-access-logs: L7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * @param _logType <p>Log type. Valid values:</p><ul><li>l7-access-logs: L7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     * 
                     */
                    void SetLogType(const std::string& _logType);

                    /**
                     * 判断参数 LogType 是否已赋值
                     * @return LogType 是否已赋值
                     * 
                     */
                    bool LogTypeHasBeenSet() const;

                    /**
                     * 获取<p>Data area. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * @return Area <p>Data area. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * 
                     */
                    std::string GetArea() const;

                    /**
                     * 设置<p>Data area. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * @param _area <p>Data area. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     * 
                     */
                    void SetArea(const std::string& _area);

                    /**
                     * 判断参数 Area 是否已赋值
                     * @return Area 是否已赋值
                     * 
                     */
                    bool AreaHasBeenSet() const;

                    /**
                     * 获取<p>Current storage capacity of the log store, in the unit of <code>Byte</code>.</p>
                     * @return UsedStorageSize <p>Current storage capacity of the log store, in the unit of <code>Byte</code>.</p>
                     * 
                     */
                    int64_t GetUsedStorageSize() const;

                    /**
                     * 设置<p>Current storage capacity of the log store, in the unit of <code>Byte</code>.</p>
                     * @param _usedStorageSize <p>Current storage capacity of the log store, in the unit of <code>Byte</code>.</p>
                     * 
                     */
                    void SetUsedStorageSize(const int64_t& _usedStorageSize);

                    /**
                     * 判断参数 UsedStorageSize 是否已赋值
                     * @return UsedStorageSize 是否已赋值
                     * 
                     */
                    bool UsedStorageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * @return RetentionDays <p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * 
                     */
                    int64_t GetRetentionDays() const;

                    /**
                     * 设置<p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * @param _retentionDays <p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     * 
                     */
                    void SetRetentionDays(const int64_t& _retentionDays);

                    /**
                     * 判断参数 RetentionDays 是否已赋值
                     * @return RetentionDays 是否已赋值
                     * 
                     */
                    bool RetentionDaysHasBeenSet() const;

                    /**
                     * 获取<p>List of log source details in the log store.</p>
                     * @return DataSources <p>List of log source details in the log store.</p>
                     * 
                     */
                    std::vector<LogStoreDataSource> GetDataSources() const;

                    /**
                     * 设置<p>List of log source details in the log store.</p>
                     * @param _dataSources <p>List of log source details in the log store.</p>
                     * 
                     */
                    void SetDataSources(const std::vector<LogStoreDataSource>& _dataSources);

                    /**
                     * 判断参数 DataSources 是否已赋值
                     * @return DataSources 是否已赋值
                     * 
                     */
                    bool DataSourcesHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Update time.</p>
                     * @return UpdateTime <p>Update time.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time.</p>
                     * @param _updateTime <p>Update time.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the zone to which the log store belongs.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Log store ID.</p>
                     */
                    std::string m_logStoreId;
                    bool m_logStoreIdHasBeenSet;

                    /**
                     * <p>Log type. Valid values:</p><ul><li>l7-access-logs: L7 access logs;</li><li>web-attack: Managed rule logs.</li></ul><p></p>
                     */
                    std::string m_logType;
                    bool m_logTypeHasBeenSet;

                    /**
                     * <p>Data area. Valid values:</p><ul><li>mainland: Chinese mainland;</li><li>overseas: Global (excluding the Chinese mainland).</li></ul><p></p>
                     */
                    std::string m_area;
                    bool m_areaHasBeenSet;

                    /**
                     * <p>Current storage capacity of the log store, in the unit of <code>Byte</code>.</p>
                     */
                    int64_t m_usedStorageSize;
                    bool m_usedStorageSizeHasBeenSet;

                    /**
                     * <p>Retention period of logs in the log store, in the unit of days. Valid values:</p><ul><li>31;</li><li>183;</li><li>365.</li></ul><p></p>
                     */
                    int64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                    /**
                     * <p>List of log source details in the log store.</p>
                     */
                    std::vector<LogStoreDataSource> m_dataSources;
                    bool m_dataSourcesHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTORE_H_
