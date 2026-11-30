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

#ifndef TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_MODIFYDDOSPROTECTIONPOLICYREQUEST_H_
#define TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_MODIFYDDOSPROTECTIONPOLICYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/antiddos/v20250903/model/ProtectionPolicy.h>


namespace TencentCloud
{
    namespace Antiddos
    {
        namespace V20250903
        {
            namespace Model
            {
                /**
                * ModifyDDoSProtectionPolicy request structure.
                */
                class ModifyDDoSProtectionPolicyRequest : public AbstractModel
                {
                public:
                    ModifyDDoSProtectionPolicyRequest();
                    ~ModifyDDoSProtectionPolicyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Protected instance ID.</p>
                     * @return ProtectionId <p>Protected instance ID.</p>
                     * 
                     */
                    std::string GetProtectionId() const;

                    /**
                     * 设置<p>Protected instance ID.</p>
                     * @param _protectionId <p>Protected instance ID.</p>
                     * 
                     */
                    void SetProtectionId(const std::string& _protectionId);

                    /**
                     * 判断参数 ProtectionId 是否已赋值
                     * @return ProtectionId 是否已赋值
                     * 
                     */
                    bool ProtectionIdHasBeenSet() const;

                    /**
                     * 获取<p>Protection policy.</p><p>Partial modification is supported: For each sub-policy under <code>ProtectionPolicy</code>, sub-policies not passed in the input parameters remain unchanged.</p>
                     * @return ProtectionPolicy <p>Protection policy.</p><p>Partial modification is supported: For each sub-policy under <code>ProtectionPolicy</code>, sub-policies not passed in the input parameters remain unchanged.</p>
                     * 
                     */
                    ProtectionPolicy GetProtectionPolicy() const;

                    /**
                     * 设置<p>Protection policy.</p><p>Partial modification is supported: For each sub-policy under <code>ProtectionPolicy</code>, sub-policies not passed in the input parameters remain unchanged.</p>
                     * @param _protectionPolicy <p>Protection policy.</p><p>Partial modification is supported: For each sub-policy under <code>ProtectionPolicy</code>, sub-policies not passed in the input parameters remain unchanged.</p>
                     * 
                     */
                    void SetProtectionPolicy(const ProtectionPolicy& _protectionPolicy);

                    /**
                     * 判断参数 ProtectionPolicy 是否已赋值
                     * @return ProtectionPolicy 是否已赋值
                     * 
                     */
                    bool ProtectionPolicyHasBeenSet() const;

                private:

                    /**
                     * <p>Protected instance ID.</p>
                     */
                    std::string m_protectionId;
                    bool m_protectionIdHasBeenSet;

                    /**
                     * <p>Protection policy.</p><p>Partial modification is supported: For each sub-policy under <code>ProtectionPolicy</code>, sub-policies not passed in the input parameters remain unchanged.</p>
                     */
                    ProtectionPolicy m_protectionPolicy;
                    bool m_protectionPolicyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ANTIDDOS_V20250903_MODEL_MODIFYDDOSPROTECTIONPOLICYREQUEST_H_
