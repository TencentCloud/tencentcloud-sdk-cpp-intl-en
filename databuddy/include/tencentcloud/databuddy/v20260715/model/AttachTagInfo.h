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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHTAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHTAGINFO_H_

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
                * Asset-level tag item (an element in the Tags list of the BatchAttachAssetTag API)
                */
                class AttachTagInfo : public AbstractModel
                {
                public:
                    AttachTagInfo();
                    ~AttachTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Tag ID (required). Source: Items[].TagId returned by ListTags. When Type=2 (custom tag) and CreateCustomTag=true, you can pass 0, and the server will automatically create a tag based on TagName.</p>
                     * @return TagId <p>Tag ID (required). Source: Items[].TagId returned by ListTags. When Type=2 (custom tag) and CreateCustomTag=true, you can pass 0, and the server will automatically create a tag based on TagName.</p>
                     * 
                     */
                    int64_t GetTagId() const;

                    /**
                     * 设置<p>Tag ID (required). Source: Items[].TagId returned by ListTags. When Type=2 (custom tag) and CreateCustomTag=true, you can pass 0, and the server will automatically create a tag based on TagName.</p>
                     * @param _tagId <p>Tag ID (required). Source: Items[].TagId returned by ListTags. When Type=2 (custom tag) and CreateCustomTag=true, you can pass 0, and the server will automatically create a tag based on TagName.</p>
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
                     * 获取<p>Tag name. Required when Type=2 and CreateCustomTag=true. The server will find or create a tag by this name. For other types, this parameter is optional and is used only for logging/display.</p>
                     * @return TagName <p>Tag name. Required when Type=2 and CreateCustomTag=true. The server will find or create a tag by this name. For other types, this parameter is optional and is used only for logging/display.</p>
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置<p>Tag name. Required when Type=2 and CreateCustomTag=true. The server will find or create a tag by this name. For other types, this parameter is optional and is used only for logging/display.</p>
                     * @param _tagName <p>Tag name. Required when Type=2 and CreateCustomTag=true. The server will find or create a tag by this name. For other types, this parameter is optional and is used only for logging/display.</p>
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
                     * 获取<p>Tag value ID. Source: Items[].TagValues[].TagValueId returned by ListTags. For Type=1, it must already exist. For Type=2, you can pass 0 (a tag value is automatically created based on TagValue, and only one is created at a time). For Type=3, it can be 0. For Type=4, pass 0.</p>
                     * @return TagValueId <p>Tag value ID. Source: Items[].TagValues[].TagValueId returned by ListTags. For Type=1, it must already exist. For Type=2, you can pass 0 (a tag value is automatically created based on TagValue, and only one is created at a time). For Type=3, it can be 0. For Type=4, pass 0.</p>
                     * 
                     */
                    int64_t GetTagValueId() const;

                    /**
                     * 设置<p>Tag value ID. Source: Items[].TagValues[].TagValueId returned by ListTags. For Type=1, it must already exist. For Type=2, you can pass 0 (a tag value is automatically created based on TagValue, and only one is created at a time). For Type=3, it can be 0. For Type=4, pass 0.</p>
                     * @param _tagValueId <p>Tag value ID. Source: Items[].TagValues[].TagValueId returned by ListTags. For Type=1, it must already exist. For Type=2, you can pass 0 (a tag value is automatically created based on TagValue, and only one is created at a time). For Type=3, it can be 0. For Type=4, pass 0.</p>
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
                     * 获取<p>Tag value content. For Type=1, it must already exist. For Type=2, if it is not empty, the corresponding tag value is automatically created. For Type=3, it can be empty. For Type=4, leave it empty.</p>
                     * @return TagValue <p>Tag value content. For Type=1, it must already exist. For Type=2, if it is not empty, the corresponding tag value is automatically created. For Type=3, it can be empty. For Type=4, leave it empty.</p>
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置<p>Tag value content. For Type=1, it must already exist. For Type=2, if it is not empty, the corresponding tag value is automatically created. For Type=3, it can be empty. For Type=4, leave it empty.</p>
                     * @param _tagValue <p>Tag value content. For Type=1, it must already exist. For Type=2, if it is not empty, the corresponding tag value is automatically created. For Type=3, it can be empty. For Type=4, leave it empty.</p>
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
                     * 获取<p>Tag type (required). Valid values: 1 - Governance tag (both the tag and tag value must already exist), 2 - Custom tag (automatically created when CreateCustomTag=true), 3 - Attribute tag (only the tag is verified to exist), 4 - Masking tag (only the tag is verified to exist, with no tag value).</p>
                     * @return Type <p>Tag type (required). Valid values: 1 - Governance tag (both the tag and tag value must already exist), 2 - Custom tag (automatically created when CreateCustomTag=true), 3 - Attribute tag (only the tag is verified to exist), 4 - Masking tag (only the tag is verified to exist, with no tag value).</p>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>Tag type (required). Valid values: 1 - Governance tag (both the tag and tag value must already exist), 2 - Custom tag (automatically created when CreateCustomTag=true), 3 - Attribute tag (only the tag is verified to exist), 4 - Masking tag (only the tag is verified to exist, with no tag value).</p>
                     * @param _type <p>Tag type (required). Valid values: 1 - Governance tag (both the tag and tag value must already exist), 2 - Custom tag (automatically created when CreateCustomTag=true), 3 - Attribute tag (only the tag is verified to exist), 4 - Masking tag (only the tag is verified to exist, with no tag value).</p>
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
                     * 获取<p>Whether to automatically create a custom tag (only valid when Type=2). true: If TagName does not exist, it is automatically created; if TagValue is not empty, the tag value is automatically created. false: No automatic creation is performed, and TagId must already exist.</p>
                     * @return CreateCustomTag <p>Whether to automatically create a custom tag (only valid when Type=2). true: If TagName does not exist, it is automatically created; if TagValue is not empty, the tag value is automatically created. false: No automatic creation is performed, and TagId must already exist.</p>
                     * 
                     */
                    bool GetCreateCustomTag() const;

                    /**
                     * 设置<p>Whether to automatically create a custom tag (only valid when Type=2). true: If TagName does not exist, it is automatically created; if TagValue is not empty, the tag value is automatically created. false: No automatic creation is performed, and TagId must already exist.</p>
                     * @param _createCustomTag <p>Whether to automatically create a custom tag (only valid when Type=2). true: If TagName does not exist, it is automatically created; if TagValue is not empty, the tag value is automatically created. false: No automatic creation is performed, and TagId must already exist.</p>
                     * 
                     */
                    void SetCreateCustomTag(const bool& _createCustomTag);

                    /**
                     * 判断参数 CreateCustomTag 是否已赋值
                     * @return CreateCustomTag 是否已赋值
                     * 
                     */
                    bool CreateCustomTagHasBeenSet() const;

                private:

                    /**
                     * <p>Tag ID (required). Source: Items[].TagId returned by ListTags. When Type=2 (custom tag) and CreateCustomTag=true, you can pass 0, and the server will automatically create a tag based on TagName.</p>
                     */
                    int64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * <p>Tag name. Required when Type=2 and CreateCustomTag=true. The server will find or create a tag by this name. For other types, this parameter is optional and is used only for logging/display.</p>
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * <p>Tag value ID. Source: Items[].TagValues[].TagValueId returned by ListTags. For Type=1, it must already exist. For Type=2, you can pass 0 (a tag value is automatically created based on TagValue, and only one is created at a time). For Type=3, it can be 0. For Type=4, pass 0.</p>
                     */
                    int64_t m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * <p>Tag value content. For Type=1, it must already exist. For Type=2, if it is not empty, the corresponding tag value is automatically created. For Type=3, it can be empty. For Type=4, leave it empty.</p>
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * <p>Tag type (required). Valid values: 1 - Governance tag (both the tag and tag value must already exist), 2 - Custom tag (automatically created when CreateCustomTag=true), 3 - Attribute tag (only the tag is verified to exist), 4 - Masking tag (only the tag is verified to exist, with no tag value).</p>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Whether to automatically create a custom tag (only valid when Type=2). true: If TagName does not exist, it is automatically created; if TagValue is not empty, the tag value is automatically created. false: No automatic creation is performed, and TagId must already exist.</p>
                     */
                    bool m_createCustomTag;
                    bool m_createCustomTagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHTAGINFO_H_
