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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGMASKPOLICYBRIEF_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGMASKPOLICYBRIEF_H_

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
                * Brief information of the masking policy associated with the tag (MaskPolicy in Items[] returned by ListTags).
                */
                class TagMaskPolicyBrief : public AbstractModel
                {
                public:
                    TagMaskPolicyBrief();
                    ~TagMaskPolicyBrief() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Masking policy ID (used by the frontend to redirect to the masking policy details page).
                     * @return PolicyId Masking policy ID (used by the frontend to redirect to the masking policy details page).
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置Masking policy ID (used by the frontend to redirect to the masking policy details page).
                     * @param _policyId Masking policy ID (used by the frontend to redirect to the masking policy details page).
                     * 
                     */
                    void SetPolicyId(const std::string& _policyId);

                    /**
                     * 判断参数 PolicyId 是否已赋值
                     * @return PolicyId 是否已赋值
                     * 
                     */
                    bool PolicyIdHasBeenSet() const;

                    /**
                     * 获取Masking policy name.
                     * @return PolicyName Masking policy name.
                     * 
                     */
                    std::string GetPolicyName() const;

                    /**
                     * 设置Masking policy name.
                     * @param _policyName Masking policy name.
                     * 
                     */
                    void SetPolicyName(const std::string& _policyName);

                    /**
                     * 判断参数 PolicyName 是否已赋值
                     * @return PolicyName 是否已赋值
                     * 
                     */
                    bool PolicyNameHasBeenSet() const;

                    /**
                     * 获取Time when the association was established (a 13-digit timestamp).
                     * @return BindTime Time when the association was established (a 13-digit timestamp).
                     * 
                     */
                    std::string GetBindTime() const;

                    /**
                     * 设置Time when the association was established (a 13-digit timestamp).
                     * @param _bindTime Time when the association was established (a 13-digit timestamp).
                     * 
                     */
                    void SetBindTime(const std::string& _bindTime);

                    /**
                     * 判断参数 BindTime 是否已赋值
                     * @return BindTime 是否已赋值
                     * 
                     */
                    bool BindTimeHasBeenSet() const;

                private:

                    /**
                     * Masking policy ID (used by the frontend to redirect to the masking policy details page).
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * Masking policy name.
                     */
                    std::string m_policyName;
                    bool m_policyNameHasBeenSet;

                    /**
                     * Time when the association was established (a 13-digit timestamp).
                     */
                    std::string m_bindTime;
                    bool m_bindTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGMASKPOLICYBRIEF_H_
