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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DELETEAIGWCUSTOMGUARDRAILPOLICYRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DELETEAIGWCUSTOMGUARDRAILPOLICYRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CustomGuardrailSyncFailure.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Result of deleting a custom guardrail policy.
                */
                class DeleteAIGWCustomGuardrailPolicyResult : public AbstractModel
                {
                public:
                    DeleteAIGWCustomGuardrailPolicyResult();
                    ~DeleteAIGWCustomGuardrailPolicyResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether plugin projection cleanup is completed and the policy is deleted. If false, the policy is retained for retry, and FailedResources should be checked.</p>
                     * @return Success <p>Whether plugin projection cleanup is completed and the policy is deleted. If false, the policy is retained for retry, and FailedResources should be checked.</p>
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置<p>Whether plugin projection cleanup is completed and the policy is deleted. If false, the policy is retained for retry, and FailedResources should be checked.</p>
                     * @param _success <p>Whether plugin projection cleanup is completed and the policy is deleted. If false, the policy is retained for retry, and FailedResources should be checked.</p>
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取<p>Business resources that failed projection cleanup.</p>
                     * @return FailedResources <p>Business resources that failed projection cleanup.</p>
                     * 
                     */
                    std::vector<CustomGuardrailSyncFailure> GetFailedResources() const;

                    /**
                     * 设置<p>Business resources that failed projection cleanup.</p>
                     * @param _failedResources <p>Business resources that failed projection cleanup.</p>
                     * 
                     */
                    void SetFailedResources(const std::vector<CustomGuardrailSyncFailure>& _failedResources);

                    /**
                     * 判断参数 FailedResources 是否已赋值
                     * @return FailedResources 是否已赋值
                     * 
                     */
                    bool FailedResourcesHasBeenSet() const;

                private:

                    /**
                     * <p>Whether plugin projection cleanup is completed and the policy is deleted. If false, the policy is retained for retry, and FailedResources should be checked.</p>
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * <p>Business resources that failed projection cleanup.</p>
                     */
                    std::vector<CustomGuardrailSyncFailure> m_failedResources;
                    bool m_failedResourcesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DELETEAIGWCUSTOMGUARDRAILPOLICYRESULT_H_
