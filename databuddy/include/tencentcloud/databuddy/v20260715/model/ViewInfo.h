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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_VIEWINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_VIEWINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ColumnInfo.h>
#include <tencentcloud/databuddy/v20260715/model/KVPair.h>
#include <tencentcloud/databuddy/v20260715/model/Audit.h>
#include <tencentcloud/databuddy/v20260715/model/MetaOwner.h>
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
                * View information
                */
                class ViewInfo : public AbstractModel
                {
                public:
                    ViewInfo();
                    ~ViewInfo() = default;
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
                     * 获取Editor
                     * @return Audit Editor
                     * 
                     */
                    Audit GetAudit() const;

                    /**
                     * 设置Editor
                     * @param _audit Editor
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
                     * 获取owner information
                     * @return MetaOwner owner information
                     * 
                     */
                    MetaOwner GetMetaOwner() const;

                    /**
                     * 设置owner information
                     * @param _metaOwner owner information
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
                     * 获取Globally unique asset ID
                     * @return AssetGuid Globally unique asset ID
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置Globally unique asset ID
                     * @param _assetGuid Globally unique asset ID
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
                     * 获取Permission information of the current user on this entity.
                     * @return PermissionDetail Permission information of the current user on this entity.
                     * 
                     */
                    PermissionDetail GetPermissionDetail() const;

                    /**
                     * 设置Permission information of the current user on this entity.
                     * @param _permissionDetail Permission information of the current user on this entity.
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
                     * 获取List of tag information. Note: This is returned only when FetchTags=true is set in the request. By default, it is not returned.
                     * @return Tags List of tag information. Note: This is returned only when FetchTags=true is set in the request. By default, it is not returned.
                     * 
                     */
                    std::vector<CommonTagInfo> GetTags() const;

                    /**
                     * 设置List of tag information. Note: This is returned only when FetchTags=true is set in the request. By default, it is not returned.
                     * @param _tags List of tag information. Note: This is returned only when FetchTags=true is set in the request. By default, it is not returned.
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
                     * Editor
                     */
                    Audit m_audit;
                    bool m_auditHasBeenSet;

                    /**
                     * owner information
                     */
                    MetaOwner m_metaOwner;
                    bool m_metaOwnerHasBeenSet;

                    /**
                     * Globally unique asset ID
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * Permission information of the current user on this entity.
                     */
                    PermissionDetail m_permissionDetail;
                    bool m_permissionDetailHasBeenSet;

                    /**
                     * List of tag information. Note: This is returned only when FetchTags=true is set in the request. By default, it is not returned.
                     */
                    std::vector<CommonTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_VIEWINFO_H_
