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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICMODELVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICMODELVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/SimpleMetricVO.h>
#include <tencentcloud/databuddy/v20260715/model/SourceVO.h>
#include <tencentcloud/databuddy/v20260715/model/NodeTreeVO.h>
#include <tencentcloud/databuddy/v20260715/model/SimpleDimensionVO.h>
#include <tencentcloud/databuddy/v20260715/model/TagRefVO.h>
#include <tencentcloud/databuddy/v20260715/model/SimpleLogicalViewVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Semantic model.
                */
                class SemanticModelVO : public AbstractModel
                {
                public:
                    SemanticModelVO();
                    ~SemanticModelVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取ID
                     * @return Id ID
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置ID
                     * @param _id ID
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取Identifier
                     * @return Name Identifier
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Identifier
                     * @param _name Identifier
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
                     * @return Description Description.
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置Description.
                     * @param _description Description.
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取Name.
                     * @return Label Name.
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置Name.
                     * @param _label Name.
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取Metadata status. 3-Draft, 1-Published, 2-Offline.
                     * @return MetadataStatus Metadata status. 3-Draft, 1-Published, 2-Offline.
                     * 
                     */
                    int64_t GetMetadataStatus() const;

                    /**
                     * 设置Metadata status. 3-Draft, 1-Published, 2-Offline.
                     * @param _metadataStatus Metadata status. 3-Draft, 1-Published, 2-Offline.
                     * 
                     */
                    void SetMetadataStatus(const int64_t& _metadataStatus);

                    /**
                     * 判断参数 MetadataStatus 是否已赋值
                     * @return MetadataStatus 是否已赋值
                     * 
                     */
                    bool MetadataStatusHasBeenSet() const;

                    /**
                     * 获取Person in Charge ID
                     * @return OwnerId Person in Charge ID
                     * 
                     */
                    std::string GetOwnerId() const;

                    /**
                     * 设置Person in Charge ID
                     * @param _ownerId Person in Charge ID
                     * 
                     */
                    void SetOwnerId(const std::string& _ownerId);

                    /**
                     * 判断参数 OwnerId 是否已赋值
                     * @return OwnerId 是否已赋值
                     * 
                     */
                    bool OwnerIdHasBeenSet() const;

                    /**
                     * 获取Owner.
                     * @return OwnerName Owner.
                     * 
                     */
                    std::string GetOwnerName() const;

                    /**
                     * 设置Owner.
                     * @param _ownerName Owner.
                     * 
                     */
                    void SetOwnerName(const std::string& _ownerName);

                    /**
                     * 判断参数 OwnerName 是否已赋值
                     * @return OwnerName 是否已赋值
                     * 
                     */
                    bool OwnerNameHasBeenSet() const;

                    /**
                     * 获取List of associated metric IDs.
                     * @return RelatedMetricIdList List of associated metric IDs.
                     * 
                     */
                    std::vector<std::string> GetRelatedMetricIdList() const;

                    /**
                     * 设置List of associated metric IDs.
                     * @param _relatedMetricIdList List of associated metric IDs.
                     * 
                     */
                    void SetRelatedMetricIdList(const std::vector<std::string>& _relatedMetricIdList);

                    /**
                     * 判断参数 RelatedMetricIdList 是否已赋值
                     * @return RelatedMetricIdList 是否已赋值
                     * 
                     */
                    bool RelatedMetricIdListHasBeenSet() const;

                    /**
                     * 获取List of associated metrics.
                     * @return RelatedMetricList List of associated metrics.
                     * 
                     */
                    std::vector<SimpleMetricVO> GetRelatedMetricList() const;

                    /**
                     * 设置List of associated metrics.
                     * @param _relatedMetricList List of associated metrics.
                     * 
                     */
                    void SetRelatedMetricList(const std::vector<SimpleMetricVO>& _relatedMetricList);

                    /**
                     * 判断参数 RelatedMetricList 是否已赋值
                     * @return RelatedMetricList 是否已赋值
                     * 
                     */
                    bool RelatedMetricListHasBeenSet() const;

                    /**
                     * 获取Primary node.
                     * @return MainNode Primary node.
                     * 
                     */
                    SourceVO GetMainNode() const;

                    /**
                     * 设置Primary node.
                     * @param _mainNode Primary node.
                     * 
                     */
                    void SetMainNode(const SourceVO& _mainNode);

                    /**
                     * 判断参数 MainNode 是否已赋值
                     * @return MainNode 是否已赋值
                     * 
                     */
                    bool MainNodeHasBeenSet() const;

                    /**
                     * 获取Node tree.
                     * @return NodeTree Node tree.
                     * 
                     */
                    NodeTreeVO GetNodeTree() const;

                    /**
                     * 设置Node tree.
                     * @param _nodeTree Node tree.
                     * 
                     */
                    void SetNodeTree(const NodeTreeVO& _nodeTree);

                    /**
                     * 判断参数 NodeTree 是否已赋值
                     * @return NodeTree 是否已赋值
                     * 
                     */
                    bool NodeTreeHasBeenSet() const;

                    /**
                     * 获取Publisher ID.
                     * @return PublishUserId Publisher ID.
                     * 
                     */
                    std::string GetPublishUserId() const;

                    /**
                     * 设置Publisher ID.
                     * @param _publishUserId Publisher ID.
                     * 
                     */
                    void SetPublishUserId(const std::string& _publishUserId);

                    /**
                     * 判断参数 PublishUserId 是否已赋值
                     * @return PublishUserId 是否已赋值
                     * 
                     */
                    bool PublishUserIdHasBeenSet() const;

                    /**
                     * 获取Publisher.
                     * @return PublishUserName Publisher.
                     * 
                     */
                    std::string GetPublishUserName() const;

                    /**
                     * 设置Publisher.
                     * @param _publishUserName Publisher.
                     * 
                     */
                    void SetPublishUserName(const std::string& _publishUserName);

                    /**
                     * 判断参数 PublishUserName 是否已赋值
                     * @return PublishUserName 是否已赋值
                     * 
                     */
                    bool PublishUserNameHasBeenSet() const;

                    /**
                     * 获取Publish time (a millisecond timestamp).
                     * @return PublishTime Publish time (a millisecond timestamp).
                     * 
                     */
                    std::string GetPublishTime() const;

                    /**
                     * 设置Publish time (a millisecond timestamp).
                     * @param _publishTime Publish time (a millisecond timestamp).
                     * 
                     */
                    void SetPublishTime(const std::string& _publishTime);

                    /**
                     * 判断参数 PublishTime 是否已赋值
                     * @return PublishTime 是否已赋值
                     * 
                     */
                    bool PublishTimeHasBeenSet() const;

                    /**
                     * 获取Application ID.
                     * @return TenantId Application ID.
                     * 
                     */
                    std::string GetTenantId() const;

                    /**
                     * 设置Application ID.
                     * @param _tenantId Application ID.
                     * 
                     */
                    void SetTenantId(const std::string& _tenantId);

                    /**
                     * 判断参数 TenantId 是否已赋值
                     * @return TenantId 是否已赋值
                     * 
                     */
                    bool TenantIdHasBeenSet() const;

                    /**
                     * 获取Root account ID.
                     * @return OwnerUserId Root account ID.
                     * 
                     */
                    std::string GetOwnerUserId() const;

                    /**
                     * 设置Root account ID.
                     * @param _ownerUserId Root account ID.
                     * 
                     */
                    void SetOwnerUserId(const std::string& _ownerUserId);

                    /**
                     * 判断参数 OwnerUserId 是否已赋值
                     * @return OwnerUserId 是否已赋值
                     * 
                     */
                    bool OwnerUserIdHasBeenSet() const;

                    /**
                     * 获取Sub-account ID.
                     * @return UserId Sub-account ID.
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置Sub-account ID.
                     * @param _userId Sub-account ID.
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                    /**
                     * 获取Unique ID
                     * @return UniqueId Unique ID
                     * 
                     */
                    std::string GetUniqueId() const;

                    /**
                     * 设置Unique ID
                     * @param _uniqueId Unique ID
                     * 
                     */
                    void SetUniqueId(const std::string& _uniqueId);

                    /**
                     * 判断参数 UniqueId 是否已赋值
                     * @return UniqueId 是否已赋值
                     * 
                     */
                    bool UniqueIdHasBeenSet() const;

                    /**
                     * 获取Read/write permission. Valid values: 0 (read-only) and 1 (read/write).
                     * @return PermissionStatus Read/write permission. Valid values: 0 (read-only) and 1 (read/write).
                     * 
                     */
                    int64_t GetPermissionStatus() const;

                    /**
                     * 设置Read/write permission. Valid values: 0 (read-only) and 1 (read/write).
                     * @param _permissionStatus Read/write permission. Valid values: 0 (read-only) and 1 (read/write).
                     * 
                     */
                    void SetPermissionStatus(const int64_t& _permissionStatus);

                    /**
                     * 判断参数 PermissionStatus 是否已赋值
                     * @return PermissionStatus 是否已赋值
                     * 
                     */
                    bool PermissionStatusHasBeenSet() const;

                    /**
                     * 获取Table list.
                     * @return TableList Table list.
                     * 
                     */
                    std::vector<SourceVO> GetTableList() const;

                    /**
                     * 设置Table list.
                     * @param _tableList Table list.
                     * 
                     */
                    void SetTableList(const std::vector<SourceVO>& _tableList);

                    /**
                     * 判断参数 TableList 是否已赋值
                     * @return TableList 是否已赋值
                     * 
                     */
                    bool TableListHasBeenSet() const;

                    /**
                     * 获取YAML ID
                     * @return YamlId YAML ID
                     * 
                     */
                    std::string GetYamlId() const;

                    /**
                     * 设置YAML ID
                     * @param _yamlId YAML ID
                     * 
                     */
                    void SetYamlId(const std::string& _yamlId);

                    /**
                     * 判断参数 YamlId 是否已赋值
                     * @return YamlId 是否已赋值
                     * 
                     */
                    bool YamlIdHasBeenSet() const;

                    /**
                     * 获取Creation source type. Valid values: 0 (form creation) and 1 (YAML creation).
                     * @return CreateSourceType Creation source type. Valid values: 0 (form creation) and 1 (YAML creation).
                     * 
                     */
                    int64_t GetCreateSourceType() const;

                    /**
                     * 设置Creation source type. Valid values: 0 (form creation) and 1 (YAML creation).
                     * @param _createSourceType Creation source type. Valid values: 0 (form creation) and 1 (YAML creation).
                     * 
                     */
                    void SetCreateSourceType(const int64_t& _createSourceType);

                    /**
                     * 判断参数 CreateSourceType 是否已赋值
                     * @return CreateSourceType 是否已赋值
                     * 
                     */
                    bool CreateSourceTypeHasBeenSet() const;

                    /**
                     * 获取Creator ID.
                     * @return CreateUserId Creator ID.
                     * 
                     */
                    std::string GetCreateUserId() const;

                    /**
                     * 设置Creator ID.
                     * @param _createUserId Creator ID.
                     * 
                     */
                    void SetCreateUserId(const std::string& _createUserId);

                    /**
                     * 判断参数 CreateUserId 是否已赋值
                     * @return CreateUserId 是否已赋值
                     * 
                     */
                    bool CreateUserIdHasBeenSet() const;

                    /**
                     * 获取Creator.
                     * @return CreateUserName Creator.
                     * 
                     */
                    std::string GetCreateUserName() const;

                    /**
                     * 设置Creator.
                     * @param _createUserName Creator.
                     * 
                     */
                    void SetCreateUserName(const std::string& _createUserName);

                    /**
                     * 判断参数 CreateUserName 是否已赋值
                     * @return CreateUserName 是否已赋值
                     * 
                     */
                    bool CreateUserNameHasBeenSet() const;

                    /**
                     * 获取Creation time (a millisecond timestamp).
                     * @return CreateTime Creation time (a millisecond timestamp).
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置Creation time (a millisecond timestamp).
                     * @param _createTime Creation time (a millisecond timestamp).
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
                     * 获取Updater ID
                     * @return UpdateUserId Updater ID
                     * 
                     */
                    std::string GetUpdateUserId() const;

                    /**
                     * 设置Updater ID
                     * @param _updateUserId Updater ID
                     * 
                     */
                    void SetUpdateUserId(const std::string& _updateUserId);

                    /**
                     * 判断参数 UpdateUserId 是否已赋值
                     * @return UpdateUserId 是否已赋值
                     * 
                     */
                    bool UpdateUserIdHasBeenSet() const;

                    /**
                     * 获取Updater
                     * @return UpdateUserName Updater
                     * 
                     */
                    std::string GetUpdateUserName() const;

                    /**
                     * 设置Updater
                     * @param _updateUserName Updater
                     * 
                     */
                    void SetUpdateUserName(const std::string& _updateUserName);

                    /**
                     * 判断参数 UpdateUserName 是否已赋值
                     * @return UpdateUserName 是否已赋值
                     * 
                     */
                    bool UpdateUserNameHasBeenSet() const;

                    /**
                     * 获取Update time (a millisecond timestamp).
                     * @return UpdateTime Update time (a millisecond timestamp).
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置Update time (a millisecond timestamp).
                     * @param _updateTime Update time (a millisecond timestamp).
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取Workspace ID.
                     * @return WorkspaceId Workspace ID.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Workspace ID.
                     * @param _workspaceId Workspace ID.
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取Workspace name.
                     * @return WorkspaceName Workspace name.
                     * 
                     */
                    std::string GetWorkspaceName() const;

                    /**
                     * 设置Workspace name.
                     * @param _workspaceName Workspace name.
                     * 
                     */
                    void SetWorkspaceName(const std::string& _workspaceName);

                    /**
                     * 判断参数 WorkspaceName 是否已赋值
                     * @return WorkspaceName 是否已赋值
                     * 
                     */
                    bool WorkspaceNameHasBeenSet() const;

                    /**
                     * 获取Directory ID.
                     * @return CatalogId Directory ID.
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置Directory ID.
                     * @param _catalogId Directory ID.
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取Directory name.
                     * @return CatalogName Directory name.
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置Directory name.
                     * @param _catalogName Directory name.
                     * 
                     */
                    void SetCatalogName(const std::string& _catalogName);

                    /**
                     * 判断参数 CatalogName 是否已赋值
                     * @return CatalogName 是否已赋值
                     * 
                     */
                    bool CatalogNameHasBeenSet() const;

                    /**
                     * 获取Permission list.
                     * @return PermissionPoints Permission list.
                     * 
                     */
                    std::vector<int64_t> GetPermissionPoints() const;

                    /**
                     * 设置Permission list.
                     * @param _permissionPoints Permission list.
                     * 
                     */
                    void SetPermissionPoints(const std::vector<int64_t>& _permissionPoints);

                    /**
                     * 判断参数 PermissionPoints 是否已赋值
                     * @return PermissionPoints 是否已赋值
                     * 
                     */
                    bool PermissionPointsHasBeenSet() const;

                    /**
                     * 获取Associated dimension list.
                     * @return RelatedDimensionList Associated dimension list.
                     * 
                     */
                    std::vector<SimpleDimensionVO> GetRelatedDimensionList() const;

                    /**
                     * 设置Associated dimension list.
                     * @param _relatedDimensionList Associated dimension list.
                     * 
                     */
                    void SetRelatedDimensionList(const std::vector<SimpleDimensionVO>& _relatedDimensionList);

                    /**
                     * 判断参数 RelatedDimensionList 是否已赋值
                     * @return RelatedDimensionList 是否已赋值
                     * 
                     */
                    bool RelatedDimensionListHasBeenSet() const;

                    /**
                     * 获取Tag list.
                     * @return Tags Tag list.
                     * 
                     */
                    std::vector<TagRefVO> GetTags() const;

                    /**
                     * 设置Tag list.
                     * @param _tags Tag list.
                     * 
                     */
                    void SetTags(const std::vector<TagRefVO>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取Logical view list.
                     * @return LogicalViewList Logical view list.
                     * 
                     */
                    std::vector<SimpleLogicalViewVO> GetLogicalViewList() const;

                    /**
                     * 设置Logical view list.
                     * @param _logicalViewList Logical view list.
                     * 
                     */
                    void SetLogicalViewList(const std::vector<SimpleLogicalViewVO>& _logicalViewList);

                    /**
                     * 判断参数 LogicalViewList 是否已赋值
                     * @return LogicalViewList 是否已赋值
                     * 
                     */
                    bool LogicalViewListHasBeenSet() const;

                    /**
                     * 获取<p>Directory source: TCC / SETATS. It is an empty string in direct connection scenarios.</p>
                     * @return CatalogSource <p>Directory source: TCC / SETATS. It is an empty string in direct connection scenarios.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Directory source: TCC / SETATS. It is an empty string in direct connection scenarios.</p>
                     * @param _catalogSource <p>Directory source: TCC / SETATS. It is an empty string in direct connection scenarios.</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                    /**
                     * 获取Main table data source type: the data source type of the main table when the main table is directly connected (such as MYSQL / DORIS); the data source type of the main logical view when the main table is a logical view; an empty string for platform access (METALAKE / SETATS) or when there is no main table.
                     * @return DatasourceType Main table data source type: the data source type of the main table when the main table is directly connected (such as MYSQL / DORIS); the data source type of the main logical view when the main table is a logical view; an empty string for platform access (METALAKE / SETATS) or when there is no main table.
                     * 
                     */
                    std::string GetDatasourceType() const;

                    /**
                     * 设置Main table data source type: the data source type of the main table when the main table is directly connected (such as MYSQL / DORIS); the data source type of the main logical view when the main table is a logical view; an empty string for platform access (METALAKE / SETATS) or when there is no main table.
                     * @param _datasourceType Main table data source type: the data source type of the main table when the main table is directly connected (such as MYSQL / DORIS); the data source type of the main logical view when the main table is a logical view; an empty string for platform access (METALAKE / SETATS) or when there is no main table.
                     * 
                     */
                    void SetDatasourceType(const std::string& _datasourceType);

                    /**
                     * 判断参数 DatasourceType 是否已赋值
                     * @return DatasourceType 是否已赋值
                     * 
                     */
                    bool DatasourceTypeHasBeenSet() const;

                private:

                    /**
                     * ID
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * Identifier
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Description.
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * Name.
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * Metadata status. 3-Draft, 1-Published, 2-Offline.
                     */
                    int64_t m_metadataStatus;
                    bool m_metadataStatusHasBeenSet;

                    /**
                     * Person in Charge ID
                     */
                    std::string m_ownerId;
                    bool m_ownerIdHasBeenSet;

                    /**
                     * Owner.
                     */
                    std::string m_ownerName;
                    bool m_ownerNameHasBeenSet;

                    /**
                     * List of associated metric IDs.
                     */
                    std::vector<std::string> m_relatedMetricIdList;
                    bool m_relatedMetricIdListHasBeenSet;

                    /**
                     * List of associated metrics.
                     */
                    std::vector<SimpleMetricVO> m_relatedMetricList;
                    bool m_relatedMetricListHasBeenSet;

                    /**
                     * Primary node.
                     */
                    SourceVO m_mainNode;
                    bool m_mainNodeHasBeenSet;

                    /**
                     * Node tree.
                     */
                    NodeTreeVO m_nodeTree;
                    bool m_nodeTreeHasBeenSet;

                    /**
                     * Publisher ID.
                     */
                    std::string m_publishUserId;
                    bool m_publishUserIdHasBeenSet;

                    /**
                     * Publisher.
                     */
                    std::string m_publishUserName;
                    bool m_publishUserNameHasBeenSet;

                    /**
                     * Publish time (a millisecond timestamp).
                     */
                    std::string m_publishTime;
                    bool m_publishTimeHasBeenSet;

                    /**
                     * Application ID.
                     */
                    std::string m_tenantId;
                    bool m_tenantIdHasBeenSet;

                    /**
                     * Root account ID.
                     */
                    std::string m_ownerUserId;
                    bool m_ownerUserIdHasBeenSet;

                    /**
                     * Sub-account ID.
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                    /**
                     * Unique ID
                     */
                    std::string m_uniqueId;
                    bool m_uniqueIdHasBeenSet;

                    /**
                     * Read/write permission. Valid values: 0 (read-only) and 1 (read/write).
                     */
                    int64_t m_permissionStatus;
                    bool m_permissionStatusHasBeenSet;

                    /**
                     * Table list.
                     */
                    std::vector<SourceVO> m_tableList;
                    bool m_tableListHasBeenSet;

                    /**
                     * YAML ID
                     */
                    std::string m_yamlId;
                    bool m_yamlIdHasBeenSet;

                    /**
                     * Creation source type. Valid values: 0 (form creation) and 1 (YAML creation).
                     */
                    int64_t m_createSourceType;
                    bool m_createSourceTypeHasBeenSet;

                    /**
                     * Creator ID.
                     */
                    std::string m_createUserId;
                    bool m_createUserIdHasBeenSet;

                    /**
                     * Creator.
                     */
                    std::string m_createUserName;
                    bool m_createUserNameHasBeenSet;

                    /**
                     * Creation time (a millisecond timestamp).
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * Updater ID
                     */
                    std::string m_updateUserId;
                    bool m_updateUserIdHasBeenSet;

                    /**
                     * Updater
                     */
                    std::string m_updateUserName;
                    bool m_updateUserNameHasBeenSet;

                    /**
                     * Update time (a millisecond timestamp).
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * Workspace ID.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Workspace name.
                     */
                    std::string m_workspaceName;
                    bool m_workspaceNameHasBeenSet;

                    /**
                     * Directory ID.
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * Directory name.
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * Permission list.
                     */
                    std::vector<int64_t> m_permissionPoints;
                    bool m_permissionPointsHasBeenSet;

                    /**
                     * Associated dimension list.
                     */
                    std::vector<SimpleDimensionVO> m_relatedDimensionList;
                    bool m_relatedDimensionListHasBeenSet;

                    /**
                     * Tag list.
                     */
                    std::vector<TagRefVO> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * Logical view list.
                     */
                    std::vector<SimpleLogicalViewVO> m_logicalViewList;
                    bool m_logicalViewListHasBeenSet;

                    /**
                     * <p>Directory source: TCC / SETATS. It is an empty string in direct connection scenarios.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                    /**
                     * Main table data source type: the data source type of the main table when the main table is directly connected (such as MYSQL / DORIS); the data source type of the main logical view when the main table is a logical view; an empty string for platform access (METALAKE / SETATS) or when there is no main table.
                     */
                    std::string m_datasourceType;
                    bool m_datasourceTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEMANTICMODELVO_H_
