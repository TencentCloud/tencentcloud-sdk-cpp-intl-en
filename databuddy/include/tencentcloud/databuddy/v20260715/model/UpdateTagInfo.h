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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateTagValueInfo.h>
#include <tencentcloud/databuddy/v20260715/model/UpdateSecurityTypes.h>
#include <tencentcloud/databuddy/v20260715/model/UpdatePolicyAttaching.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Input parameters for modifying tags.
                */
                class UpdateTagInfo : public AbstractModel
                {
                public:
                    UpdateTagInfo();
                    ~UpdateTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID (required). Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags.
                     * @return TagId Tag ID (required). Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags.
                     * 
                     */
                    int64_t GetTagId() const;

                    /**
                     * 设置Tag ID (required). Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags.
                     * @param _tagId Tag ID (required). Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags.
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
                     * 获取Tag name (optional; Cannot be modified for system tags with SourceType=1).
                     * @return Name Tag name (optional; Cannot be modified for system tags with SourceType=1).
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Tag name (optional; Cannot be modified for system tags with SourceType=1).
                     * @param _name Tag name (optional; Cannot be modified for system tags with SourceType=1).
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取Tag description (optional).
                     * @return Description Tag description (optional).
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置Tag description (optional).
                     * @param _description Tag description (optional).
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取Management status (optional; If not passed, the original value remains unchanged). Valid values: 1-UNCONTROLLED, 2-SYSTEM_CONTROLLED, 3-CUSTOMER_CONTROLLED.
                     * @return Control Management status (optional; If not passed, the original value remains unchanged). Valid values: 1-UNCONTROLLED, 2-SYSTEM_CONTROLLED, 3-CUSTOMER_CONTROLLED.
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置Management status (optional; If not passed, the original value remains unchanged). Valid values: 1-UNCONTROLLED, 2-SYSTEM_CONTROLLED, 3-CUSTOMER_CONTROLLED.
                     * @param _control Management status (optional; If not passed, the original value remains unchanged). Valid values: 1-UNCONTROLLED, 2-SYSTEM_CONTROLLED, 3-CUSTOMER_CONTROLLED.
                     * 
                     */
                    void SetControl(const int64_t& _control);

                    /**
                     * 判断参数 Control 是否已赋值
                     * @return Control 是否已赋值
                     * 
                     */
                    bool ControlHasBeenSet() const;

                    /**
                     * 获取List of tag values (optional; Cannot be modified for system tags with SourceType=1). Source of TagValues[].TagValueId: Items[].TagValues[].TagValueId returned by ListTags (0 indicates a new addition).
                     * @return TagValues List of tag values (optional; Cannot be modified for system tags with SourceType=1). Source of TagValues[].TagValueId: Items[].TagValues[].TagValueId returned by ListTags (0 indicates a new addition).
                     * 
                     */
                    std::vector<UpdateTagValueInfo> GetTagValues() const;

                    /**
                     * 设置List of tag values (optional; Cannot be modified for system tags with SourceType=1). Source of TagValues[].TagValueId: Items[].TagValues[].TagValueId returned by ListTags (0 indicates a new addition).
                     * @param _tagValues List of tag values (optional; Cannot be modified for system tags with SourceType=1). Source of TagValues[].TagValueId: Items[].TagValues[].TagValueId returned by ListTags (0 indicates a new addition).
                     * 
                     */
                    void SetTagValues(const std::vector<UpdateTagValueInfo>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                    /**
                     * 获取Security specification change (only valid for Type=4 desensitization tags). If not passed, the original value remains unchanged. If SecurityTypes.Values=[] (empty array) is passed, it is explicitly cleared. If a non-empty value is passed, it is overwritten. Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * @return SecurityTypes Security specification change (only valid for Type=4 desensitization tags). If not passed, the original value remains unchanged. If SecurityTypes.Values=[] (empty array) is passed, it is explicitly cleared. If a non-empty value is passed, it is overwritten. Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * 
                     */
                    UpdateSecurityTypes GetSecurityTypes() const;

                    /**
                     * 设置Security specification change (only valid for Type=4 desensitization tags). If not passed, the original value remains unchanged. If SecurityTypes.Values=[] (empty array) is passed, it is explicitly cleared. If a non-empty value is passed, it is overwritten. Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * @param _securityTypes Security specification change (only valid for Type=4 desensitization tags). If not passed, the original value remains unchanged. If SecurityTypes.Values=[] (empty array) is passed, it is explicitly cleared. If a non-empty value is passed, it is overwritten. Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * 
                     */
                    void SetSecurityTypes(const UpdateSecurityTypes& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                    /**
                     * 获取Desensitization policy association change (only valid for Type=4 desensitization tags). If not passed, the original association remains unchanged. If PolicyId is non-empty, it is associated or replaced. If PolicyId is an empty string, it is unbound. ⚠️ A desensitization tag can be associated with only 1 desensitization policy at a time.
                     * @return Policy Desensitization policy association change (only valid for Type=4 desensitization tags). If not passed, the original association remains unchanged. If PolicyId is non-empty, it is associated or replaced. If PolicyId is an empty string, it is unbound. ⚠️ A desensitization tag can be associated with only 1 desensitization policy at a time.
                     * 
                     */
                    UpdatePolicyAttaching GetPolicy() const;

                    /**
                     * 设置Desensitization policy association change (only valid for Type=4 desensitization tags). If not passed, the original association remains unchanged. If PolicyId is non-empty, it is associated or replaced. If PolicyId is an empty string, it is unbound. ⚠️ A desensitization tag can be associated with only 1 desensitization policy at a time.
                     * @param _policy Desensitization policy association change (only valid for Type=4 desensitization tags). If not passed, the original association remains unchanged. If PolicyId is non-empty, it is associated or replaced. If PolicyId is an empty string, it is unbound. ⚠️ A desensitization tag can be associated with only 1 desensitization policy at a time.
                     * 
                     */
                    void SetPolicy(const UpdatePolicyAttaching& _policy);

                    /**
                     * 判断参数 Policy 是否已赋值
                     * @return Policy 是否已赋值
                     * 
                     */
                    bool PolicyHasBeenSet() const;

                private:

                    /**
                     * Tag ID (required). Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags.
                     */
                    int64_t m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Tag name (optional; Cannot be modified for system tags with SourceType=1).
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Tag description (optional).
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * Management status (optional; If not passed, the original value remains unchanged). Valid values: 1-UNCONTROLLED, 2-SYSTEM_CONTROLLED, 3-CUSTOMER_CONTROLLED.
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * List of tag values (optional; Cannot be modified for system tags with SourceType=1). Source of TagValues[].TagValueId: Items[].TagValues[].TagValueId returned by ListTags (0 indicates a new addition).
                     */
                    std::vector<UpdateTagValueInfo> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                    /**
                     * Security specification change (only valid for Type=4 desensitization tags). If not passed, the original value remains unchanged. If SecurityTypes.Values=[] (empty array) is passed, it is explicitly cleared. If a non-empty value is passed, it is overwritten. Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     */
                    UpdateSecurityTypes m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * Desensitization policy association change (only valid for Type=4 desensitization tags). If not passed, the original association remains unchanged. If PolicyId is non-empty, it is associated or replaced. If PolicyId is an empty string, it is unbound. ⚠️ A desensitization tag can be associated with only 1 desensitization policy at a time.
                     */
                    UpdatePolicyAttaching m_policy;
                    bool m_policyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGINFO_H_
