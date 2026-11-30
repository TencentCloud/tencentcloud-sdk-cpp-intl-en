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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_DATAFLOWINFO_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_DATAFLOWINFO_H_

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
                * Data flow information
                */
                class DataFlowInfo : public AbstractModel
                {
                public:
                    DataFlowInfo();
                    ~DataFlowInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Data flow management ID</p>
                     * @return DataFlowId <p>Data flow management ID</p>
                     * 
                     */
                    std::string GetDataFlowId() const;

                    /**
                     * 设置<p>Data flow management ID</p>
                     * @param _dataFlowId <p>Data flow management ID</p>
                     * 
                     */
                    void SetDataFlowId(const std::string& _dataFlowId);

                    /**
                     * 判断参数 DataFlowId 是否已赋值
                     * @return DataFlowId 是否已赋值
                     * 
                     */
                    bool DataFlowIdHasBeenSet() const;

                    /**
                     * 获取<p>Data flow name</p>
                     * @return DataFlowName <p>Data flow name</p>
                     * 
                     */
                    std::string GetDataFlowName() const;

                    /**
                     * 设置<p>Data flow name</p>
                     * @param _dataFlowName <p>Data flow name</p>
                     * 
                     */
                    void SetDataFlowName(const std::string& _dataFlowName);

                    /**
                     * 判断参数 DataFlowName 是否已赋值
                     * @return DataFlowName 是否已赋值
                     * 
                     */
                    bool DataFlowNameHasBeenSet() const;

                    /**
                     * 获取<p>Source data type</p>
                     * @return SourceStorageType <p>Source data type</p>
                     * 
                     */
                    std::string GetSourceStorageType() const;

                    /**
                     * 设置<p>Source data type</p>
                     * @param _sourceStorageType <p>Source data type</p>
                     * 
                     */
                    void SetSourceStorageType(const std::string& _sourceStorageType);

                    /**
                     * 判断参数 SourceStorageType 是否已赋值
                     * @return SourceStorageType 是否已赋值
                     * 
                     */
                    bool SourceStorageTypeHasBeenSet() const;

                    /**
                     * 获取<p>Source storage address</p>
                     * @return SourceStorageAddress <p>Source storage address</p>
                     * 
                     */
                    std::string GetSourceStorageAddress() const;

                    /**
                     * 设置<p>Source storage address</p>
                     * @param _sourceStorageAddress <p>Source storage address</p>
                     * 
                     */
                    void SetSourceStorageAddress(const std::string& _sourceStorageAddress);

                    /**
                     * 判断参数 SourceStorageAddress 是否已赋值
                     * @return SourceStorageAddress 是否已赋值
                     * 
                     */
                    bool SourceStorageAddressHasBeenSet() const;

                    /**
                     * 获取<p>Source path</p>
                     * @return SourcePath <p>Source path</p>
                     * 
                     */
                    std::string GetSourcePath() const;

                    /**
                     * 设置<p>Source path</p>
                     * @param _sourcePath <p>Source path</p>
                     * 
                     */
                    void SetSourcePath(const std::string& _sourcePath);

                    /**
                     * 判断参数 SourcePath 是否已赋值
                     * @return SourcePath 是否已赋值
                     * 
                     */
                    bool SourcePathHasBeenSet() const;

                    /**
                     * 获取<p>Target path in the file system specified when setting data flow. It must start with /cfs/ and represents a logical path inside the file storage instance, not a local mount point path.<br>Example:</p><ul><li>If the CFS root directory / is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/test1/test2.</li><li>If the CFS subdirectory /subdir is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/subdir/test1/test2.</li></ul>
                     * @return TargetPath <p>Target path in the file system specified when setting data flow. It must start with /cfs/ and represents a logical path inside the file storage instance, not a local mount point path.<br>Example:</p><ul><li>If the CFS root directory / is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/test1/test2.</li><li>If the CFS subdirectory /subdir is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/subdir/test1/test2.</li></ul>
                     * 
                     */
                    std::string GetTargetPath() const;

                    /**
                     * 设置<p>Target path in the file system specified when setting data flow. It must start with /cfs/ and represents a logical path inside the file storage instance, not a local mount point path.<br>Example:</p><ul><li>If the CFS root directory / is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/test1/test2.</li><li>If the CFS subdirectory /subdir is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/subdir/test1/test2.</li></ul>
                     * @param _targetPath <p>Target path in the file system specified when setting data flow. It must start with /cfs/ and represents a logical path inside the file storage instance, not a local mount point path.<br>Example:</p><ul><li>If the CFS root directory / is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/test1/test2.</li><li>If the CFS subdirectory /subdir is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/subdir/test1/test2.</li></ul>
                     * 
                     */
                    void SetTargetPath(const std::string& _targetPath);

                    /**
                     * 判断参数 TargetPath 是否已赋值
                     * @return TargetPath 是否已赋值
                     * 
                     */
                    bool TargetPathHasBeenSet() const;

                    /**
                     * 获取<p>available: effective<br>pending: configuring<br>unavailable: ineffective<br>deleting: deleting</p>
                     * @return Status <p>available: effective<br>pending: configuring<br>unavailable: ineffective<br>deleting: deleting</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>available: effective<br>pending: configuring<br>unavailable: ineffective<br>deleting: deleting</p>
                     * @param _status <p>available: effective<br>pending: configuring<br>unavailable: ineffective<br>deleting: deleting</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreationTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreationTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _creationTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreationTime(const std::string& _creationTime);

                    /**
                     * 判断参数 CreationTime 是否已赋值
                     * @return CreationTime 是否已赋值
                     * 
                     */
                    bool CreationTimeHasBeenSet() const;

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
                     * 获取<p>0: Disable automatic update.</p><p>1: Enable automatic update.</p>
                     * @return AutoRefresh <p>0: Disable automatic update.</p><p>1: Enable automatic update.</p>
                     * 
                     */
                    uint64_t GetAutoRefresh() const;

                    /**
                     * 设置<p>0: Disable automatic update.</p><p>1: Enable automatic update.</p>
                     * @param _autoRefresh <p>0: Disable automatic update.</p><p>1: Enable automatic update.</p>
                     * 
                     */
                    void SetAutoRefresh(const uint64_t& _autoRefresh);

                    /**
                     * 判断参数 AutoRefresh 是否已赋值
                     * @return AutoRefresh 是否已赋值
                     * 
                     */
                    bool AutoRefreshHasBeenSet() const;

                    /**
                     * 获取<p>Topic parameter used by KafkaConsumer for consumption</p>
                     * @return UserKafkaTopic <p>Topic parameter used by KafkaConsumer for consumption</p>
                     * 
                     */
                    std::string GetUserKafkaTopic() const;

                    /**
                     * 设置<p>Topic parameter used by KafkaConsumer for consumption</p>
                     * @param _userKafkaTopic <p>Topic parameter used by KafkaConsumer for consumption</p>
                     * 
                     */
                    void SetUserKafkaTopic(const std::string& _userKafkaTopic);

                    /**
                     * 判断参数 UserKafkaTopic 是否已赋值
                     * @return UserKafkaTopic 是否已赋值
                     * 
                     */
                    bool UserKafkaTopicHasBeenSet() const;

                    /**
                     * 获取<p>Service address</p>
                     * @return ServerAddr <p>Service address</p>
                     * 
                     */
                    std::string GetServerAddr() const;

                    /**
                     * 设置<p>Service address</p>
                     * @param _serverAddr <p>Service address</p>
                     * 
                     */
                    void SetServerAddr(const std::string& _serverAddr);

                    /**
                     * 判断参数 ServerAddr 是否已赋值
                     * @return ServerAddr 是否已赋值
                     * 
                     */
                    bool ServerAddrHasBeenSet() const;

                    /**
                     * 获取<p>Kafka consumer username</p>
                     * @return UserName <p>Kafka consumer username</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>Kafka consumer username</p>
                     * @param _userName <p>Kafka consumer username</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>Status of automatic refresh. available: effective<br>pending: configuring<br>unavailable: ineffective</p>
                     * @return AutoRefreshStatus <p>Status of automatic refresh. available: effective<br>pending: configuring<br>unavailable: ineffective</p>
                     * 
                     */
                    std::string GetAutoRefreshStatus() const;

                    /**
                     * 设置<p>Status of automatic refresh. available: effective<br>pending: configuring<br>unavailable: ineffective</p>
                     * @param _autoRefreshStatus <p>Status of automatic refresh. available: effective<br>pending: configuring<br>unavailable: ineffective</p>
                     * 
                     */
                    void SetAutoRefreshStatus(const std::string& _autoRefreshStatus);

                    /**
                     * 判断参数 AutoRefreshStatus 是否已赋值
                     * @return AutoRefreshStatus 是否已赋值
                     * 
                     */
                    bool AutoRefreshStatusHasBeenSet() const;

                    /**
                     * 获取<p>Time when automatic refresh is enabled</p>
                     * @return AutoRefreshTime <p>Time when automatic refresh is enabled</p>
                     * 
                     */
                    std::string GetAutoRefreshTime() const;

                    /**
                     * 设置<p>Time when automatic refresh is enabled</p>
                     * @param _autoRefreshTime <p>Time when automatic refresh is enabled</p>
                     * 
                     */
                    void SetAutoRefreshTime(const std::string& _autoRefreshTime);

                    /**
                     * 判断参数 AutoRefreshTime 是否已赋值
                     * @return AutoRefreshTime 是否已赋值
                     * 
                     */
                    bool AutoRefreshTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Data flow management ID</p>
                     */
                    std::string m_dataFlowId;
                    bool m_dataFlowIdHasBeenSet;

                    /**
                     * <p>Data flow name</p>
                     */
                    std::string m_dataFlowName;
                    bool m_dataFlowNameHasBeenSet;

                    /**
                     * <p>Source data type</p>
                     */
                    std::string m_sourceStorageType;
                    bool m_sourceStorageTypeHasBeenSet;

                    /**
                     * <p>Source storage address</p>
                     */
                    std::string m_sourceStorageAddress;
                    bool m_sourceStorageAddressHasBeenSet;

                    /**
                     * <p>Source path</p>
                     */
                    std::string m_sourcePath;
                    bool m_sourcePathHasBeenSet;

                    /**
                     * <p>Target path in the file system specified when setting data flow. It must start with /cfs/ and represents a logical path inside the file storage instance, not a local mount point path.<br>Example:</p><ul><li>If the CFS root directory / is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/test1/test2.</li><li>If the CFS subdirectory /subdir is mounted, and you need to map the source directory on object storage to test1/test2 under the mount path, the value of this parameter is /cfs/subdir/test1/test2.</li></ul>
                     */
                    std::string m_targetPath;
                    bool m_targetPathHasBeenSet;

                    /**
                     * <p>available: effective<br>pending: configuring<br>unavailable: ineffective<br>deleting: deleting</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_creationTime;
                    bool m_creationTimeHasBeenSet;

                    /**
                     * <p>File system ID</p>
                     */
                    std::string m_fileSystemId;
                    bool m_fileSystemIdHasBeenSet;

                    /**
                     * <p>0: Disable automatic update.</p><p>1: Enable automatic update.</p>
                     */
                    uint64_t m_autoRefresh;
                    bool m_autoRefreshHasBeenSet;

                    /**
                     * <p>Topic parameter used by KafkaConsumer for consumption</p>
                     */
                    std::string m_userKafkaTopic;
                    bool m_userKafkaTopicHasBeenSet;

                    /**
                     * <p>Service address</p>
                     */
                    std::string m_serverAddr;
                    bool m_serverAddrHasBeenSet;

                    /**
                     * <p>Kafka consumer username</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>Status of automatic refresh. available: effective<br>pending: configuring<br>unavailable: ineffective</p>
                     */
                    std::string m_autoRefreshStatus;
                    bool m_autoRefreshStatusHasBeenSet;

                    /**
                     * <p>Time when automatic refresh is enabled</p>
                     */
                    std::string m_autoRefreshTime;
                    bool m_autoRefreshTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_DATAFLOWINFO_H_
