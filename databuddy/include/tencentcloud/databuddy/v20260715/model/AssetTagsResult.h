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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGSRESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AssetTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Asset tag query result (element of the Items list of the GetAssetTags API)
                */
                class AssetTagsResult : public AbstractModel
                {
                public:
                    AssetTagsResult();
                    ~AssetTagsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Asset type. It corresponds to Items[].AssetType returned by SearchAsset.
                     * @return AssetType Asset type. It corresponds to Items[].AssetType returned by SearchAsset.
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置Asset type. It corresponds to Items[].AssetType returned by SearchAsset.
                     * @param _assetType Asset type. It corresponds to Items[].AssetType returned by SearchAsset.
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
                     * 获取Asset global ID. It corresponds to Items[].AssetGuid returned by SearchAsset.
                     * @return AssetGuid Asset global ID. It corresponds to Items[].AssetGuid returned by SearchAsset.
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置Asset global ID. It corresponds to Items[].AssetGuid returned by SearchAsset.
                     * @param _assetGuid Asset global ID. It corresponds to Items[].AssetGuid returned by SearchAsset.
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
                     * 获取List of asset-level tags mounted on the asset
                     * @return Tags List of asset-level tags mounted on the asset
                     * 
                     */
                    std::vector<AssetTagInfo> GetTags() const;

                    /**
                     * 设置List of asset-level tags mounted on the asset
                     * @param _tags List of asset-level tags mounted on the asset
                     * 
                     */
                    void SetTags(const std::vector<AssetTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * Asset type. It corresponds to Items[].AssetType returned by SearchAsset.
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * Asset global ID. It corresponds to Items[].AssetGuid returned by SearchAsset.
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * List of asset-level tags mounted on the asset
                     */
                    std::vector<AssetTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGSRESULT_H_
