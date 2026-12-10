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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURETABLE_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURETABLE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/Tag.h>
#include <tencentcloud/databuddy/v20260715/model/Owner.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Feature table definition
                */
                class FeatureTable : public AbstractModel
                {
                public:
                    FeatureTable();
                    ~FeatureTable() = default;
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
                     * 获取Full name.
                     * @return FullName Full name.
                     * 
                     */
                    std::string GetFullName() const;

                    /**
                     * 设置Full name.
                     * @param _fullName Full name.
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
                     * 获取Asset description.
                     * @return Comment Asset description.
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Asset description.
                     * @param _comment Asset description.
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
                     * 获取Database name.
                     * @return DatabaseName Database name.
                     * 
                     */
                    std::string GetDatabaseName() const;

                    /**
                     * 设置Database name.
                     * @param _databaseName Database name.
                     * 
                     */
                    void SetDatabaseName(const std::string& _databaseName);

                    /**
                     * 判断参数 DatabaseName 是否已赋值
                     * @return DatabaseName 是否已赋值
                     * 
                     */
                    bool DatabaseNameHasBeenSet() const;

                    /**
                     * 获取Modification time in ISO 8601 format.
                     * @return ModifiedTime Modification time in ISO 8601 format.
                     * 
                     */
                    std::string GetModifiedTime() const;

                    /**
                     * 设置Modification time in ISO 8601 format.
                     * @param _modifiedTime Modification time in ISO 8601 format.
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
                     * 获取Creation time in ISO 8601 format.
                     * @return CreateTime Creation time in ISO 8601 format.
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置Creation time in ISO 8601 format.
                     * @param _createTime Creation time in ISO 8601 format.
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
                     * 获取Tag.
                     * @return Tags Tag.
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置Tag.
                     * @param _tags Tag.
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取Owner.
                     * @return Owner Owner.
                     * 
                     */
                    Owner GetOwner() const;

                    /**
                     * 设置Owner.
                     * @param _owner Owner.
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
                     * 获取Asset ID.
                     * @return AssetGuid Asset ID.
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置Asset ID.
                     * @param _assetGuid Asset ID.
                     * 
                     */
                    void SetAssetGuid(const std::string& _assetGuid);

                    /**
                     * 判断参数 AssetGuid 是否已赋值
                     * @return AssetGuid 是否已赋值
                     * 
                     */
                    bool AssetGuidHasBeenSet() const;

                private:

                    /**
                     * Table name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Full name.
                     */
                    std::string m_fullName;
                    bool m_fullNameHasBeenSet;

                    /**
                     * Asset description.
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Database name.
                     */
                    std::string m_databaseName;
                    bool m_databaseNameHasBeenSet;

                    /**
                     * Modification time in ISO 8601 format.
                     */
                    std::string m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * Creation time in ISO 8601 format.
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * Tag.
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * Owner.
                     */
                    Owner m_owner;
                    bool m_ownerHasBeenSet;

                    /**
                     * Workspace ID.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Asset ID.
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURETABLE_H_
