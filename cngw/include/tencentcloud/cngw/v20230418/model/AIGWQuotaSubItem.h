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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTASUBITEM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTASUBITEM_H_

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
                * Information about the specified sub-resource of a resource object in a quota rule, for example, the information about a specified model service under the resource object "Model Service". This parameter is required when Scope=Specified (1–50 items, unique msvc_id, and QuotaLimit>0). It must be left empty when Scope=All.
                */
                class AIGWQuotaSubItem : public AbstractModel
                {
                public:
                    AIGWQuotaSubItem();
                    ~AIGWQuotaSubItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Sub-resource ID (for example, model service ID).</p>
                     * @return SubResourceId <p>Sub-resource ID (for example, model service ID).</p>
                     * 
                     */
                    std::string GetSubResourceId() const;

                    /**
                     * 设置<p>Sub-resource ID (for example, model service ID).</p>
                     * @param _subResourceId <p>Sub-resource ID (for example, model service ID).</p>
                     * 
                     */
                    void SetSubResourceId(const std::string& _subResourceId);

                    /**
                     * 判断参数 SubResourceId 是否已赋值
                     * @return SubResourceId 是否已赋值
                     * 
                     */
                    bool SubResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Independent quota limit for this sub-resource. The value must be greater than 0. The unit is aligned with QuotaType (Cost: CNY, TotalToken: tokens, RequestCount: times).</p>
                     * @return QuotaLimit <p>Independent quota limit for this sub-resource. The value must be greater than 0. The unit is aligned with QuotaType (Cost: CNY, TotalToken: tokens, RequestCount: times).</p>
                     * 
                     */
                    uint64_t GetQuotaLimit() const;

                    /**
                     * 设置<p>Independent quota limit for this sub-resource. The value must be greater than 0. The unit is aligned with QuotaType (Cost: CNY, TotalToken: tokens, RequestCount: times).</p>
                     * @param _quotaLimit <p>Independent quota limit for this sub-resource. The value must be greater than 0. The unit is aligned with QuotaType (Cost: CNY, TotalToken: tokens, RequestCount: times).</p>
                     * 
                     */
                    void SetQuotaLimit(const uint64_t& _quotaLimit);

                    /**
                     * 判断参数 QuotaLimit 是否已赋值
                     * @return QuotaLimit 是否已赋值
                     * 
                     */
                    bool QuotaLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Sub-resource ID (for example, model service ID).</p>
                     */
                    std::string m_subResourceId;
                    bool m_subResourceIdHasBeenSet;

                    /**
                     * <p>Independent quota limit for this sub-resource. The value must be greater than 0. The unit is aligned with QuotaType (Cost: CNY, TotalToken: tokens, RequestCount: times).</p>
                     */
                    uint64_t m_quotaLimit;
                    bool m_quotaLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWQUOTASUBITEM_H_
