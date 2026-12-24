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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_KONGUSERTAGKV_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_KONGUSERTAGKV_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * KV representation of user business tags (route/service tag groups)
                */
                class KongUserTagKV : public AbstractModel
                {
                public:
                    KongUserTagKV();
                    ~KongUserTagKV() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Tag ID.</p>
                     * @return TagId <p>Tag ID.</p>
                     * 
                     */
                    uint64_t GetTagId() const;

                    /**
                     * 设置<p>Tag ID.</p>
                     * @param _tagId <p>Tag ID.</p>
                     * 
                     */
                    void SetTagId(const uint64_t& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取<p>Tag Key.</p>
                     * @return TagKey <p>Tag Key.</p>
                     * 
                     */
                    std::string GetTagKey() const;

                    /**
                     * 设置<p>Tag Key.</p>
                     * @param _tagKey <p>Tag Key.</p>
                     * 
                     */
                    void SetTagKey(const std::string& _tagKey);

                    /**
                     * 判断参数 TagKey 是否已赋值
                     * @return TagKey 是否已赋值
                     * 
                     */
                    bool TagKeyHasBeenSet() const;

                    /**
                     * 获取<p>Tag Value.</p>
                     * @return TagValue <p>Tag Value.</p>
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置<p>Tag Value.</p>
                     * @param _tagValue <p>Tag Value.</p>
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
                     * <p>Tag ID.</p>
                     */
                    uint64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * <p>Tag Key.</p>
                     */
                    std::string m_tagKey;
                    bool m_tagKeyHasBeenSet;

                    /**
                     * <p>Tag Value.</p>
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_KONGUSERTAGKV_H_
