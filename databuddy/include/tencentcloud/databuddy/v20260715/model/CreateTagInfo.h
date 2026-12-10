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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagValueInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Tag creation input parameter (an element of the Tags list in the CreateTags API).
                */
                class CreateTagInfo : public AbstractModel
                {
                public:
                    CreateTagInfo();
                    ~CreateTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Tag name (required, up to 255 characters).</p>
                     * @return Name <p>Tag name (required, up to 255 characters).</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Tag name (required, up to 255 characters).</p>
                     * @param _name <p>Tag name (required, up to 255 characters).</p>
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
                     * 获取<p>Tag description (optional, up to 1,000 characters).</p>
                     * @return Description <p>Tag description (optional, up to 1,000 characters).</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Tag description (optional, up to 1,000 characters).</p>
                     * @param _description <p>Tag description (optional, up to 1,000 characters).</p>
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
                     * 获取<p>Management status (optional, default: 1, unmanaged).</p><p>Valid values:</p><ul><li>1: UNCONTROLLED: unmanaged</li><li>2: SYSTEM_CONTROLLED: system-defined and managed</li><li>3: CUSTOMER_CONTROLLED: user-defined and managed</li></ul>
                     * @return Control <p>Management status (optional, default: 1, unmanaged).</p><p>Valid values:</p><ul><li>1: UNCONTROLLED: unmanaged</li><li>2: SYSTEM_CONTROLLED: system-defined and managed</li><li>3: CUSTOMER_CONTROLLED: user-defined and managed</li></ul>
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置<p>Management status (optional, default: 1, unmanaged).</p><p>Valid values:</p><ul><li>1: UNCONTROLLED: unmanaged</li><li>2: SYSTEM_CONTROLLED: system-defined and managed</li><li>3: CUSTOMER_CONTROLLED: user-defined and managed</li></ul>
                     * @param _control <p>Management status (optional, default: 1, unmanaged).</p><p>Valid values:</p><ul><li>1: UNCONTROLLED: unmanaged</li><li>2: SYSTEM_CONTROLLED: system-defined and managed</li><li>3: CUSTOMER_CONTROLLED: user-defined and managed</li></ul>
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
                     * 获取<p>List of tag values (optional). This parameter is optional when Type=4 (desensitization tag).</p>
                     * @return TagValues <p>List of tag values (optional). This parameter is optional when Type=4 (desensitization tag).</p>
                     * 
                     */
                    std::vector<CreateTagValueInfo> GetTagValues() const;

                    /**
                     * 设置<p>List of tag values (optional). This parameter is optional when Type=4 (desensitization tag).</p>
                     * @param _tagValues <p>List of tag values (optional). This parameter is optional when Type=4 (desensitization tag).</p>
                     * 
                     */
                    void SetTagValues(const std::vector<CreateTagValueInfo>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                    /**
                     * 获取<p>Tag type.</p><p>Valid values:</p><ul><li>1: Governance tag</li><li>2: Custom tag</li><li>3: Attribute tag</li><li>4: Desensitization tag</li></ul>
                     * @return Type <p>Tag type.</p><p>Valid values:</p><ul><li>1: Governance tag</li><li>2: Custom tag</li><li>3: Attribute tag</li><li>4: Desensitization tag</li></ul>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>Tag type.</p><p>Valid values:</p><ul><li>1: Governance tag</li><li>2: Custom tag</li><li>3: Attribute tag</li><li>4: Desensitization tag</li></ul>
                     * @param _type <p>Tag type.</p><p>Valid values:</p><ul><li>1: Governance tag</li><li>2: Custom tag</li><li>3: Attribute tag</li><li>4: Desensitization tag</li></ul>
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
                     * 获取<p>Tag source type.</p><p>Valid values:</p><ul><li>1: System tag</li><li>2: Custom tag</li></ul>
                     * @return SourceType <p>Tag source type.</p><p>Valid values:</p><ul><li>1: System tag</li><li>2: Custom tag</li></ul>
                     * 
                     */
                    int64_t GetSourceType() const;

                    /**
                     * 设置<p>Tag source type.</p><p>Valid values:</p><ul><li>1: System tag</li><li>2: Custom tag</li></ul>
                     * @param _sourceType <p>Tag source type.</p><p>Valid values:</p><ul><li>1: System tag</li><li>2: Custom tag</li></ul>
                     * 
                     */
                    void SetSourceType(const int64_t& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>List of security compliance types. This parameter is valid only for desensitization tags (Type=4).</p><p>Valid values: PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA.</p>
                     * @return SecurityTypes <p>List of security compliance types. This parameter is valid only for desensitization tags (Type=4).</p><p>Valid values: PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA.</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置<p>List of security compliance types. This parameter is valid only for desensitization tags (Type=4).</p><p>Valid values: PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA.</p>
                     * @param _securityTypes <p>List of security compliance types. This parameter is valid only for desensitization tags (Type=4).</p><p>Valid values: PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA.</p>
                     * 
                     */
                    void SetSecurityTypes(const std::vector<std::string>& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                    /**
                     * 获取<p>ID of the associated desensitization policy. This parameter is valid only when Type=4 (desensitization tag), and can be empty. An empty string indicates that no policy is associated and only the tag is created.</p>
                     * @return PolicyId <p>ID of the associated desensitization policy. This parameter is valid only when Type=4 (desensitization tag), and can be empty. An empty string indicates that no policy is associated and only the tag is created.</p>
                     * 
                     */
                    std::string GetPolicyId() const;

                    /**
                     * 设置<p>ID of the associated desensitization policy. This parameter is valid only when Type=4 (desensitization tag), and can be empty. An empty string indicates that no policy is associated and only the tag is created.</p>
                     * @param _policyId <p>ID of the associated desensitization policy. This parameter is valid only when Type=4 (desensitization tag), and can be empty. An empty string indicates that no policy is associated and only the tag is created.</p>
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
                     * 获取<p>Workspace ID of the associated caller. This parameter is valid only when PolicyId is not empty.</p>
                     * @return PolicyBindingWorkspaceId <p>Workspace ID of the associated caller. This parameter is valid only when PolicyId is not empty.</p>
                     * 
                     */
                    std::string GetPolicyBindingWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID of the associated caller. This parameter is valid only when PolicyId is not empty.</p>
                     * @param _policyBindingWorkspaceId <p>Workspace ID of the associated caller. This parameter is valid only when PolicyId is not empty.</p>
                     * 
                     */
                    void SetPolicyBindingWorkspaceId(const std::string& _policyBindingWorkspaceId);

                    /**
                     * 判断参数 PolicyBindingWorkspaceId 是否已赋值
                     * @return PolicyBindingWorkspaceId 是否已赋值
                     * 
                     */
                    bool PolicyBindingWorkspaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Tag name (required, up to 255 characters).</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Tag description (optional, up to 1,000 characters).</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Management status (optional, default: 1, unmanaged).</p><p>Valid values:</p><ul><li>1: UNCONTROLLED: unmanaged</li><li>2: SYSTEM_CONTROLLED: system-defined and managed</li><li>3: CUSTOMER_CONTROLLED: user-defined and managed</li></ul>
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * <p>List of tag values (optional). This parameter is optional when Type=4 (desensitization tag).</p>
                     */
                    std::vector<CreateTagValueInfo> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                    /**
                     * <p>Tag type.</p><p>Valid values:</p><ul><li>1: Governance tag</li><li>2: Custom tag</li><li>3: Attribute tag</li><li>4: Desensitization tag</li></ul>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Tag source type.</p><p>Valid values:</p><ul><li>1: System tag</li><li>2: Custom tag</li></ul>
                     */
                    int64_t m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>List of security compliance types. This parameter is valid only for desensitization tags (Type=4).</p><p>Valid values: PII / GDPR / HIPAA / PCI-DSS / CCPA / PDPA.</p>
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * <p>ID of the associated desensitization policy. This parameter is valid only when Type=4 (desensitization tag), and can be empty. An empty string indicates that no policy is associated and only the tag is created.</p>
                     */
                    std::string m_policyId;
                    bool m_policyIdHasBeenSet;

                    /**
                     * <p>Workspace ID of the associated caller. This parameter is valid only when PolicyId is not empty.</p>
                     */
                    std::string m_policyBindingWorkspaceId;
                    bool m_policyBindingWorkspaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGINFO_H_
