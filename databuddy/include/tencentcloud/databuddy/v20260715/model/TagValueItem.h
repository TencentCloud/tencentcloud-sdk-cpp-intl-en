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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEITEM_H_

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
                * Tag value entry in the ListTags response parameters.
                */
                class TagValueItem : public AbstractModel
                {
                public:
                    TagValueItem();
                    ~TagValueItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Primary key ID of the tag value.
                     * @return TagValueId Primary key ID of the tag value.
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置Primary key ID of the tag value.
                     * @param _tagValueId Primary key ID of the tag value.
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
                     * 获取ID of the tag to which it belongs.
                     * @return TagId ID of the tag to which it belongs.
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置ID of the tag to which it belongs.
                     * @param _tagId ID of the tag to which it belongs.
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
                     * 获取Tag value content.
                     * @return TagValue Tag value content.
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置Tag value content.
                     * @param _tagValue Tag value content.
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
                     * 获取Tag value weight, a positive integer. A smaller value indicates a higher ranking. Default value: 1.
                     * @return Weight Tag value weight, a positive integer. A smaller value indicates a higher ranking. Default value: 1.
                     * 
                     */
                    int64_t GetWeight() const;

                    /**
                     * 设置Tag value weight, a positive integer. A smaller value indicates a higher ranking. Default value: 1.
                     * @param _weight Tag value weight, a positive integer. A smaller value indicates a higher ranking. Default value: 1.
                     * 
                     */
                    void SetWeight(const int64_t& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                    /**
                     * 获取UIN of the Tencent Cloud sub-account that created the tag value.
                     * @return CreateUserUin UIN of the Tencent Cloud sub-account that created the tag value.
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置UIN of the Tencent Cloud sub-account that created the tag value.
                     * @param _createUserUin UIN of the Tencent Cloud sub-account that created the tag value.
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取UIN of the Tencent Cloud sub-account that last modified the tag value.
                     * @return UpdateUserUin UIN of the Tencent Cloud sub-account that last modified the tag value.
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置UIN of the Tencent Cloud sub-account that last modified the tag value.
                     * @param _updateUserUin UIN of the Tencent Cloud sub-account that last modified the tag value.
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取Creation time (a millisecond timestamp).
                     * @return CreateTime Creation time (a millisecond timestamp).
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置Creation time (a millisecond timestamp).
                     * @param _createTime Creation time (a millisecond timestamp).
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
                     * 获取Update time (a millisecond timestamp).
                     * @return ModifyTime Update time (a millisecond timestamp).
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置Update time (a millisecond timestamp).
                     * @param _modifyTime Update time (a millisecond timestamp).
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                private:

                    /**
                     * Primary key ID of the tag value.
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * ID of the tag to which it belongs.
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Tag value content.
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * Tag value weight, a positive integer. A smaller value indicates a higher ranking. Default value: 1.
                     */
                    int64_t m_weight;
                    bool m_weightHasBeenSet;

                    /**
                     * UIN of the Tencent Cloud sub-account that created the tag value.
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * UIN of the Tencent Cloud sub-account that last modified the tag value.
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * Creation time (a millisecond timestamp).
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * Update time (a millisecond timestamp).
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEITEM_H_
