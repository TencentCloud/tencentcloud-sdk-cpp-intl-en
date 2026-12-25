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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_BACKUPLOG_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_BACKUPLOG_H_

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
                * Log backup
                */
                class BackupLog : public AbstractModel
                {
                public:
                    BackupLog();
                    ~BackupLog() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Index</p>
                     * @return Id <p>Index</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>Index</p>
                     * @param _id <p>Index</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Index start time</p>
                     * @return IndexStartTime <p>Index start time</p>
                     * 
                     */
                    int64_t GetIndexStartTime() const;

                    /**
                     * 设置<p>Index start time</p>
                     * @param _indexStartTime <p>Index start time</p>
                     * 
                     */
                    void SetIndexStartTime(const int64_t& _indexStartTime);

                    /**
                     * 判断参数 IndexStartTime 是否已赋值
                     * @return IndexStartTime 是否已赋值
                     * 
                     */
                    bool IndexStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Index end time</p>
                     * @return IndexEndTime <p>Index end time</p>
                     * 
                     */
                    int64_t GetIndexEndTime() const;

                    /**
                     * 设置<p>Index end time</p>
                     * @param _indexEndTime <p>Index end time</p>
                     * 
                     */
                    void SetIndexEndTime(const int64_t& _indexEndTime);

                    /**
                     * 判断参数 IndexEndTime 是否已赋值
                     * @return IndexEndTime 是否已赋值
                     * 
                     */
                    bool IndexEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Compressed size after backup. Unit: M</p>
                     * @return BackupSize <p>Compressed size after backup. Unit: M</p>
                     * 
                     */
                    int64_t GetBackupSize() const;

                    /**
                     * 设置<p>Compressed size after backup. Unit: M</p>
                     * @param _backupSize <p>Compressed size after backup. Unit: M</p>
                     * 
                     */
                    void SetBackupSize(const int64_t& _backupSize);

                    /**
                     * 判断参数 BackupSize 是否已赋值
                     * @return BackupSize 是否已赋值
                     * 
                     */
                    bool BackupSizeHasBeenSet() const;

                    /**
                     * 获取<p>Log status: 0 - backup not completed, 1 - backup file, 2 - recovering, 3 - restored, 4 - deleted</p>
                     * @return Status <p>Log status: 0 - backup not completed, 1 - backup file, 2 - recovering, 3 - restored, 4 - deleted</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>Log status: 0 - backup not completed, 1 - backup file, 2 - recovering, 3 - restored, 4 - deleted</p>
                     * @param _status <p>Log status: 0 - backup not completed, 1 - backup file, 2 - recovering, 3 - restored, 4 - deleted</p>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Number of minutes remaining for recovery, minutes, frontend switch is required</p>
                     * @return RestoreProcessRemindTime <p>Number of minutes remaining for recovery, minutes, frontend switch is required</p>
                     * 
                     */
                    int64_t GetRestoreProcessRemindTime() const;

                    /**
                     * 设置<p>Number of minutes remaining for recovery, minutes, frontend switch is required</p>
                     * @param _restoreProcessRemindTime <p>Number of minutes remaining for recovery, minutes, frontend switch is required</p>
                     * 
                     */
                    void SetRestoreProcessRemindTime(const int64_t& _restoreProcessRemindTime);

                    /**
                     * 判断参数 RestoreProcessRemindTime 是否已赋值
                     * @return RestoreProcessRemindTime 是否已赋值
                     * 
                     */
                    bool RestoreProcessRemindTimeHasBeenSet() const;

                    /**
                     * 获取<p>Time retained for restore logs</p>
                     * @return RestoreRemindTime <p>Time retained for restore logs</p>
                     * 
                     */
                    int64_t GetRestoreRemindTime() const;

                    /**
                     * 设置<p>Time retained for restore logs</p>
                     * @param _restoreRemindTime <p>Time retained for restore logs</p>
                     * 
                     */
                    void SetRestoreRemindTime(const int64_t& _restoreRemindTime);

                    /**
                     * 判断参数 RestoreRemindTime 是否已赋值
                     * @return RestoreRemindTime 是否已赋值
                     * 
                     */
                    bool RestoreRemindTimeHasBeenSet() const;

                    /**
                     * 获取<p>Index size for recovery</p>
                     * @return RestoreIndexSize <p>Index size for recovery</p>
                     * 
                     */
                    int64_t GetRestoreIndexSize() const;

                    /**
                     * 设置<p>Index size for recovery</p>
                     * @param _restoreIndexSize <p>Index size for recovery</p>
                     * 
                     */
                    void SetRestoreIndexSize(const int64_t& _restoreIndexSize);

                    /**
                     * 判断参数 RestoreIndexSize 是否已赋值
                     * @return RestoreIndexSize 是否已赋值
                     * 
                     */
                    bool RestoreIndexSizeHasBeenSet() const;

                    /**
                     * 获取<p>Restore log execution end time</p>
                     * @return RestoreEndTime <p>Restore log execution end time</p>
                     * 
                     */
                    int64_t GetRestoreEndTime() const;

                    /**
                     * 设置<p>Restore log execution end time</p>
                     * @param _restoreEndTime <p>Restore log execution end time</p>
                     * 
                     */
                    void SetRestoreEndTime(const int64_t& _restoreEndTime);

                    /**
                     * 判断参数 RestoreEndTime 是否已赋值
                     * @return RestoreEndTime 是否已赋值
                     * 
                     */
                    bool RestoreEndTimeHasBeenSet() const;

                    /**
                     * 获取<p>appId of the backup</p>
                     * @return AppId <p>appId of the backup</p>
                     * 
                     */
                    uint64_t GetAppId() const;

                    /**
                     * 设置<p>appId of the backup</p>
                     * @param _appId <p>appId of the backup</p>
                     * 
                     */
                    void SetAppId(const uint64_t& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>Asset ID to which the backup belongs</p>
                     * @return AssetId <p>Asset ID to which the backup belongs</p>
                     * 
                     */
                    uint64_t GetAssetId() const;

                    /**
                     * 设置<p>Asset ID to which the backup belongs</p>
                     * @param _assetId <p>Asset ID to which the backup belongs</p>
                     * 
                     */
                    void SetAssetId(const uint64_t& _assetId);

                    /**
                     * 判断参数 AssetId 是否已赋值
                     * @return AssetId 是否已赋值
                     * 
                     */
                    bool AssetIdHasBeenSet() const;

                    /**
                     * 获取<p>Account nickname.</p>
                     * @return NickName <p>Account nickname.</p>
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置<p>Account nickname.</p>
                     * @param _nickName <p>Account nickname.</p>
                     * 
                     */
                    void SetNickName(const std::string& _nickName);

                    /**
                     * 判断参数 NickName 是否已赋值
                     * @return NickName 是否已赋值
                     * 
                     */
                    bool NickNameHasBeenSet() const;

                    /**
                     * 获取<p>uin of the account associated with the asset</p>
                     * @return Uin <p>uin of the account associated with the asset</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>uin of the account associated with the asset</p>
                     * @param _uin <p>uin of the account associated with the asset</p>
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>Instance ID.</p>
                     * @return InstanceId <p>Instance ID.</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _instanceId <p>Instance ID.</p>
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
                     * 获取<p>Instance type</p><p>Enumeration values:</p><ul><li>cdb: cdb</li><li>mariadb: mariadb</li></ul>
                     * @return AssetType <p>Instance type</p><p>Enumeration values:</p><ul><li>cdb: cdb</li><li>mariadb: mariadb</li></ul>
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置<p>Instance type</p><p>Enumeration values:</p><ul><li>cdb: cdb</li><li>mariadb: mariadb</li></ul>
                     * @param _assetType <p>Instance type</p><p>Enumeration values:</p><ul><li>cdb: cdb</li><li>mariadb: mariadb</li></ul>
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Index</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Index start time</p>
                     */
                    int64_t m_indexStartTime;
                    bool m_indexStartTimeHasBeenSet;

                    /**
                     * <p>Index end time</p>
                     */
                    int64_t m_indexEndTime;
                    bool m_indexEndTimeHasBeenSet;

                    /**
                     * <p>Compressed size after backup. Unit: M</p>
                     */
                    int64_t m_backupSize;
                    bool m_backupSizeHasBeenSet;

                    /**
                     * <p>Log status: 0 - backup not completed, 1 - backup file, 2 - recovering, 3 - restored, 4 - deleted</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Number of minutes remaining for recovery, minutes, frontend switch is required</p>
                     */
                    int64_t m_restoreProcessRemindTime;
                    bool m_restoreProcessRemindTimeHasBeenSet;

                    /**
                     * <p>Time retained for restore logs</p>
                     */
                    int64_t m_restoreRemindTime;
                    bool m_restoreRemindTimeHasBeenSet;

                    /**
                     * <p>Index size for recovery</p>
                     */
                    int64_t m_restoreIndexSize;
                    bool m_restoreIndexSizeHasBeenSet;

                    /**
                     * <p>Restore log execution end time</p>
                     */
                    int64_t m_restoreEndTime;
                    bool m_restoreEndTimeHasBeenSet;

                    /**
                     * <p>appId of the backup</p>
                     */
                    uint64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>Asset ID to which the backup belongs</p>
                     */
                    uint64_t m_assetId;
                    bool m_assetIdHasBeenSet;

                    /**
                     * <p>Account nickname.</p>
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * <p>uin of the account associated with the asset</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Instance name.</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>Instance type</p><p>Enumeration values:</p><ul><li>cdb: cdb</li><li>mariadb: mariadb</li></ul>
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_BACKUPLOG_H_
