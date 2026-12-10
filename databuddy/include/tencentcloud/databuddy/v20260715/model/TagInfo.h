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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFO_H_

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
                * Tag information. When used as an input parameter, it specifies the tags to be added. When used as an output parameter, it returns the tags already added to the asset (shared by input and output parameters).
                */
                class TagInfo : public AbstractModel
                {
                public:
                    TagInfo();
                    ~TagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID (required as an input parameter).
                     * @return LabelId Tag ID (required as an input parameter).
                     * 
                     */
                    std::string GetLabelId() const;

                    /**
                     * 设置Tag ID (required as an input parameter).
                     * @param _labelId Tag ID (required as an input parameter).
                     * 
                     */
                    void SetLabelId(const std::string& _labelId);

                    /**
                     * 判断参数 LabelId 是否已赋值
                     * @return LabelId 是否已赋值
                     * 
                     */
                    bool LabelIdHasBeenSet() const;

                    /**
                     * 获取Tag name (required as an input parameter).
                     * @return LabelName Tag name (required as an input parameter).
                     * 
                     */
                    std::string GetLabelName() const;

                    /**
                     * 设置Tag name (required as an input parameter).
                     * @param _labelName Tag name (required as an input parameter).
                     * 
                     */
                    void SetLabelName(const std::string& _labelName);

                    /**
                     * 判断参数 LabelName 是否已赋值
                     * @return LabelName 是否已赋值
                     * 
                     */
                    bool LabelNameHasBeenSet() const;

                    /**
                     * 获取<p>Tag type (required as an input parameter).</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance label (manually created on the tag management page)</li><li>2: CUSTOM_LABEL: Custom label (automatically created during tagging)</li><li>3: PROPERTY_LABEL: Property label (Key-Value pair)</li><li>4: DESENSITIZATION_LABEL: Desensitization label (bound to a desensitization policy)</li></ul>
                     * @return Type <p>Tag type (required as an input parameter).</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance label (manually created on the tag management page)</li><li>2: CUSTOM_LABEL: Custom label (automatically created during tagging)</li><li>3: PROPERTY_LABEL: Property label (Key-Value pair)</li><li>4: DESENSITIZATION_LABEL: Desensitization label (bound to a desensitization policy)</li></ul>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>Tag type (required as an input parameter).</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance label (manually created on the tag management page)</li><li>2: CUSTOM_LABEL: Custom label (automatically created during tagging)</li><li>3: PROPERTY_LABEL: Property label (Key-Value pair)</li><li>4: DESENSITIZATION_LABEL: Desensitization label (bound to a desensitization policy)</li></ul>
                     * @param _type <p>Tag type (required as an input parameter).</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance label (manually created on the tag management page)</li><li>2: CUSTOM_LABEL: Custom label (automatically created during tagging)</li><li>3: PROPERTY_LABEL: Property label (Key-Value pair)</li><li>4: DESENSITIZATION_LABEL: Desensitization label (bound to a desensitization policy)</li></ul>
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
                     * 获取Tag value ID (optional). It can be 0 for property labels. It is optional when LabelType=4 (desensitization label).
                     * @return LabelValueId Tag value ID (optional). It can be 0 for property labels. It is optional when LabelType=4 (desensitization label).
                     * 
                     */
                    std::string GetLabelValueId() const;

                    /**
                     * 设置Tag value ID (optional). It can be 0 for property labels. It is optional when LabelType=4 (desensitization label).
                     * @param _labelValueId Tag value ID (optional). It can be 0 for property labels. It is optional when LabelType=4 (desensitization label).
                     * 
                     */
                    void SetLabelValueId(const std::string& _labelValueId);

                    /**
                     * 判断参数 LabelValueId 是否已赋值
                     * @return LabelValueId 是否已赋值
                     * 
                     */
                    bool LabelValueIdHasBeenSet() const;

                    /**
                     * 获取Tag value (optional). It is optional when LabelType=4 (desensitization label).
                     * @return LabelValue Tag value (optional). It is optional when LabelType=4 (desensitization label).
                     * 
                     */
                    std::string GetLabelValue() const;

                    /**
                     * 设置Tag value (optional). It is optional when LabelType=4 (desensitization label).
                     * @param _labelValue Tag value (optional). It is optional when LabelType=4 (desensitization label).
                     * 
                     */
                    void SetLabelValue(const std::string& _labelValue);

                    /**
                     * 判断参数 LabelValue 是否已赋值
                     * @return LabelValue 是否已赋值
                     * 
                     */
                    bool LabelValueHasBeenSet() const;

                    /**
                     * 获取[Output parameter only. Do not specify it as an input parameter.] Indicates whether the tag has been physically deleted (true = deleted).
                     * @return IsDeleted [Output parameter only. Do not specify it as an input parameter.] Indicates whether the tag has been physically deleted (true = deleted).
                     * 
                     */
                    bool GetIsDeleted() const;

                    /**
                     * 设置[Output parameter only. Do not specify it as an input parameter.] Indicates whether the tag has been physically deleted (true = deleted).
                     * @param _isDeleted [Output parameter only. Do not specify it as an input parameter.] Indicates whether the tag has been physically deleted (true = deleted).
                     * 
                     */
                    void SetIsDeleted(const bool& _isDeleted);

                    /**
                     * 判断参数 IsDeleted 是否已赋值
                     * @return IsDeleted 是否已赋值
                     * 
                     */
                    bool IsDeletedHasBeenSet() const;

                    /**
                     * 获取[Input parameter only. Not returned as an output parameter.] Indicates whether to automatically create a custom label (optional, default: false). true: If LabelName is not empty and the label does not exist, a custom label with LabelType=2 (CUSTOM_LABEL) is automatically created. false: Only existing labels are used for tagging, and an error is reported if the label does not exist.
                     * @return CreateCustomLabel [Input parameter only. Not returned as an output parameter.] Indicates whether to automatically create a custom label (optional, default: false). true: If LabelName is not empty and the label does not exist, a custom label with LabelType=2 (CUSTOM_LABEL) is automatically created. false: Only existing labels are used for tagging, and an error is reported if the label does not exist.
                     * 
                     */
                    bool GetCreateCustomLabel() const;

                    /**
                     * 设置[Input parameter only. Not returned as an output parameter.] Indicates whether to automatically create a custom label (optional, default: false). true: If LabelName is not empty and the label does not exist, a custom label with LabelType=2 (CUSTOM_LABEL) is automatically created. false: Only existing labels are used for tagging, and an error is reported if the label does not exist.
                     * @param _createCustomLabel [Input parameter only. Not returned as an output parameter.] Indicates whether to automatically create a custom label (optional, default: false). true: If LabelName is not empty and the label does not exist, a custom label with LabelType=2 (CUSTOM_LABEL) is automatically created. false: Only existing labels are used for tagging, and an error is reported if the label does not exist.
                     * 
                     */
                    void SetCreateCustomLabel(const bool& _createCustomLabel);

                    /**
                     * 判断参数 CreateCustomLabel 是否已赋值
                     * @return CreateCustomLabel 是否已赋值
                     * 
                     */
                    bool CreateCustomLabelHasBeenSet() const;

                private:

                    /**
                     * Tag ID (required as an input parameter).
                     */
                    std::string m_labelId;
                    bool m_labelIdHasBeenSet;

                    /**
                     * Tag name (required as an input parameter).
                     */
                    std::string m_labelName;
                    bool m_labelNameHasBeenSet;

                    /**
                     * <p>Tag type (required as an input parameter).</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance label (manually created on the tag management page)</li><li>2: CUSTOM_LABEL: Custom label (automatically created during tagging)</li><li>3: PROPERTY_LABEL: Property label (Key-Value pair)</li><li>4: DESENSITIZATION_LABEL: Desensitization label (bound to a desensitization policy)</li></ul>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Tag value ID (optional). It can be 0 for property labels. It is optional when LabelType=4 (desensitization label).
                     */
                    std::string m_labelValueId;
                    bool m_labelValueIdHasBeenSet;

                    /**
                     * Tag value (optional). It is optional when LabelType=4 (desensitization label).
                     */
                    std::string m_labelValue;
                    bool m_labelValueHasBeenSet;

                    /**
                     * [Output parameter only. Do not specify it as an input parameter.] Indicates whether the tag has been physically deleted (true = deleted).
                     */
                    bool m_isDeleted;
                    bool m_isDeletedHasBeenSet;

                    /**
                     * [Input parameter only. Not returned as an output parameter.] Indicates whether to automatically create a custom label (optional, default: false). true: If LabelName is not empty and the label does not exist, a custom label with LabelType=2 (CUSTOM_LABEL) is automatically created. false: Only existing labels are used for tagging, and an error is reported if the label does not exist.
                     */
                    bool m_createCustomLabel;
                    bool m_createCustomLabelHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGINFO_H_
