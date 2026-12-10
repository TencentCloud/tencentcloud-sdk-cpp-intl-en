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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AttachTagInfo.h>
#include <tencentcloud/databuddy/v20260715/model/AssetFieldTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * A single asset tagging item (an element in the Items list of the BatchAttachAssetTag API).
                */
                class AttachAssetTagItem : public AbstractModel
                {
                public:
                    AttachAssetTagItem();
                    ~AttachAssetTagItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Asset type (required), such as TABLE and VIEW. Source: Items[].AssetType returned by SearchAsset.
                     * @return AssetType Asset type (required), such as TABLE and VIEW. Source: Items[].AssetType returned by SearchAsset.
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置Asset type (required), such as TABLE and VIEW. Source: Items[].AssetType returned by SearchAsset.
                     * @param _assetType Asset type (required), such as TABLE and VIEW. Source: Items[].AssetType returned by SearchAsset.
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
                     * 获取Asset global ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * @return AssetGuid Asset global ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置Asset global ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * @param _assetGuid Asset global ID (required). Source: Items[].AssetGuid returned by SearchAsset.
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
                     * 获取List of asset-level tags (optional). A single asset can have up to 50 tags.
                     * @return Tags List of asset-level tags (optional). A single asset can have up to 50 tags.
                     * 
                     */
                    std::vector<AttachTagInfo> GetTags() const;

                    /**
                     * 设置List of asset-level tags (optional). A single asset can have up to 50 tags.
                     * @param _tags List of asset-level tags (optional). A single asset can have up to 50 tags.
                     * 
                     */
                    void SetTags(const std::vector<AttachTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取List of field-level tags (optional). If TagId=-1, the tag is considered a clearing marker.
                     * @return FieldTags List of field-level tags (optional). If TagId=-1, the tag is considered a clearing marker.
                     * 
                     */
                    std::vector<AssetFieldTagInfo> GetFieldTags() const;

                    /**
                     * 设置List of field-level tags (optional). If TagId=-1, the tag is considered a clearing marker.
                     * @param _fieldTags List of field-level tags (optional). If TagId=-1, the tag is considered a clearing marker.
                     * 
                     */
                    void SetFieldTags(const std::vector<AssetFieldTagInfo>& _fieldTags);

                    /**
                     * 判断参数 FieldTags 是否已赋值
                     * @return FieldTags 是否已赋值
                     * 
                     */
                    bool FieldTagsHasBeenSet() const;

                private:

                    /**
                     * Asset type (required), such as TABLE and VIEW. Source: Items[].AssetType returned by SearchAsset.
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * Asset global ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * List of asset-level tags (optional). A single asset can have up to 50 tags.
                     */
                    std::vector<AttachTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * List of field-level tags (optional). If TagId=-1, the tag is considered a clearing marker.
                     */
                    std::vector<AssetFieldTagInfo> m_fieldTags;
                    bool m_fieldTagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGITEM_H_
