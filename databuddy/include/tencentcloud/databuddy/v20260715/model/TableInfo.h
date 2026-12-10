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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TABLEINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TABLEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ColumnInfo.h>
#include <tencentcloud/databuddy/v20260715/model/KVPair.h>
#include <tencentcloud/databuddy/v20260715/model/Partitioning.h>
#include <tencentcloud/databuddy/v20260715/model/Index.h>
#include <tencentcloud/databuddy/v20260715/model/Audit.h>
#include <tencentcloud/databuddy/v20260715/model/MetaOwner.h>
#include <tencentcloud/databuddy/v20260715/model/FeatureTableDetail.h>
#include <tencentcloud/databuddy/v20260715/model/PermissionDetail.h>
#include <tencentcloud/databuddy/v20260715/model/CommonTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Table information
                */
                class TableInfo : public AbstractModel
                {
                public:
                    TableInfo();
                    ~TableInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Table name
                     * @return Name Table name
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Table name
                     * @param _name Table name
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取Description.
                     * @return Comment Description.
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Description.
                     * @param _comment Description.
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                    /**
                     * 获取Field information
                     * @return Columns Field information
                     * 
                     */
                    std::vector<ColumnInfo> GetColumns() const;

                    /**
                     * 设置Field information
                     * @param _columns Field information
                     * 
                     */
                    void SetColumns(const std::vector<ColumnInfo>& _columns);

                    /**
                     * 判断参数 Columns 是否已赋值
                     * @return Columns 是否已赋值
                     * 
                     */
                    bool ColumnsHasBeenSet() const;

                    /**
                     * 获取Attribute Value
                     * @return Properties Attribute Value
                     * 
                     */
                    std::vector<KVPair> GetProperties() const;

                    /**
                     * 设置Attribute Value
                     * @param _properties Attribute Value
                     * 
                     */
                    void SetProperties(const std::vector<KVPair>& _properties);

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                    /**
                     * 获取Partition
                     * @return Partitioning Partition
                     * 
                     */
                    std::vector<Partitioning> GetPartitioning() const;

                    /**
                     * 设置Partition
                     * @param _partitioning Partition
                     * 
                     */
                    void SetPartitioning(const std::vector<Partitioning>& _partitioning);

                    /**
                     * 判断参数 Partitioning 是否已赋值
                     * @return Partitioning 是否已赋值
                     * 
                     */
                    bool PartitioningHasBeenSet() const;

                    /**
                     * 获取Index.
                     * @return Indexes Index.
                     * 
                     */
                    std::vector<Index> GetIndexes() const;

                    /**
                     * 设置Index.
                     * @param _indexes Index.
                     * 
                     */
                    void SetIndexes(const std::vector<Index>& _indexes);

                    /**
                     * 判断参数 Indexes 是否已赋值
                     * @return Indexes 是否已赋值
                     * 
                     */
                    bool IndexesHasBeenSet() const;

                    /**
                     * 获取Editor.
                     * @return Audit Editor.
                     * 
                     */
                    Audit GetAudit() const;

                    /**
                     * 设置Editor.
                     * @param _audit Editor.
                     * 
                     */
                    void SetAudit(const Audit& _audit);

                    /**
                     * 判断参数 Audit 是否已赋值
                     * @return Audit 是否已赋值
                     * 
                     */
                    bool AuditHasBeenSet() const;

                    /**
                     * 获取Table version.
                     * @return TableFormat Table version.
                     * 
                     */
                    std::string GetTableFormat() const;

                    /**
                     * 设置Table version.
                     * @param _tableFormat Table version.
                     * 
                     */
                    void SetTableFormat(const std::string& _tableFormat);

                    /**
                     * 判断参数 TableFormat 是否已赋值
                     * @return TableFormat 是否已赋值
                     * 
                     */
                    bool TableFormatHasBeenSet() const;

                    /**
                     * 获取owner information.
                     * @return MetaOwner owner information.
                     * 
                     */
                    MetaOwner GetMetaOwner() const;

                    /**
                     * 设置owner information.
                     * @param _metaOwner owner information.
                     * 
                     */
                    void SetMetaOwner(const MetaOwner& _metaOwner);

                    /**
                     * 判断参数 MetaOwner 是否已赋值
                     * @return MetaOwner 是否已赋值
                     * 
                     */
                    bool MetaOwnerHasBeenSet() const;

                    /**
                     * 获取Globally unique asset ID.
                     * @return AssetGuid Globally unique asset ID.
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置Globally unique asset ID.
                     * @param _assetGuid Globally unique asset ID.
                     * 
                     */
                    void SetAssetGuid(const std::string& _assetGuid);

                    /**
                     * 判断参数 AssetGuid 是否已赋值
                     * @return AssetGuid 是否已赋值
                     * 
                     */
                    bool AssetGuidHasBeenSet() const;

                    /**
                     * 获取Total number of files.
                     * @return FilesCount Total number of files.
                     * 
                     */
                    std::string GetFilesCount() const;

                    /**
                     * 设置Total number of files.
                     * @param _filesCount Total number of files.
                     * 
                     */
                    void SetFilesCount(const std::string& _filesCount);

                    /**
                     * 判断参数 FilesCount 是否已赋值
                     * @return FilesCount 是否已赋值
                     * 
                     */
                    bool FilesCountHasBeenSet() const;

                    /**
                     * 获取Total data size.
                     * @return FilesSize Total data size.
                     * 
                     */
                    std::string GetFilesSize() const;

                    /**
                     * 设置Total data size.
                     * @param _filesSize Total data size.
                     * 
                     */
                    void SetFilesSize(const std::string& _filesSize);

                    /**
                     * 判断参数 FilesSize 是否已赋值
                     * @return FilesSize 是否已赋值
                     * 
                     */
                    bool FilesSizeHasBeenSet() const;

                    /**
                     * 获取Table type

- Managed internal
- External
                     * @return TableType Table type

- Managed internal
- External
                     * 
                     */
                    std::string GetTableType() const;

                    /**
                     * 设置Table type

- Managed internal
- External
                     * @param _tableType Table type

- Managed internal
- External
                     * 
                     */
                    void SetTableType(const std::string& _tableType);

                    /**
                     * 判断参数 TableType 是否已赋值
                     * @return TableType 是否已赋值
                     * 
                     */
                    bool TableTypeHasBeenSet() const;

                    /**
                     * 获取Feature table type. Online: online table. Offline: offline table. Empty string: non-feature table.
                     * @return FeatureTableType Feature table type. Online: online table. Offline: offline table. Empty string: non-feature table.
                     * 
                     */
                    std::string GetFeatureTableType() const;

                    /**
                     * 设置Feature table type. Online: online table. Offline: offline table. Empty string: non-feature table.
                     * @param _featureTableType Feature table type. Online: online table. Offline: offline table. Empty string: non-feature table.
                     * 
                     */
                    void SetFeatureTableType(const std::string& _featureTableType);

                    /**
                     * 判断参数 FeatureTableType 是否已赋值
                     * @return FeatureTableType 是否已赋值
                     * 
                     */
                    bool FeatureTableTypeHasBeenSet() const;

                    /**
                     * 获取Feature table details. This parameter has a value only when `FeatureTableType` is not empty.
                     * @return FeatureTableDetail Feature table details. This parameter has a value only when `FeatureTableType` is not empty.
                     * 
                     */
                    FeatureTableDetail GetFeatureTableDetail() const;

                    /**
                     * 设置Feature table details. This parameter has a value only when `FeatureTableType` is not empty.
                     * @param _featureTableDetail Feature table details. This parameter has a value only when `FeatureTableType` is not empty.
                     * 
                     */
                    void SetFeatureTableDetail(const FeatureTableDetail& _featureTableDetail);

                    /**
                     * 判断参数 FeatureTableDetail 是否已赋值
                     * @return FeatureTableDetail 是否已赋值
                     * 
                     */
                    bool FeatureTableDetailHasBeenSet() const;

                    /**
                     * 获取Permissions of the current user on this entity.
                     * @return PermissionDetail Permissions of the current user on this entity.
                     * 
                     */
                    PermissionDetail GetPermissionDetail() const;

                    /**
                     * 设置Permissions of the current user on this entity.
                     * @param _permissionDetail Permissions of the current user on this entity.
                     * 
                     */
                    void SetPermissionDetail(const PermissionDetail& _permissionDetail);

                    /**
                     * 判断参数 PermissionDetail 是否已赋值
                     * @return PermissionDetail 是否已赋值
                     * 
                     */
                    bool PermissionDetailHasBeenSet() const;

                    /**
                     * 获取List of table-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * @return Tags List of table-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * 
                     */
                    std::vector<CommonTagInfo> GetTags() const;

                    /**
                     * 设置List of table-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * @param _tags List of table-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * 
                     */
                    void SetTags(const std::vector<CommonTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * Table name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Description.
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Field information
                     */
                    std::vector<ColumnInfo> m_columns;
                    bool m_columnsHasBeenSet;

                    /**
                     * Attribute Value
                     */
                    std::vector<KVPair> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * Partition
                     */
                    std::vector<Partitioning> m_partitioning;
                    bool m_partitioningHasBeenSet;

                    /**
                     * Index.
                     */
                    std::vector<Index> m_indexes;
                    bool m_indexesHasBeenSet;

                    /**
                     * Editor.
                     */
                    Audit m_audit;
                    bool m_auditHasBeenSet;

                    /**
                     * Table version.
                     */
                    std::string m_tableFormat;
                    bool m_tableFormatHasBeenSet;

                    /**
                     * owner information.
                     */
                    MetaOwner m_metaOwner;
                    bool m_metaOwnerHasBeenSet;

                    /**
                     * Globally unique asset ID.
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * Total number of files.
                     */
                    std::string m_filesCount;
                    bool m_filesCountHasBeenSet;

                    /**
                     * Total data size.
                     */
                    std::string m_filesSize;
                    bool m_filesSizeHasBeenSet;

                    /**
                     * Table type

- Managed internal
- External
                     */
                    std::string m_tableType;
                    bool m_tableTypeHasBeenSet;

                    /**
                     * Feature table type. Online: online table. Offline: offline table. Empty string: non-feature table.
                     */
                    std::string m_featureTableType;
                    bool m_featureTableTypeHasBeenSet;

                    /**
                     * Feature table details. This parameter has a value only when `FeatureTableType` is not empty.
                     */
                    FeatureTableDetail m_featureTableDetail;
                    bool m_featureTableDetailHasBeenSet;

                    /**
                     * Permissions of the current user on this entity.
                     */
                    PermissionDetail m_permissionDetail;
                    bool m_permissionDetailHasBeenSet;

                    /**
                     * List of table-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     */
                    std::vector<CommonTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TABLEINFO_H_
