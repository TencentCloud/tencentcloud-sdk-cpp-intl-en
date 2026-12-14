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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/TagValueItem.h>
#include <tencentcloud/databuddy/v20260715/model/TagMaskPolicyBrief.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Tag entry in the ListTags response parameters.
                */
                class TagItem : public AbstractModel
                {
                public:
                    TagItem();
                    ~TagItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Primary key ID of the tag.
                     * @return TagId Primary key ID of the tag.
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置Primary key ID of the tag.
                     * @param _tagId Primary key ID of the tag.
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
                     * 获取Tag name.
                     * @return TagName Tag name.
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置Tag name.
                     * @param _tagName Tag name.
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取Tag description.
                     * @return Description Tag description.
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置Tag description.
                     * @param _description Tag description.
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
                     * 获取Workspace: all - across workspaces; other values - workspace isolation.
                     * @return WorkspaceId Workspace: all - across workspaces; other values - workspace isolation.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Workspace: all - across workspaces; other values - workspace isolation.
                     * @param _workspaceId Workspace: all - across workspaces; other values - workspace isolation.
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取Management status. Valid values: 1 - UNCONTROLLED: unmanaged; 2 - SYSTEM_CONTROLLED: system-defined and managed; 3 - CUSTOMER_CONTROLLED: user-defined and managed.
                     * @return Control Management status. Valid values: 1 - UNCONTROLLED: unmanaged; 2 - SYSTEM_CONTROLLED: system-defined and managed; 3 - CUSTOMER_CONTROLLED: user-defined and managed.
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置Management status. Valid values: 1 - UNCONTROLLED: unmanaged; 2 - SYSTEM_CONTROLLED: system-defined and managed; 3 - CUSTOMER_CONTROLLED: user-defined and managed.
                     * @param _control Management status. Valid values: 1 - UNCONTROLLED: unmanaged; 2 - SYSTEM_CONTROLLED: system-defined and managed; 3 - CUSTOMER_CONTROLLED: user-defined and managed.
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
                     * 获取UIN of the Tencent Cloud sub-account that created the tag.
                     * @return CreateUserUin UIN of the Tencent Cloud sub-account that created the tag.
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置UIN of the Tencent Cloud sub-account that created the tag.
                     * @param _createUserUin UIN of the Tencent Cloud sub-account that created the tag.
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
                     * 获取UIN of the Tencent Cloud sub-account that last modified the tag.
                     * @return UpdateUserUin UIN of the Tencent Cloud sub-account that last modified the tag.
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置UIN of the Tencent Cloud sub-account that last modified the tag.
                     * @param _updateUserUin UIN of the Tencent Cloud sub-account that last modified the tag.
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

                    /**
                     * 获取List of tag values. This parameter can be empty when TagType=4 (desensitized tag).
                     * @return TagValues List of tag values. This parameter can be empty when TagType=4 (desensitized tag).
                     * 
                     */
                    std::vector<TagValueItem> GetTagValues() const;

                    /**
                     * 设置List of tag values. This parameter can be empty when TagType=4 (desensitized tag).
                     * @param _tagValues List of tag values. This parameter can be empty when TagType=4 (desensitized tag).
                     * 
                     */
                    void SetTagValues(const std::vector<TagValueItem>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                    /**
                     * 获取Tag type. Valid values: 1 - GOVERNANCE_LABEL: Governance tag; 2 - CUSTOM_LABEL: Custom tag; 3 - PROPERTY_LABEL: Property tag; 4 - DESENSITIZATION_LABEL: Desensitized tag.
                     * @return Type Tag type. Valid values: 1 - GOVERNANCE_LABEL: Governance tag; 2 - CUSTOM_LABEL: Custom tag; 3 - PROPERTY_LABEL: Property tag; 4 - DESENSITIZATION_LABEL: Desensitized tag.
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置Tag type. Valid values: 1 - GOVERNANCE_LABEL: Governance tag; 2 - CUSTOM_LABEL: Custom tag; 3 - PROPERTY_LABEL: Property tag; 4 - DESENSITIZATION_LABEL: Desensitized tag.
                     * @param _type Tag type. Valid values: 1 - GOVERNANCE_LABEL: Governance tag; 2 - CUSTOM_LABEL: Custom tag; 3 - PROPERTY_LABEL: Property tag; 4 - DESENSITIZATION_LABEL: Desensitized tag.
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
                     * 获取Tag source type. Valid values: 1 - system; 2 - custom.
                     * @return SourceType Tag source type. Valid values: 1 - system; 2 - custom.
                     * 
                     */
                    int64_t GetSourceType() const;

                    /**
                     * 设置Tag source type. Valid values: 1 - system; 2 - custom.
                     * @param _sourceType Tag source type. Valid values: 1 - system; 2 - custom.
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
                     * 获取Security compliance type (valid only when Type=4). Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * @return SecurityTypes Security compliance type (valid only when Type=4). Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置Security compliance type (valid only when Type=4). Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     * @param _securityTypes Security compliance type (valid only when Type=4). Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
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
                     * 获取Brief information of the associated desensitization policy (returned only when Type=4).
                     * @return MaskPolicy Brief information of the associated desensitization policy (returned only when Type=4).
                     * 
                     */
                    TagMaskPolicyBrief GetMaskPolicy() const;

                    /**
                     * 设置Brief information of the associated desensitization policy (returned only when Type=4).
                     * @param _maskPolicy Brief information of the associated desensitization policy (returned only when Type=4).
                     * 
                     */
                    void SetMaskPolicy(const TagMaskPolicyBrief& _maskPolicy);

                    /**
                     * 判断参数 MaskPolicy 是否已赋值
                     * @return MaskPolicy 是否已赋值
                     * 
                     */
                    bool MaskPolicyHasBeenSet() const;

                private:

                    /**
                     * Primary key ID of the tag.
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Tag name.
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * Tag description.
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * Workspace: all - across workspaces; other values - workspace isolation.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Management status. Valid values: 1 - UNCONTROLLED: unmanaged; 2 - SYSTEM_CONTROLLED: system-defined and managed; 3 - CUSTOMER_CONTROLLED: user-defined and managed.
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * UIN of the Tencent Cloud sub-account that created the tag.
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * UIN of the Tencent Cloud sub-account that last modified the tag.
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

                    /**
                     * List of tag values. This parameter can be empty when TagType=4 (desensitized tag).
                     */
                    std::vector<TagValueItem> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                    /**
                     * Tag type. Valid values: 1 - GOVERNANCE_LABEL: Governance tag; 2 - CUSTOM_LABEL: Custom tag; 3 - PROPERTY_LABEL: Property tag; 4 - DESENSITIZATION_LABEL: Desensitized tag.
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Tag source type. Valid values: 1 - system; 2 - custom.
                     */
                    int64_t m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * Security compliance type (valid only when Type=4). Valid values: PII/GDPR/HIPAA/PCI-DSS/CCPA/PDPA.
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * Brief information of the associated desensitization policy (returned only when Type=4).
                     */
                    TagMaskPolicyBrief m_maskPolicy;
                    bool m_maskPolicyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGITEM_H_
