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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEPOLICYATTACHING_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEPOLICYATTACHING_H_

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
                * Modifies the wrapper associated with the masking policy (three-state semantics: not passed = keep / non-empty PolicyId = associate or replace / empty PolicyId = unbind).
                */
                class UpdatePolicyAttaching : public AbstractModel
                {
                public:
                    UpdatePolicyAttaching();
                    ~UpdatePolicyAttaching() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Target policy ID. Non-empty = associate or replace; empty string = unbind. Source: Items[].PolicyId returned by ListDataMaskPolicies. A masking tag can be associated with only one masking policy at a time.
                     * @return PolicyId Target policy ID. Non-empty = associate or replace; empty string = unbind. Source: Items[].PolicyId returned by ListDataMaskPolicies. A masking tag can be associated with only one masking policy at a time.
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置Target policy ID. Non-empty = associate or replace; empty string = unbind. Source: Items[].PolicyId returned by ListDataMaskPolicies. A masking tag can be associated with only one masking policy at a time.
                     * @param _policyId Target policy ID. Non-empty = associate or replace; empty string = unbind. Source: Items[].PolicyId returned by ListDataMaskPolicies. A masking tag can be associated with only one masking policy at a time.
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
                     * 获取Workspace ID of the associated caller. Required in associate/replace scenarios, and "all" is not allowed. Optional in unbind scenarios.
                     * @return WorkspaceId Workspace ID of the associated caller. Required in associate/replace scenarios, and "all" is not allowed. Optional in unbind scenarios.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Workspace ID of the associated caller. Required in associate/replace scenarios, and "all" is not allowed. Optional in unbind scenarios.
                     * @param _workspaceId Workspace ID of the associated caller. Required in associate/replace scenarios, and "all" is not allowed. Optional in unbind scenarios.
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * Target policy ID. Non-empty = associate or replace; empty string = unbind. Source: Items[].PolicyId returned by ListDataMaskPolicies. A masking tag can be associated with only one masking policy at a time.
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * Workspace ID of the associated caller. Required in associate/replace scenarios, and "all" is not allowed. Optional in unbind scenarios.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATEPOLICYATTACHING_H_
