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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEARCHRESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEARCHRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/UserActivityInfo.h>
#include <tencentcloud/databuddy/v20260715/model/TagInfo.h>
#include <tencentcloud/databuddy/v20260715/model/Owner.h>
#include <tencentcloud/databuddy/v20260715/model/Highlighting.h>
#include <tencentcloud/databuddy/v20260715/model/KVPair.h>
#include <tencentcloud/databuddy/v20260715/model/FieldInfo.h>
#include <tencentcloud/databuddy/v20260715/model/HighlightingInfo.h>
#include <tencentcloud/databuddy/v20260715/model/FieldTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Unified search response result
                */
                class SearchResult : public AbstractModel
                {
                public:
                    SearchResult();
                    ~SearchResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Asset full name</p>
                     * @return FullName <p>Asset full name</p>
                     * 
                     */
                    std::string GetFullName() const;

                    /**
                     * 设置<p>Asset full name</p>
                     * @param _fullName <p>Asset full name</p>
                     * 
                     */
                    void SetFullName(const std::string& _fullName);

                    /**
                     * 判断参数 FullName 是否已赋值
                     * @return FullName 是否已赋值
                     * 
                     */
                    bool FullNameHasBeenSet() const;

                    /**
                     * 获取<p>Asset global ID</p>
                     * @return AssetGuid <p>Asset global ID</p>
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置<p>Asset global ID</p>
                     * @param _assetGuid <p>Asset global ID</p>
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
                     * 获取<p>Unique ID under each asset type</p>
                     * @return AssetId <p>Unique ID under each asset type</p>
                     * 
                     */
                    std::string GetAssetId() const;

                    /**
                     * 设置<p>Unique ID under each asset type</p>
                     * @param _assetId <p>Unique ID under each asset type</p>
                     * 
                     */
                    void SetAssetId(const std::string& _assetId);

                    /**
                     * 判断参数 AssetId 是否已赋值
                     * @return AssetId 是否已赋值
                     * 
                     */
                    bool AssetIdHasBeenSet() const;

                    /**
                     * 获取<p>Asset name</p>
                     * @return AssetName <p>Asset name</p>
                     * 
                     */
                    std::string GetAssetName() const;

                    /**
                     * 设置<p>Asset name</p>
                     * @param _assetName <p>Asset name</p>
                     * 
                     */
                    void SetAssetName(const std::string& _assetName);

                    /**
                     * 判断参数 AssetName 是否已赋值
                     * @return AssetName 是否已赋值
                     * 
                     */
                    bool AssetNameHasBeenSet() const;

                    /**
                     * 获取<p>Asset type. See EntityType returned by ListEntityTypeMetas</p>
                     * @return AssetType <p>Asset type. See EntityType returned by ListEntityTypeMetas</p>
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置<p>Asset type. See EntityType returned by ListEntityTypeMetas</p>
                     * @param _assetType <p>Asset type. See EntityType returned by ListEntityTypeMetas</p>
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                    /**
                     * 获取<p>User activity</p>
                     * @return UserActivityInfo <p>User activity</p>
                     * 
                     */
                    UserActivityInfo GetUserActivityInfo() const;

                    /**
                     * 设置<p>User activity</p>
                     * @param _userActivityInfo <p>User activity</p>
                     * 
                     */
                    void SetUserActivityInfo(const UserActivityInfo& _userActivityInfo);

                    /**
                     * 判断参数 UserActivityInfo 是否已赋值
                     * @return UserActivityInfo 是否已赋值
                     * 
                     */
                    bool UserActivityInfoHasBeenSet() const;

                    /**
                     * 获取<p>Popularity. Valid values: 1, 2, 3, and 4</p>
                     * @return Popularity <p>Popularity. Valid values: 1, 2, 3, and 4</p>
                     * 
                     */
                    std::string GetPopularity() const;

                    /**
                     * 设置<p>Popularity. Valid values: 1, 2, 3, and 4</p>
                     * @param _popularity <p>Popularity. Valid values: 1, 2, 3, and 4</p>
                     * 
                     */
                    void SetPopularity(const std::string& _popularity);

                    /**
                     * 判断参数 Popularity 是否已赋值
                     * @return Popularity 是否已赋值
                     * 
                     */
                    bool PopularityHasBeenSet() const;

                    /**
                     * 获取<p>Asset tag</p>
                     * @return Tags <p>Asset tag</p>
                     * 
                     */
                    std::vector<TagInfo> GetTags() const;

                    /**
                     * 设置<p>Asset tag</p>
                     * @param _tags <p>Asset tag</p>
                     * 
                     */
                    void SetTags(const std::vector<TagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Owner</p>
                     * @return Owner <p>Owner</p>
                     * 
                     */
                    Owner GetOwner() const;

                    /**
                     * 设置<p>Owner</p>
                     * @param _owner <p>Owner</p>
                     * 
                     */
                    void SetOwner(const Owner& _owner);

                    /**
                     * 判断参数 Owner 是否已赋值
                     * @return Owner 是否已赋值
                     * 
                     */
                    bool OwnerHasBeenSet() const;

                    /**
                     * 获取<p>Last updated time, in milliseconds timestamp</p>
                     * @return ModifiedTime <p>Last updated time, in milliseconds timestamp</p>
                     * 
                     */
                    std::string GetModifiedTime() const;

                    /**
                     * 设置<p>Last updated time, in milliseconds timestamp</p>
                     * @param _modifiedTime <p>Last updated time, in milliseconds timestamp</p>
                     * 
                     */
                    void SetModifiedTime(const std::string& _modifiedTime);

                    /**
                     * 判断参数 ModifiedTime 是否已赋值
                     * @return ModifiedTime 是否已赋值
                     * 
                     */
                    bool ModifiedTimeHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Comment <p>Description.</p>
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _comment <p>Description.</p>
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
                     * 获取<p>Workspace ID</p>
                     * @return WorkspaceId <p>Workspace ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID</p>
                     * @param _workspaceId <p>Workspace ID</p>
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
                     * 获取<p>Workspace folder path (deprecated)</p>
                     * @return WorkspaceFolderPath <p>Workspace folder path (deprecated)</p>
                     * 
                     */
                    std::string GetWorkspaceFolderPath() const;

                    /**
                     * 设置<p>Workspace folder path (deprecated)</p>
                     * @param _workspaceFolderPath <p>Workspace folder path (deprecated)</p>
                     * 
                     */
                    void SetWorkspaceFolderPath(const std::string& _workspaceFolderPath);

                    /**
                     * 判断参数 WorkspaceFolderPath 是否已赋值
                     * @return WorkspaceFolderPath 是否已赋值
                     * 
                     */
                    bool WorkspaceFolderPathHasBeenSet() const;

                    /**
                     * 获取<p>Highlight (deprecated)</p>
                     * @return Highlighting <p>Highlight (deprecated)</p>
                     * 
                     */
                    std::vector<Highlighting> GetHighlighting() const;

                    /**
                     * 设置<p>Highlight (deprecated)</p>
                     * @param _highlighting <p>Highlight (deprecated)</p>
                     * 
                     */
                    void SetHighlighting(const std::vector<Highlighting>& _highlighting);

                    /**
                     * 判断参数 Highlighting 是否已赋值
                     * @return Highlighting 是否已赋值
                     * 
                     */
                    bool HighlightingHasBeenSet() const;

                    /**
                     * 获取<p>Extended information of various assets</p>
                     * @return Properties <p>Extended information of various assets</p>
                     * 
                     */
                    std::vector<KVPair> GetProperties() const;

                    /**
                     * 设置<p>Extended information of various assets</p>
                     * @param _properties <p>Extended information of various assets</p>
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
                     * 获取<p>Workspace folder path</p>
                     * @return WorkspacePath <p>Workspace folder path</p>
                     * 
                     */
                    std::string GetWorkspacePath() const;

                    /**
                     * 设置<p>Workspace folder path</p>
                     * @param _workspacePath <p>Workspace folder path</p>
                     * 
                     */
                    void SetWorkspacePath(const std::string& _workspacePath);

                    /**
                     * 判断参数 WorkspacePath 是否已赋值
                     * @return WorkspacePath 是否已赋值
                     * 
                     */
                    bool WorkspacePathHasBeenSet() const;

                    /**
                     * 获取<p>Field information</p>
                     * @return FieldInfo <p>Field information</p>
                     * 
                     */
                    std::vector<FieldInfo> GetFieldInfo() const;

                    /**
                     * 设置<p>Field information</p>
                     * @param _fieldInfo <p>Field information</p>
                     * 
                     */
                    void SetFieldInfo(const std::vector<FieldInfo>& _fieldInfo);

                    /**
                     * 判断参数 FieldInfo 是否已赋值
                     * @return FieldInfo 是否已赋值
                     * 
                     */
                    bool FieldInfoHasBeenSet() const;

                    /**
                     * 获取<p>Deprecated</p>
                     * @return SignalLevel <p>Deprecated</p>
                     * 
                     */
                    std::string GetSignalLevel() const;

                    /**
                     * 设置<p>Deprecated</p>
                     * @param _signalLevel <p>Deprecated</p>
                     * 
                     */
                    void SetSignalLevel(const std::string& _signalLevel);

                    /**
                     * 判断参数 SignalLevel 是否已赋值
                     * @return SignalLevel 是否已赋值
                     * 
                     */
                    bool SignalLevelHasBeenSet() const;

                    /**
                     * 获取<p>Popularity</p>
                     * @return PopularityQuantity <p>Popularity</p>
                     * 
                     */
                    std::string GetPopularityQuantity() const;

                    /**
                     * 设置<p>Popularity</p>
                     * @param _popularityQuantity <p>Popularity</p>
                     * 
                     */
                    void SetPopularityQuantity(const std::string& _popularityQuantity);

                    /**
                     * 判断参数 PopularityQuantity 是否已赋值
                     * @return PopularityQuantity 是否已赋值
                     * 
                     */
                    bool PopularityQuantityHasBeenSet() const;

                    /**
                     * 获取<p>Highlight</p>
                     * @return HighlightingInfo <p>Highlight</p>
                     * 
                     */
                    HighlightingInfo GetHighlightingInfo() const;

                    /**
                     * 设置<p>Highlight</p>
                     * @param _highlightingInfo <p>Highlight</p>
                     * 
                     */
                    void SetHighlightingInfo(const HighlightingInfo& _highlightingInfo);

                    /**
                     * 判断参数 HighlightingInfo 是否已赋值
                     * @return HighlightingInfo 是否已赋值
                     * 
                     */
                    bool HighlightingInfoHasBeenSet() const;

                    /**
                     * 获取<p>List of field labels. It returns the label information of all fields under the asset for displaying field-level labels. Each item contains LabelId, LabelName, LabelType, FieldName, and FieldType.</p>
                     * @return FieldTags <p>List of field labels. It returns the label information of all fields under the asset for displaying field-level labels. Each item contains LabelId, LabelName, LabelType, FieldName, and FieldType.</p>
                     * 
                     */
                    std::vector<FieldTagInfo> GetFieldTags() const;

                    /**
                     * 设置<p>List of field labels. It returns the label information of all fields under the asset for displaying field-level labels. Each item contains LabelId, LabelName, LabelType, FieldName, and FieldType.</p>
                     * @param _fieldTags <p>List of field labels. It returns the label information of all fields under the asset for displaying field-level labels. Each item contains LabelId, LabelName, LabelType, FieldName, and FieldType.</p>
                     * 
                     */
                    void SetFieldTags(const std::vector<FieldTagInfo>& _fieldTags);

                    /**
                     * 判断参数 FieldTags 是否已赋值
                     * @return FieldTags 是否已赋值
                     * 
                     */
                    bool FieldTagsHasBeenSet() const;

                    /**
                     * 获取<p>List of asset aliases. Use case: Only business assets such as metrics and semantic models support multiple aliases, while other asset types return an empty list. The frontend can display aliases after the asset name in the format of [Alias1, Alias2].</p>
                     * @return Aliases <p>List of asset aliases. Use case: Only business assets such as metrics and semantic models support multiple aliases, while other asset types return an empty list. The frontend can display aliases after the asset name in the format of [Alias1, Alias2].</p>
                     * 
                     */
                    std::vector<std::string> GetAliases() const;

                    /**
                     * 设置<p>List of asset aliases. Use case: Only business assets such as metrics and semantic models support multiple aliases, while other asset types return an empty list. The frontend can display aliases after the asset name in the format of [Alias1, Alias2].</p>
                     * @param _aliases <p>List of asset aliases. Use case: Only business assets such as metrics and semantic models support multiple aliases, while other asset types return an empty list. The frontend can display aliases after the asset name in the format of [Alias1, Alias2].</p>
                     * 
                     */
                    void SetAliases(const std::vector<std::string>& _aliases);

                    /**
                     * 判断参数 Aliases 是否已赋值
                     * @return Aliases 是否已赋值
                     * 
                     */
                    bool AliasesHasBeenSet() const;

                    /**
                     * 获取<p>Source of asset metadata. Valid values: METALAKE (professional edition tclake) / CONNECTION (analytical edition Linked Catalog) / SETATS (Setats metadata). This field is returned only for catalog assets (CATALOG/SCHEMA/TABLE/VIEW/MODEL/VOLUME/FUNCTION/TABLE_COLUMN). For non-catalog assets, this field is an empty string.</p>
                     * @return CatalogSource <p>Source of asset metadata. Valid values: METALAKE (professional edition tclake) / CONNECTION (analytical edition Linked Catalog) / SETATS (Setats metadata). This field is returned only for catalog assets (CATALOG/SCHEMA/TABLE/VIEW/MODEL/VOLUME/FUNCTION/TABLE_COLUMN). For non-catalog assets, this field is an empty string.</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>Source of asset metadata. Valid values: METALAKE (professional edition tclake) / CONNECTION (analytical edition Linked Catalog) / SETATS (Setats metadata). This field is returned only for catalog assets (CATALOG/SCHEMA/TABLE/VIEW/MODEL/VOLUME/FUNCTION/TABLE_COLUMN). For non-catalog assets, this field is an empty string.</p>
                     * @param _catalogSource <p>Source of asset metadata. Valid values: METALAKE (professional edition tclake) / CONNECTION (analytical edition Linked Catalog) / SETATS (Setats metadata). This field is returned only for catalog assets (CATALOG/SCHEMA/TABLE/VIEW/MODEL/VOLUME/FUNCTION/TABLE_COLUMN). For non-catalog assets, this field is an empty string.</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                private:

                    /**
                     * <p>Asset full name</p>
                     */
                    std::string m_fullName;
                    bool m_fullNameHasBeenSet;

                    /**
                     * <p>Asset global ID</p>
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * <p>Unique ID under each asset type</p>
                     */
                    std::string m_assetId;
                    bool m_assetIdHasBeenSet;

                    /**
                     * <p>Asset name</p>
                     */
                    std::string m_assetName;
                    bool m_assetNameHasBeenSet;

                    /**
                     * <p>Asset type. See EntityType returned by ListEntityTypeMetas</p>
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * <p>User activity</p>
                     */
                    UserActivityInfo m_userActivityInfo;
                    bool m_userActivityInfoHasBeenSet;

                    /**
                     * <p>Popularity. Valid values: 1, 2, 3, and 4</p>
                     */
                    std::string m_popularity;
                    bool m_popularityHasBeenSet;

                    /**
                     * <p>Asset tag</p>
                     */
                    std::vector<TagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Owner</p>
                     */
                    Owner m_owner;
                    bool m_ownerHasBeenSet;

                    /**
                     * <p>Last updated time, in milliseconds timestamp</p>
                     */
                    std::string m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * <p>Workspace ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Workspace folder path (deprecated)</p>
                     */
                    std::string m_workspaceFolderPath;
                    bool m_workspaceFolderPathHasBeenSet;

                    /**
                     * <p>Highlight (deprecated)</p>
                     */
                    std::vector<Highlighting> m_highlighting;
                    bool m_highlightingHasBeenSet;

                    /**
                     * <p>Extended information of various assets</p>
                     */
                    std::vector<KVPair> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * <p>Workspace folder path</p>
                     */
                    std::string m_workspacePath;
                    bool m_workspacePathHasBeenSet;

                    /**
                     * <p>Field information</p>
                     */
                    std::vector<FieldInfo> m_fieldInfo;
                    bool m_fieldInfoHasBeenSet;

                    /**
                     * <p>Deprecated</p>
                     */
                    std::string m_signalLevel;
                    bool m_signalLevelHasBeenSet;

                    /**
                     * <p>Popularity</p>
                     */
                    std::string m_popularityQuantity;
                    bool m_popularityQuantityHasBeenSet;

                    /**
                     * <p>Highlight</p>
                     */
                    HighlightingInfo m_highlightingInfo;
                    bool m_highlightingInfoHasBeenSet;

                    /**
                     * <p>List of field labels. It returns the label information of all fields under the asset for displaying field-level labels. Each item contains LabelId, LabelName, LabelType, FieldName, and FieldType.</p>
                     */
                    std::vector<FieldTagInfo> m_fieldTags;
                    bool m_fieldTagsHasBeenSet;

                    /**
                     * <p>List of asset aliases. Use case: Only business assets such as metrics and semantic models support multiple aliases, while other asset types return an empty list. The frontend can display aliases after the asset name in the format of [Alias1, Alias2].</p>
                     */
                    std::vector<std::string> m_aliases;
                    bool m_aliasesHasBeenSet;

                    /**
                     * <p>Source of asset metadata. Valid values: METALAKE (professional edition tclake) / CONNECTION (analytical edition Linked Catalog) / SETATS (Setats metadata). This field is returned only for catalog assets (CATALOG/SCHEMA/TABLE/VIEW/MODEL/VOLUME/FUNCTION/TABLE_COLUMN). For non-catalog assets, this field is an empty string.</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SEARCHRESULT_H_
