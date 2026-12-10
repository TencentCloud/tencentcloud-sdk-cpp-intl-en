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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGVALUEINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGVALUEINFO_H_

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
                * Input parameters for modifying tag values
                */
                class UpdateTagValueInfo : public AbstractModel
                {
                public:
                    UpdateTagValueInfo();
                    ~UpdateTagValueInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag value ID (required). 0 indicates a new tag value. Source: TagValueId in Items[].TagValues[] returned by ListTags.
                     * @return TagValueId Tag value ID (required). 0 indicates a new tag value. Source: TagValueId in Items[].TagValues[] returned by ListTags.
                     * 
                     */
                    int64_t GetTagValueId() const;

                    /**
                     * 设置Tag value ID (required). 0 indicates a new tag value. Source: TagValueId in Items[].TagValues[] returned by ListTags.
                     * @param _tagValueId Tag value ID (required). 0 indicates a new tag value. Source: TagValueId in Items[].TagValues[] returned by ListTags.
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
                     * 获取Tag value content (optional; if not passed, the original value is retained).
                     * @return TagValue Tag value content (optional; if not passed, the original value is retained).
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置Tag value content (optional; if not passed, the original value is retained).
                     * @param _tagValue Tag value content (optional; if not passed, the original value is retained).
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
                     * 获取Tag value weight (optional; if not passed, the original value is retained).
                     * @return Weight Tag value weight (optional; if not passed, the original value is retained).
                     * 
                     */
                    int64_t GetWeight() const;

                    /**
                     * 设置Tag value weight (optional; if not passed, the original value is retained).
                     * @param _weight Tag value weight (optional; if not passed, the original value is retained).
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
                     * 获取Deletion flag: true - Deletes the tag value, false - Retains it.
                     * @return DeleteFlag Deletion flag: true - Deletes the tag value, false - Retains it.
                     * 
                     */
                    bool GetDeleteFlag() const;

                    /**
                     * 设置Deletion flag: true - Deletes the tag value, false - Retains it.
                     * @param _deleteFlag Deletion flag: true - Deletes the tag value, false - Retains it.
                     * 
                     */
                    void SetDeleteFlag(const bool& _deleteFlag);

                    /**
                     * 判断参数 DeleteFlag 是否已赋值
                     * @return DeleteFlag 是否已赋值
                     * 
                     */
                    bool DeleteFlagHasBeenSet() const;

                private:

                    /**
                     * Tag value ID (required). 0 indicates a new tag value. Source: TagValueId in Items[].TagValues[] returned by ListTags.
                     */
                    int64_t m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * Tag value content (optional; if not passed, the original value is retained).
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * Tag value weight (optional; if not passed, the original value is retained).
                     */
                    int64_t m_weight;
                    bool m_weightHasBeenSet;

                    /**
                     * Deletion flag: true - Deletes the tag value, false - Retains it.
                     */
                    bool m_deleteFlag;
                    bool m_deleteFlagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGVALUEINFO_H_
