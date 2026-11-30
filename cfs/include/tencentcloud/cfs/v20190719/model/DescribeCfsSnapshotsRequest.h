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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBECFSSNAPSHOTSREQUEST_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBECFSSNAPSHOTSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cfs/v20190719/model/Filter.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * DescribeCfsSnapshots request structure.
                */
                class DescribeCfsSnapshotsRequest : public AbstractModel
                {
                public:
                    DescribeCfsSnapshotsRequest();
                    ~DescribeCfsSnapshotsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取File system ID, which can be obtained through [DescribeCfsFileSystems](https://www.tencentcloud.com/document/product/582/38170?from_cn_redirect=1).
                     * @return FileSystemId File system ID, which can be obtained through [DescribeCfsFileSystems](https://www.tencentcloud.com/document/product/582/38170?from_cn_redirect=1).
                     * 
                     */
                    std::string GetFileSystemId() const;

                    /**
                     * 设置File system ID, which can be obtained through [DescribeCfsFileSystems](https://www.tencentcloud.com/document/product/582/38170?from_cn_redirect=1).
                     * @param _fileSystemId File system ID, which can be obtained through [DescribeCfsFileSystems](https://www.tencentcloud.com/document/product/582/38170?from_cn_redirect=1).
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
                     * 获取Snapshot ID
                     * @return SnapshotId Snapshot ID
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置Snapshot ID
                     * @param _snapshotId Snapshot ID
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取Pagination offset. Default value: 0.
                     * @return Offset Pagination offset. Default value: 0.
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置Pagination offset. Default value: 0.
                     * @param _offset Pagination offset. Default value: 0.
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取Page size. Default value: 20.
                     * @return Limit Page size. Default value: 20.
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置Page size. Default value: 20.
                     * @param _limit Page size. Default value: 20.
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取Filter criteria.
<br>SnapshotId - Array of String - optional - (Filter criteria) Filters by snapshot ID.
<br>SnapshotName - Array of String - optional - (Filter criteria) Filters by snapshot name.
<br>FileSystemId - Array of String - optional - (Filter criteria) Filters by file system ID.
<br>FsName - Array of String - optional - (Filter criteria) Filters by file system name.
<br>Status - Array of String - optional - (Filter criteria) Filters by snapshot status. Status categories: creating: Creating | available: Running | deleting: Deleting | rollbacking_new: Creating a new file system from the snapshot | create-failed: Failed to create.
<br>tag-key - Array of String - optional - (Filter criteria) Filters by tag key.
<br>tag:tag-key - Array of String - optional - (Filter criteria) Filters by tag key-value pair. Replace tag-key with the actual tag key.
                     * @return Filters Filter criteria.
<br>SnapshotId - Array of String - optional - (Filter criteria) Filters by snapshot ID.
<br>SnapshotName - Array of String - optional - (Filter criteria) Filters by snapshot name.
<br>FileSystemId - Array of String - optional - (Filter criteria) Filters by file system ID.
<br>FsName - Array of String - optional - (Filter criteria) Filters by file system name.
<br>Status - Array of String - optional - (Filter criteria) Filters by snapshot status. Status categories: creating: Creating | available: Running | deleting: Deleting | rollbacking_new: Creating a new file system from the snapshot | create-failed: Failed to create.
<br>tag-key - Array of String - optional - (Filter criteria) Filters by tag key.
<br>tag:tag-key - Array of String - optional - (Filter criteria) Filters by tag key-value pair. Replace tag-key with the actual tag key.
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置Filter criteria.
<br>SnapshotId - Array of String - optional - (Filter criteria) Filters by snapshot ID.
<br>SnapshotName - Array of String - optional - (Filter criteria) Filters by snapshot name.
<br>FileSystemId - Array of String - optional - (Filter criteria) Filters by file system ID.
<br>FsName - Array of String - optional - (Filter criteria) Filters by file system name.
<br>Status - Array of String - optional - (Filter criteria) Filters by snapshot status. Status categories: creating: Creating | available: Running | deleting: Deleting | rollbacking_new: Creating a new file system from the snapshot | create-failed: Failed to create.
<br>tag-key - Array of String - optional - (Filter criteria) Filters by tag key.
<br>tag:tag-key - Array of String - optional - (Filter criteria) Filters by tag key-value pair. Replace tag-key with the actual tag key.
                     * @param _filters Filter criteria.
<br>SnapshotId - Array of String - optional - (Filter criteria) Filters by snapshot ID.
<br>SnapshotName - Array of String - optional - (Filter criteria) Filters by snapshot name.
<br>FileSystemId - Array of String - optional - (Filter criteria) Filters by file system ID.
<br>FsName - Array of String - optional - (Filter criteria) Filters by file system name.
<br>Status - Array of String - optional - (Filter criteria) Filters by snapshot status. Status categories: creating: Creating | available: Running | deleting: Deleting | rollbacking_new: Creating a new file system from the snapshot | create-failed: Failed to create.
<br>tag-key - Array of String - optional - (Filter criteria) Filters by tag key.
<br>tag:tag-key - Array of String - optional - (Filter criteria) Filters by tag key-value pair. Replace tag-key with the actual tag key.
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取Sort by creation time.
                     * @return OrderField Sort by creation time.
                     * 
                     */
                    std::string GetOrderField() const;

                    /**
                     * 设置Sort by creation time.
                     * @param _orderField Sort by creation time.
                     * 
                     */
                    void SetOrderField(const std::string& _orderField);

                    /**
                     * 判断参数 OrderField 是否已赋值
                     * @return OrderField 是否已赋值
                     * 
                     */
                    bool OrderFieldHasBeenSet() const;

                    /**
                     * 获取Sort order: ascending or descending.
                     * @return Order Sort order: ascending or descending.
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置Sort order: ascending or descending.
                     * @param _order Sort order: ascending or descending.
                     * 
                     */
                    void SetOrder(const std::string& _order);

                    /**
                     * 判断参数 Order 是否已赋值
                     * @return Order 是否已赋值
                     * 
                     */
                    bool OrderHasBeenSet() const;

                private:

                    /**
                     * File system ID, which can be obtained through [DescribeCfsFileSystems](https://www.tencentcloud.com/document/product/582/38170?from_cn_redirect=1).
                     */
                    std::string m_fileSystemId;
                    bool m_fileSystemIdHasBeenSet;

                    /**
                     * Snapshot ID
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * Pagination offset. Default value: 0.
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * Page size. Default value: 20.
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * Filter criteria.
<br>SnapshotId - Array of String - optional - (Filter criteria) Filters by snapshot ID.
<br>SnapshotName - Array of String - optional - (Filter criteria) Filters by snapshot name.
<br>FileSystemId - Array of String - optional - (Filter criteria) Filters by file system ID.
<br>FsName - Array of String - optional - (Filter criteria) Filters by file system name.
<br>Status - Array of String - optional - (Filter criteria) Filters by snapshot status. Status categories: creating: Creating | available: Running | deleting: Deleting | rollbacking_new: Creating a new file system from the snapshot | create-failed: Failed to create.
<br>tag-key - Array of String - optional - (Filter criteria) Filters by tag key.
<br>tag:tag-key - Array of String - optional - (Filter criteria) Filters by tag key-value pair. Replace tag-key with the actual tag key.
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * Sort by creation time.
                     */
                    std::string m_orderField;
                    bool m_orderFieldHasBeenSet;

                    /**
                     * Sort order: ascending or descending.
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBECFSSNAPSHOTSREQUEST_H_
