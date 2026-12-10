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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETFIELDTAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETFIELDTAGINFO_H_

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
                * Field-level tag item.
                */
                class AssetFieldTagInfo : public AbstractModel
                {
                public:
                    AssetFieldTagInfo();
                    ~AssetFieldTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID. Special value: -1 indicates clearing the tag, and the server clears all field tags under this FieldName.
                     * @return TagId Tag ID. Special value: -1 indicates clearing the tag, and the server clears all field tags under this FieldName.
                     * 
                     */
                    int64_t GetTagId() const;

                    /**
                     * 设置Tag ID. Special value: -1 indicates clearing the tag, and the server clears all field tags under this FieldName.
                     * @param _tagId Tag ID. Special value: -1 indicates clearing the tag, and the server clears all field tags under this FieldName.
                     * 
                     */
                    void SetTagId(const int64_t& _tagId);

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

                    /**
                     * 获取Field name.
                     * @return FieldName Field name.
                     * 
                     */
                    std::string GetFieldName() const;

                    /**
                     * 设置Field name.
                     * @param _fieldName Field name.
                     * 
                     */
                    void SetFieldName(const std::string& _fieldName);

                    /**
                     * 判断参数 FieldName 是否已赋值
                     * @return FieldName 是否已赋值
                     * 
                     */
                    bool FieldNameHasBeenSet() const;

                    /**
                     * 获取Field type, such as string and int.
                     * @return FieldType Field type, such as string and int.
                     * 
                     */
                    std::string GetFieldType() const;

                    /**
                     * 设置Field type, such as string and int.
                     * @param _fieldType Field type, such as string and int.
                     * 
                     */
                    void SetFieldType(const std::string& _fieldType);

                    /**
                     * 判断参数 FieldType 是否已赋值
                     * @return FieldType 是否已赋值
                     * 
                     */
                    bool FieldTypeHasBeenSet() const;

                    /**
                     * 获取Tag value ID. For attribute tags, it can be 0.
                     * @return TagValueId Tag value ID. For attribute tags, it can be 0.
                     * 
                     */
                    int64_t GetTagValueId() const;

                    /**
                     * 设置Tag value ID. For attribute tags, it can be 0.
                     * @param _tagValueId Tag value ID. For attribute tags, it can be 0.
                     * 
                     */
                    void SetTagValueId(const int64_t& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取Tag value. Required for non-desensitization tags.
                     * @return TagValue Tag value. Required for non-desensitization tags.
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置Tag value. Required for non-desensitization tags.
                     * @param _tagValue Tag value. Required for non-desensitization tags.
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                private:

                    /**
                     * Tag ID. Special value: -1 indicates clearing the tag, and the server clears all field tags under this FieldName.
                     */
                    int64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Tag name.
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * Tag type. Valid values: 1-governance tag, 2-custom tag, 3-attribute tag, 4-desensitization tag.
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Field name.
                     */
                    std::string m_fieldName;
                    bool m_fieldNameHasBeenSet;

                    /**
                     * Field type, such as string and int.
                     */
                    std::string m_fieldType;
                    bool m_fieldTypeHasBeenSet;

                    /**
                     * Tag value ID. For attribute tags, it can be 0.
                     */
                    int64_t m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * Tag value. Required for non-desensitization tags.
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETFIELDTAGINFO_H_
