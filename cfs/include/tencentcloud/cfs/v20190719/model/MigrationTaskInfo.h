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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_MIGRATIONTASKINFO_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_MIGRATIONTASKINFO_H_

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
                * CFS data migration task information
                */
                class MigrationTaskInfo : public AbstractModel
                {
                public:
                    MigrationTaskInfo();
                    ~MigrationTaskInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Migration task name.</p>
                     * @return TaskName <p>Migration task name.</p>
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置<p>Migration task name.</p>
                     * @param _taskName <p>Migration task name.</p>
                     * 
                     */
                    void SetTaskName(const std::string& _taskName);

                    /**
                     * 判断参数 TaskName 是否已赋值
                     * @return TaskName 是否已赋值
                     * 
                     */
                    bool TaskNameHasBeenSet() const;

                    /**
                     * 获取<p>Migration task ID.</p>
                     * @return TaskId <p>Migration task ID.</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>Migration task ID.</p>
                     * @param _taskId <p>Migration task ID.</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Migration mode flag. Default value: 0. 0: Bucket migration; 1: Inventory migration.</p>
                     * @return MigrationType <p>Migration mode flag. Default value: 0. 0: Bucket migration; 1: Inventory migration.</p>
                     * 
                     */
                    uint64_t GetMigrationType() const;

                    /**
                     * 设置<p>Migration mode flag. Default value: 0. 0: Bucket migration; 1: Inventory migration.</p>
                     * @param _migrationType <p>Migration mode flag. Default value: 0. 0: Bucket migration; 1: Inventory migration.</p>
                     * 
                     */
                    void SetMigrationType(const uint64_t& _migrationType);

                    /**
                     * 判断参数 MigrationType 是否已赋值
                     * @return MigrationType 是否已赋值
                     * 
                     */
                    bool MigrationTypeHasBeenSet() const;

                    /**
                     * 获取<p>Migration mode. Default value: 0. 0: Full migration.</p>
                     * @return MigrationMode <p>Migration mode. Default value: 0. 0: Full migration.</p>
                     * 
                     */
                    uint64_t GetMigrationMode() const;

                    /**
                     * 设置<p>Migration mode. Default value: 0. 0: Full migration.</p>
                     * @param _migrationMode <p>Migration mode. Default value: 0. 0: Full migration.</p>
                     * 
                     */
                    void SetMigrationMode(const uint64_t& _migrationMode);

                    /**
                     * 判断参数 MigrationMode 是否已赋值
                     * @return MigrationMode 是否已赋值
                     * 
                     */
                    bool MigrationModeHasBeenSet() const;

                    /**
                     * 获取<p>Data source bucket name.</p>
                     * @return BucketName <p>Data source bucket name.</p>
                     * 
                     */
                    std::string GetBucketName() const;

                    /**
                     * 设置<p>Data source bucket name.</p>
                     * @param _bucketName <p>Data source bucket name.</p>
                     * 
                     */
                    void SetBucketName(const std::string& _bucketName);

                    /**
                     * 判断参数 BucketName 是否已赋值
                     * @return BucketName 是否已赋值
                     * 
                     */
                    bool BucketNameHasBeenSet() const;

                    /**
                     * 获取<p>Region of the data source bucket.</p>
                     * @return BucketRegion <p>Region of the data source bucket.</p>
                     * 
                     */
                    std::string GetBucketRegion() const;

                    /**
                     * 设置<p>Region of the data source bucket.</p>
                     * @param _bucketRegion <p>Region of the data source bucket.</p>
                     * 
                     */
                    void SetBucketRegion(const std::string& _bucketRegion);

                    /**
                     * 判断参数 BucketRegion 是否已赋值
                     * @return BucketRegion 是否已赋值
                     * 
                     */
                    bool BucketRegionHasBeenSet() const;

                    /**
                     * 获取<p>Data source bucket address.</p>
                     * @return BucketAddress <p>Data source bucket address.</p>
                     * 
                     */
                    std::string GetBucketAddress() const;

                    /**
                     * 设置<p>Data source bucket address.</p>
                     * @param _bucketAddress <p>Data source bucket address.</p>
                     * 
                     */
                    void SetBucketAddress(const std::string& _bucketAddress);

                    /**
                     * 判断参数 BucketAddress 是否已赋值
                     * @return BucketAddress 是否已赋值
                     * 
                     */
                    bool BucketAddressHasBeenSet() const;

                    /**
                     * 获取<p>Inventory address.</p>
                     * @return ListAddress <p>Inventory address.</p>
                     * 
                     */
                    std::string GetListAddress() const;

                    /**
                     * 设置<p>Inventory address.</p>
                     * @param _listAddress <p>Inventory address.</p>
                     * 
                     */
                    void SetListAddress(const std::string& _listAddress);

                    /**
                     * 判断参数 ListAddress 是否已赋值
                     * @return ListAddress 是否已赋值
                     * 
                     */
                    bool ListAddressHasBeenSet() const;

                    /**
                     * 获取<p>File system instance name</p>
                     * @return FsName <p>File system instance name</p>
                     * 
                     */
                    std::string GetFsName() const;

                    /**
                     * 设置<p>File system instance name</p>
                     * @param _fsName <p>File system instance name</p>
                     * 
                     */
                    void SetFsName(const std::string& _fsName);

                    /**
                     * 判断参数 FsName 是否已赋值
                     * @return FsName 是否已赋值
                     * 
                     */
                    bool FsNameHasBeenSet() const;

                    /**
                     * 获取<p>File system instance Id</p>
                     * @return FileSystemId <p>File system instance Id</p>
                     * 
                     */
                    std::string GetFileSystemId() const;

                    /**
                     * 设置<p>File system instance Id</p>
                     * @param _fileSystemId <p>File system instance Id</p>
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
                     * 获取<p>Directory path in the file system. It does not involve the actual mounted subdirectory or root directory, and does not need to be prefixed with /cfs/.</p>
                     * @return FsPath <p>Directory path in the file system. It does not involve the actual mounted subdirectory or root directory, and does not need to be prefixed with /cfs/.</p>
                     * 
                     */
                    std::string GetFsPath() const;

                    /**
                     * 设置<p>Directory path in the file system. It does not involve the actual mounted subdirectory or root directory, and does not need to be prefixed with /cfs/.</p>
                     * @param _fsPath <p>Directory path in the file system. It does not involve the actual mounted subdirectory or root directory, and does not need to be prefixed with /cfs/.</p>
                     * 
                     */
                    void SetFsPath(const std::string& _fsPath);

                    /**
                     * 判断参数 FsPath 是否已赋值
                     * @return FsPath 是否已赋值
                     * 
                     */
                    bool FsPathHasBeenSet() const;

                    /**
                     * 获取<p>Overwrite policy for files with the same name during migration. Default value: 0. 0: The file with the latest modification time takes precedence; 1: Full overwrite; 2: No overwrite.</p>
                     * @return CoverType <p>Overwrite policy for files with the same name during migration. Default value: 0. 0: The file with the latest modification time takes precedence; 1: Full overwrite; 2: No overwrite.</p>
                     * 
                     */
                    uint64_t GetCoverType() const;

                    /**
                     * 设置<p>Overwrite policy for files with the same name during migration. Default value: 0. 0: The file with the latest modification time takes precedence; 1: Full overwrite; 2: No overwrite.</p>
                     * @param _coverType <p>Overwrite policy for files with the same name during migration. Default value: 0. 0: The file with the latest modification time takes precedence; 1: Full overwrite; 2: No overwrite.</p>
                     * 
                     */
                    void SetCoverType(const uint64_t& _coverType);

                    /**
                     * 判断参数 CoverType 是否已赋值
                     * @return CoverType 是否已赋值
                     * 
                     */
                    bool CoverTypeHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    int64_t GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const int64_t& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Completion/termination time.</p>
                     * @return EndTime <p>Completion/termination time.</p>
                     * 
                     */
                    int64_t GetEndTime() const;

                    /**
                     * 设置<p>Completion/termination time.</p>
                     * @param _endTime <p>Completion/termination time.</p>
                     * 
                     */
                    void SetEndTime(const int64_t& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.</p>
                     * @return Status <p>Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.</p>
                     * @param _status <p>Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Number of files</p>
                     * @return FileTotalCount <p>Number of files</p>
                     * 
                     */
                    uint64_t GetFileTotalCount() const;

                    /**
                     * 设置<p>Number of files</p>
                     * @param _fileTotalCount <p>Number of files</p>
                     * 
                     */
                    void SetFileTotalCount(const uint64_t& _fileTotalCount);

                    /**
                     * 判断参数 FileTotalCount 是否已赋值
                     * @return FileTotalCount 是否已赋值
                     * 
                     */
                    bool FileTotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of migrated files</p>
                     * @return FileMigratedCount <p>Number of migrated files</p>
                     * 
                     */
                    uint64_t GetFileMigratedCount() const;

                    /**
                     * 设置<p>Number of migrated files</p>
                     * @param _fileMigratedCount <p>Number of migrated files</p>
                     * 
                     */
                    void SetFileMigratedCount(const uint64_t& _fileMigratedCount);

                    /**
                     * 判断参数 FileMigratedCount 是否已赋值
                     * @return FileMigratedCount 是否已赋值
                     * 
                     */
                    bool FileMigratedCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of files that failed to migrate</p>
                     * @return FileFailedCount <p>Number of files that failed to migrate</p>
                     * 
                     */
                    uint64_t GetFileFailedCount() const;

                    /**
                     * 设置<p>Number of files that failed to migrate</p>
                     * @param _fileFailedCount <p>Number of files that failed to migrate</p>
                     * 
                     */
                    void SetFileFailedCount(const uint64_t& _fileFailedCount);

                    /**
                     * 判断参数 FileFailedCount 是否已赋值
                     * @return FileFailedCount 是否已赋值
                     * 
                     */
                    bool FileFailedCountHasBeenSet() const;

                    /**
                     * 获取<p>File size, in bytes</p>
                     * @return FileTotalSize <p>File size, in bytes</p>
                     * 
                     */
                    int64_t GetFileTotalSize() const;

                    /**
                     * 设置<p>File size, in bytes</p>
                     * @param _fileTotalSize <p>File size, in bytes</p>
                     * 
                     */
                    void SetFileTotalSize(const int64_t& _fileTotalSize);

                    /**
                     * 判断参数 FileTotalSize 是否已赋值
                     * @return FileTotalSize 是否已赋值
                     * 
                     */
                    bool FileTotalSizeHasBeenSet() const;

                    /**
                     * 获取<p>Capacity of migrated files, in bytes</p>
                     * @return FileMigratedSize <p>Capacity of migrated files, in bytes</p>
                     * 
                     */
                    int64_t GetFileMigratedSize() const;

                    /**
                     * 设置<p>Capacity of migrated files, in bytes</p>
                     * @param _fileMigratedSize <p>Capacity of migrated files, in bytes</p>
                     * 
                     */
                    void SetFileMigratedSize(const int64_t& _fileMigratedSize);

                    /**
                     * 判断参数 FileMigratedSize 是否已赋值
                     * @return FileMigratedSize 是否已赋值
                     * 
                     */
                    bool FileMigratedSizeHasBeenSet() const;

                    /**
                     * 获取<p>Capacity of files that failed to migrate, in bytes</p>
                     * @return FileFailedSize <p>Capacity of files that failed to migrate, in bytes</p>
                     * 
                     */
                    int64_t GetFileFailedSize() const;

                    /**
                     * 设置<p>Capacity of files that failed to migrate, in bytes</p>
                     * @param _fileFailedSize <p>Capacity of files that failed to migrate, in bytes</p>
                     * 
                     */
                    void SetFileFailedSize(const int64_t& _fileFailedSize);

                    /**
                     * 判断参数 FileFailedSize 是否已赋值
                     * @return FileFailedSize 是否已赋值
                     * 
                     */
                    bool FileFailedSizeHasBeenSet() const;

                    /**
                     * 获取<p>Full inventory.</p>
                     * @return FileTotalList <p>Full inventory.</p>
                     * 
                     */
                    std::string GetFileTotalList() const;

                    /**
                     * 设置<p>Full inventory.</p>
                     * @param _fileTotalList <p>Full inventory.</p>
                     * 
                     */
                    void SetFileTotalList(const std::string& _fileTotalList);

                    /**
                     * 判断参数 FileTotalList 是否已赋值
                     * @return FileTotalList 是否已赋值
                     * 
                     */
                    bool FileTotalListHasBeenSet() const;

                    /**
                     * 获取<p>List of completed files.</p>
                     * @return FileCompletedList <p>List of completed files.</p>
                     * 
                     */
                    std::string GetFileCompletedList() const;

                    /**
                     * 设置<p>List of completed files.</p>
                     * @param _fileCompletedList <p>List of completed files.</p>
                     * 
                     */
                    void SetFileCompletedList(const std::string& _fileCompletedList);

                    /**
                     * 判断参数 FileCompletedList 是否已赋值
                     * @return FileCompletedList 是否已赋值
                     * 
                     */
                    bool FileCompletedListHasBeenSet() const;

                    /**
                     * 获取<p>List of failed files.</p>
                     * @return FileFailedList <p>List of failed files.</p>
                     * 
                     */
                    std::string GetFileFailedList() const;

                    /**
                     * 设置<p>List of failed files.</p>
                     * @param _fileFailedList <p>List of failed files.</p>
                     * 
                     */
                    void SetFileFailedList(const std::string& _fileFailedList);

                    /**
                     * 判断参数 FileFailedList 是否已赋值
                     * @return FileFailedList 是否已赋值
                     * 
                     */
                    bool FileFailedListHasBeenSet() const;

                    /**
                     * 获取<p>Source bucket path</p>
                     * @return BucketPath <p>Source bucket path</p>
                     * 
                     */
                    std::string GetBucketPath() const;

                    /**
                     * 设置<p>Source bucket path</p>
                     * @param _bucketPath <p>Source bucket path</p>
                     * 
                     */
                    void SetBucketPath(const std::string& _bucketPath);

                    /**
                     * 判断参数 BucketPath 是否已赋值
                     * @return BucketPath 是否已赋值
                     * 
                     */
                    bool BucketPathHasBeenSet() const;

                    /**
                     * 获取<p>Migration direction. 0: From COS to a file system; 1: From a file system to COS. Default value: 0.</p>
                     * @return Direction <p>Migration direction. 0: From COS to a file system; 1: From a file system to COS. Default value: 0.</p>
                     * 
                     */
                    uint64_t GetDirection() const;

                    /**
                     * 设置<p>Migration direction. 0: From COS to a file system; 1: From a file system to COS. Default value: 0.</p>
                     * @param _direction <p>Migration direction. 0: From COS to a file system; 1: From a file system to COS. Default value: 0.</p>
                     * 
                     */
                    void SetDirection(const uint64_t& _direction);

                    /**
                     * 判断参数 Direction 是否已赋值
                     * @return Direction 是否已赋值
                     * 
                     */
                    bool DirectionHasBeenSet() const;

                    /**
                     * 获取<p>Data source service provider.</p><p>Valid values:</p><ul><li>COS: Tencent Cloud COS</li><li>OSS: Alibaba Cloud OSS</li><li>OBS: Huawei Cloud OBS</li><li>BOS: Baidu Cloud BOS</li><li>TOS: Volcano Engine TOS</li></ul>
                     * @return SrcService <p>Data source service provider.</p><p>Valid values:</p><ul><li>COS: Tencent Cloud COS</li><li>OSS: Alibaba Cloud OSS</li><li>OBS: Huawei Cloud OBS</li><li>BOS: Baidu Cloud BOS</li><li>TOS: Volcano Engine TOS</li></ul>
                     * 
                     */
                    std::string GetSrcService() const;

                    /**
                     * 设置<p>Data source service provider.</p><p>Valid values:</p><ul><li>COS: Tencent Cloud COS</li><li>OSS: Alibaba Cloud OSS</li><li>OBS: Huawei Cloud OBS</li><li>BOS: Baidu Cloud BOS</li><li>TOS: Volcano Engine TOS</li></ul>
                     * @param _srcService <p>Data source service provider.</p><p>Valid values:</p><ul><li>COS: Tencent Cloud COS</li><li>OSS: Alibaba Cloud OSS</li><li>OBS: Huawei Cloud OBS</li><li>BOS: Baidu Cloud BOS</li><li>TOS: Volcano Engine TOS</li></ul>
                     * 
                     */
                    void SetSrcService(const std::string& _srcService);

                    /**
                     * 判断参数 SrcService 是否已赋值
                     * @return SrcService 是否已赋值
                     * 
                     */
                    bool SrcServiceHasBeenSet() const;

                private:

                    /**
                     * <p>Migration task name.</p>
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * <p>Migration task ID.</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>Migration mode flag. Default value: 0. 0: Bucket migration; 1: Inventory migration.</p>
                     */
                    uint64_t m_migrationType;
                    bool m_migrationTypeHasBeenSet;

                    /**
                     * <p>Migration mode. Default value: 0. 0: Full migration.</p>
                     */
                    uint64_t m_migrationMode;
                    bool m_migrationModeHasBeenSet;

                    /**
                     * <p>Data source bucket name.</p>
                     */
                    std::string m_bucketName;
                    bool m_bucketNameHasBeenSet;

                    /**
                     * <p>Region of the data source bucket.</p>
                     */
                    std::string m_bucketRegion;
                    bool m_bucketRegionHasBeenSet;

                    /**
                     * <p>Data source bucket address.</p>
                     */
                    std::string m_bucketAddress;
                    bool m_bucketAddressHasBeenSet;

                    /**
                     * <p>Inventory address.</p>
                     */
                    std::string m_listAddress;
                    bool m_listAddressHasBeenSet;

                    /**
                     * <p>File system instance name</p>
                     */
                    std::string m_fsName;
                    bool m_fsNameHasBeenSet;

                    /**
                     * <p>File system instance Id</p>
                     */
                    std::string m_fileSystemId;
                    bool m_fileSystemIdHasBeenSet;

                    /**
                     * <p>Directory path in the file system. It does not involve the actual mounted subdirectory or root directory, and does not need to be prefixed with /cfs/.</p>
                     */
                    std::string m_fsPath;
                    bool m_fsPathHasBeenSet;

                    /**
                     * <p>Overwrite policy for files with the same name during migration. Default value: 0. 0: The file with the latest modification time takes precedence; 1: Full overwrite; 2: No overwrite.</p>
                     */
                    uint64_t m_coverType;
                    bool m_coverTypeHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    int64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Completion/termination time.</p>
                     */
                    int64_t m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Migration status. 0: Completed; 1: Creating; 2: Running; 3: Terminating; 4: Terminated; 5: Failed to create; 6: Failed to run; 7: Ending; 8: Deleting; 9: Pending.</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Number of files</p>
                     */
                    uint64_t m_fileTotalCount;
                    bool m_fileTotalCountHasBeenSet;

                    /**
                     * <p>Number of migrated files</p>
                     */
                    uint64_t m_fileMigratedCount;
                    bool m_fileMigratedCountHasBeenSet;

                    /**
                     * <p>Number of files that failed to migrate</p>
                     */
                    uint64_t m_fileFailedCount;
                    bool m_fileFailedCountHasBeenSet;

                    /**
                     * <p>File size, in bytes</p>
                     */
                    int64_t m_fileTotalSize;
                    bool m_fileTotalSizeHasBeenSet;

                    /**
                     * <p>Capacity of migrated files, in bytes</p>
                     */
                    int64_t m_fileMigratedSize;
                    bool m_fileMigratedSizeHasBeenSet;

                    /**
                     * <p>Capacity of files that failed to migrate, in bytes</p>
                     */
                    int64_t m_fileFailedSize;
                    bool m_fileFailedSizeHasBeenSet;

                    /**
                     * <p>Full inventory.</p>
                     */
                    std::string m_fileTotalList;
                    bool m_fileTotalListHasBeenSet;

                    /**
                     * <p>List of completed files.</p>
                     */
                    std::string m_fileCompletedList;
                    bool m_fileCompletedListHasBeenSet;

                    /**
                     * <p>List of failed files.</p>
                     */
                    std::string m_fileFailedList;
                    bool m_fileFailedListHasBeenSet;

                    /**
                     * <p>Source bucket path</p>
                     */
                    std::string m_bucketPath;
                    bool m_bucketPathHasBeenSet;

                    /**
                     * <p>Migration direction. 0: From COS to a file system; 1: From a file system to COS. Default value: 0.</p>
                     */
                    uint64_t m_direction;
                    bool m_directionHasBeenSet;

                    /**
                     * <p>Data source service provider.</p><p>Valid values:</p><ul><li>COS: Tencent Cloud COS</li><li>OSS: Alibaba Cloud OSS</li><li>OBS: Huawei Cloud OBS</li><li>BOS: Baidu Cloud BOS</li><li>TOS: Volcano Engine TOS</li></ul>
                     */
                    std::string m_srcService;
                    bool m_srcServiceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_MIGRATIONTASKINFO_H_
