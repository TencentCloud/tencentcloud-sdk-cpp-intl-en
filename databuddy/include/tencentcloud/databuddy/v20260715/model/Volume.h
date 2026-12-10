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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_VOLUME_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_VOLUME_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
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
                * Data volume information.
                */
                class Volume : public AbstractModel
                {
                public:
                    Volume();
                    ~Volume() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Name.</p>
                     * @return Name <p>Name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Name.</p>
                     * @param _name <p>Name.</p>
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
                     * 获取<p>catalog information.</p>
                     * @return CatalogName <p>catalog information.</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>catalog information.</p>
                     * @param _catalogName <p>catalog information.</p>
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
                     * 获取<p>schema information.</p>
                     * @return SchemaName <p>schema information.</p>
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置<p>schema information.</p>
                     * @param _schemaName <p>schema information.</p>
                     * 
                     */
                    void SetSchemaName(const std::string& _schemaName);

                    /**
                     * 判断参数 SchemaName 是否已赋值
                     * @return SchemaName 是否已赋值
                     * 
                     */
                    bool SchemaNameHasBeenSet() const;

                    /**
                     * 获取<p>Model description.</p>
                     * @return Comment <p>Model description.</p>
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置<p>Model description.</p>
                     * @param _comment <p>Model description.</p>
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
                     * 获取<p>Storage location.</p>
                     * @return StorageLocation <p>Storage location.</p>
                     * 
                     */
                    std::string GetStorageLocation() const;

                    /**
                     * 设置<p>Storage location.</p>
                     * @param _storageLocation <p>Storage location.</p>
                     * 
                     */
                    void SetStorageLocation(const std::string& _storageLocation);

                    /**
                     * 判断参数 StorageLocation 是否已赋值
                     * @return StorageLocation 是否已赋值
                     * 
                     */
                    bool StorageLocationHasBeenSet() const;

                    /**
                     * 获取<p>Extended data.</p>
                     * @return Properties <p>Extended data.</p>
                     * 
                     */
                    std::vector<KVPair> GetProperties() const;

                    /**
                     * 设置<p>Extended data.</p>
                     * @param _properties <p>Extended data.</p>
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
                     * 获取<p>Audit data.</p>
                     * @return Audit <p>Audit data.</p>
                     * 
                     */
                    Audit GetAudit() const;

                    /**
                     * 设置<p>Audit data.</p>
                     * @param _audit <p>Audit data.</p>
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
                     * 获取Data volume type. Valid values: MANAGED (internal management) and EXTERNAL (external storage).
                     * @return Type Data volume type. Valid values: MANAGED (internal management) and EXTERNAL (external storage).
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Data volume type. Valid values: MANAGED (internal management) and EXTERNAL (external storage).
                     * @param _type Data volume type. Valid values: MANAGED (internal management) and EXTERNAL (external storage).
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Owner information.</p>
                     * @return MetaOwner <p>Owner information.</p>
                     * 
                     */
                    MetaOwner GetMetaOwner() const;

                    /**
                     * 设置<p>Owner information.</p>
                     * @param _metaOwner <p>Owner information.</p>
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
                     * 获取<p>Globally unique asset ID.</p>
                     * @return AssetGuid <p>Globally unique asset ID.</p>
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置<p>Globally unique asset ID.</p>
                     * @param _assetGuid <p>Globally unique asset ID.</p>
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
                     * 获取<p>Permissions of the current user on this entity.</p>
                     * @return PermissionDetail <p>Permissions of the current user on this entity.</p>
                     * 
                     */
                    PermissionDetail GetPermissionDetail() const;

                    /**
                     * 设置<p>Permissions of the current user on this entity.</p>
                     * @param _permissionDetail <p>Permissions of the current user on this entity.</p>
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
                     * 获取<p>List of tags. Note: This field is returned only when FetchTags=true is set in the request. By default, it is not returned.</p>
                     * @return Tags <p>List of tags. Note: This field is returned only when FetchTags=true is set in the request. By default, it is not returned.</p>
                     * 
                     */
                    std::vector<CommonTagInfo> GetTags() const;

                    /**
                     * 设置<p>List of tags. Note: This field is returned only when FetchTags=true is set in the request. By default, it is not returned.</p>
                     * @param _tags <p>List of tags. Note: This field is returned only when FetchTags=true is set in the request. By default, it is not returned.</p>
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
                     * <p>Name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>catalog information.</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>schema information.</p>
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * <p>Model description.</p>
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * <p>Storage location.</p>
                     */
                    std::string m_storageLocation;
                    bool m_storageLocationHasBeenSet;

                    /**
                     * <p>Extended data.</p>
                     */
                    std::vector<KVPair> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * <p>Audit data.</p>
                     */
                    Audit m_audit;
                    bool m_auditHasBeenSet;

                    /**
                     * Data volume type. Valid values: MANAGED (internal management) and EXTERNAL (external storage).
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Owner information.</p>
                     */
                    MetaOwner m_metaOwner;
                    bool m_metaOwnerHasBeenSet;

                    /**
                     * <p>Globally unique asset ID.</p>
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * <p>Permissions of the current user on this entity.</p>
                     */
                    PermissionDetail m_permissionDetail;
                    bool m_permissionDetailHasBeenSet;

                    /**
                     * <p>List of tags. Note: This field is returned only when FetchTags=true is set in the request. By default, it is not returned.</p>
                     */
                    std::vector<CommonTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_VOLUME_H_
