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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Asset-level tag information.
                */
                class AssetTagInfo : public AbstractModel
                {
                public:
                    AssetTagInfo();
                    ~AssetTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID.
                     * @return TagId Tag ID.
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置Tag ID.
                     * @param _tagId Tag ID.
                     * 
                     */
                    void SetTagId(const std::string& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取Tag name.
                     * @return TagName Tag name.
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置Tag name.
                     * @param _tagName Tag name.
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取Tag value ID. It can be 0 for attribute tags. This parameter is optional when TagType=4.
                     * @return TagValueId Tag value ID. It can be 0 for attribute tags. This parameter is optional when TagType=4.
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置Tag value ID. It can be 0 for attribute tags. This parameter is optional when TagType=4.
                     * @param _tagValueId Tag value ID. It can be 0 for attribute tags. This parameter is optional when TagType=4.
                     * 
                     */
                    void SetTagValueId(const std::string& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取Tag value. This parameter is optional when TagType=4.
                     * @return TagValue Tag value. This parameter is optional when TagType=4.
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置Tag value. This parameter is optional when TagType=4.
                     * @param _tagValue Tag value. This parameter is optional when TagType=4.
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                    /**
                     * 获取Indicates whether the tag has been deleted (true = deleted, and the frontend can display it in gray based on this).
                     * @return IsDeleted Indicates whether the tag has been deleted (true = deleted, and the frontend can display it in gray based on this).
                     * 
                     */
                    bool GetIsDeleted() const;

                    /**
                     * 设置Indicates whether the tag has been deleted (true = deleted, and the frontend can display it in gray based on this).
                     * @param _isDeleted Indicates whether the tag has been deleted (true = deleted, and the frontend can display it in gray based on this).
                     * 
                     */
                    void SetIsDeleted(const bool& _isDeleted);

                    /**
                     * 判断参数 IsDeleted 是否已赋值
                     * @return IsDeleted 是否已赋值
                     * 
                     */
                    bool IsDeletedHasBeenSet() const;

                    /**
                     * 获取Tag type. Valid values: 1-governance tag, 2-custom tag, 3-attribute tag, 4-desensitization tag.
                     * @return Type Tag type. Valid values: 1-governance tag, 2-custom tag, 3-attribute tag, 4-desensitization tag.
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置Tag type. Valid values: 1-governance tag, 2-custom tag, 3-attribute tag, 4-desensitization tag.
                     * @param _type Tag type. Valid values: 1-governance tag, 2-custom tag, 3-attribute tag, 4-desensitization tag.
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * Tag ID.
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Tag name.
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * Tag value ID. It can be 0 for attribute tags. This parameter is optional when TagType=4.
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * Tag value. This parameter is optional when TagType=4.
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * Indicates whether the tag has been deleted (true = deleted, and the frontend can display it in gray based on this).
                     */
                    bool m_isDeleted;
                    bool m_isDeletedHasBeenSet;

                    /**
                     * Tag type. Valid values: 1-governance tag, 2-custom tag, 3-attribute tag, 4-desensitization tag.
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGINFO_H_
