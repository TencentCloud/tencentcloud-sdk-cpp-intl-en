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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_MODELVERSIONINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_MODELVERSIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/KVPair.h>
#include <tencentcloud/databuddy/v20260715/model/Audit.h>
#include <tencentcloud/databuddy/v20260715/model/AssetTagVote.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Model version information
                */
                class ModelVersionInfo : public AbstractModel
                {
                public:
                    ModelVersionInfo();
                    ~ModelVersionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Version
                     * @return Version Version
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置Version
                     * @param _version Version
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取Model version uri
                     * @return Uri Model version uri
                     * 
                     */
                    std::string GetUri() const;

                    /**
                     * 设置Model version uri
                     * @param _uri Model version uri
                     * 
                     */
                    void SetUri(const std::string& _uri);

                    /**
                     * 判断参数 Uri 是否已赋值
                     * @return Uri 是否已赋值
                     * 
                     */
                    bool UriHasBeenSet() const;

                    /**
                     * 获取Description information
                     * @return Comment Description information
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Description information
                     * @param _comment Description information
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
                     * 获取Extension parameter.
                     * @return Properties Extension parameter.
                     * 
                     */
                    std::vector<KVPair> GetProperties() const;

                    /**
                     * 设置Extension parameter.
                     * @param _properties Extension parameter.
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
                     * 获取Alias
                     * @return Aliases Alias
                     * 
                     */
                    std::vector<std::string> GetAliases() const;

                    /**
                     * 设置Alias
                     * @param _aliases Alias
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
                     * 获取Audit information
                     * @return Audit Audit information
                     * 
                     */
                    Audit GetAudit() const;

                    /**
                     * 设置Audit information
                     * @param _audit Audit information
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
                     * 获取Catalog Name
                     * @return CatalogName Catalog Name
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置Catalog Name
                     * @param _catalogName Catalog Name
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
                     * 获取Schema Name
                     * @return SchemaName Schema Name
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置Schema Name
                     * @param _schemaName Schema Name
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
                     * 获取Model Name
                     * @return ModelName Model Name
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置Model Name
                     * @param _modelName Model Name
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取Tag list.
                     * @return Tags Tag list.
                     * 
                     */
                    std::vector<AssetTagVote> GetTags() const;

                    /**
                     * 设置Tag list.
                     * @param _tags Tag list.
                     * 
                     */
                    void SetTags(const std::vector<AssetTagVote>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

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

                private:

                    /**
                     * Version
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * Model version uri
                     */
                    std::string m_uri;
                    bool m_uriHasBeenSet;

                    /**
                     * Description information
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Extension parameter.
                     */
                    std::vector<KVPair> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * Alias
                     */
                    std::vector<std::string> m_aliases;
                    bool m_aliasesHasBeenSet;

                    /**
                     * Audit information
                     */
                    Audit m_audit;
                    bool m_auditHasBeenSet;

                    /**
                     * Catalog Name
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * Schema Name
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * Model Name
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * Tag list.
                     */
                    std::vector<AssetTagVote> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * Globally unique asset ID
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_MODELVERSIONINFO_H_
