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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FIELDTAGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FIELDTAGINFO_H_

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
                * Field-level tag information, used to specify field-dimension tags when tagging assets (shared by input+output parameters).
                */
                class FieldTagInfo : public AbstractModel
                {
                public:
                    FieldTagInfo();
                    ~FieldTagInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Field name (required); In the label clearing scenario (LabelId=-1), it is the name of the field to be cleared.
                     * @return FieldName Field name (required); In the label clearing scenario (LabelId=-1), it is the name of the field to be cleared.
                     * 
                     */
                    std::string GetFieldName() const;

                    /**
                     * 设置Field name (required); In the label clearing scenario (LabelId=-1), it is the name of the field to be cleared.
                     * @param _fieldName Field name (required); In the label clearing scenario (LabelId=-1), it is the name of the field to be cleared.
                     * 
                     */
                    void SetFieldName(const std::string& _fieldName);

                    /**
                     * 判断参数 FieldName 是否已赋值
                     * @return FieldName 是否已赋值
                     * 
                     */
                    bool FieldNameHasBeenSet() const;

                    /**
                     * 获取<p>Tag ID</p><p>Special value: -1 indicates "clear tag", which only takes effect in the BatchAttachAssetTag API: The server will clear all existing field tags under this FieldName. When -1 is used, FieldName is required, and other fields can be left empty.</p>
                     * @return LabelId <p>Tag ID</p><p>Special value: -1 indicates "clear tag", which only takes effect in the BatchAttachAssetTag API: The server will clear all existing field tags under this FieldName. When -1 is used, FieldName is required, and other fields can be left empty.</p>
                     * 
                     */
                    std::string GetLabelId() const;

                    /**
                     * 设置<p>Tag ID</p><p>Special value: -1 indicates "clear tag", which only takes effect in the BatchAttachAssetTag API: The server will clear all existing field tags under this FieldName. When -1 is used, FieldName is required, and other fields can be left empty.</p>
                     * @param _labelId <p>Tag ID</p><p>Special value: -1 indicates "clear tag", which only takes effect in the BatchAttachAssetTag API: The server will clear all existing field tags under this FieldName. When -1 is used, FieldName is required, and other fields can be left empty.</p>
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
                     * 获取Tag name (optional)
                     * @return LabelName Tag name (optional)
                     * 
                     */
                    std::string GetLabelName() const;

                    /**
                     * 设置Tag name (optional)
                     * @param _labelName Tag name (optional)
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
                     * 获取<p>Tag type</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul><p>Field tagging rule: LabelValue is required for non-desensitization tags (1/2/3); LabelValue can be empty for desensitization tags (4).</p>
                     * @return LabelType <p>Tag type</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul><p>Field tagging rule: LabelValue is required for non-desensitization tags (1/2/3); LabelValue can be empty for desensitization tags (4).</p>
                     * 
                     */
                    int64_t GetLabelType() const;

                    /**
                     * 设置<p>Tag type</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul><p>Field tagging rule: LabelValue is required for non-desensitization tags (1/2/3); LabelValue can be empty for desensitization tags (4).</p>
                     * @param _labelType <p>Tag type</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul><p>Field tagging rule: LabelValue is required for non-desensitization tags (1/2/3); LabelValue can be empty for desensitization tags (4).</p>
                     * 
                     */
                    void SetLabelType(const int64_t& _labelType);

                    /**
                     * 判断参数 LabelType 是否已赋值
                     * @return LabelType 是否已赋值
                     * 
                     */
                    bool LabelTypeHasBeenSet() const;

                    /**
                     * 获取Field type (optional), such as string, int, bigint, etc.
                     * @return FieldType Field type (optional), such as string, int, bigint, etc.
                     * 
                     */
                    std::string GetFieldType() const;

                    /**
                     * 设置Field type (optional), such as string, int, bigint, etc.
                     * @param _fieldType Field type (optional), such as string, int, bigint, etc.
                     * 
                     */
                    void SetFieldType(const std::string& _fieldType);

                    /**
                     * 判断参数 FieldType 是否已赋值
                     * @return FieldType 是否已赋值
                     * 
                     */
                    bool FieldTypeHasBeenSet() const;

                    /**
                     * 获取Tag value ID (optional); Recommended for non-desensitization tags (LabelType!=4); Can be 0 for property tags (LabelType=3); Can be left empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * @return LabelValueId Tag value ID (optional); Recommended for non-desensitization tags (LabelType!=4); Can be 0 for property tags (LabelType=3); Can be left empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * 
                     */
                    std::string GetLabelValueId() const;

                    /**
                     * 设置Tag value ID (optional); Recommended for non-desensitization tags (LabelType!=4); Can be 0 for property tags (LabelType=3); Can be left empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * @param _labelValueId Tag value ID (optional); Recommended for non-desensitization tags (LabelType!=4); Can be 0 for property tags (LabelType=3); Can be left empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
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
                     * 获取Tag value; Required for non-desensitization tags (LabelType!=4), for example, governance/custom/property tags all need to carry business semantic values; Can be empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * @return LabelValue Tag value; Required for non-desensitization tags (LabelType!=4), for example, governance/custom/property tags all need to carry business semantic values; Can be empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * 
                     */
                    std::string GetLabelValue() const;

                    /**
                     * 设置Tag value; Required for non-desensitization tags (LabelType!=4), for example, governance/custom/property tags all need to carry business semantic values; Can be empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * @param _labelValue Tag value; Required for non-desensitization tags (LabelType!=4), for example, governance/custom/property tags all need to carry business semantic values; Can be empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     * 
                     */
                    void SetLabelValue(const std::string& _labelValue);

                    /**
                     * 判断参数 LabelValue 是否已赋值
                     * @return LabelValue 是否已赋值
                     * 
                     */
                    bool LabelValueHasBeenSet() const;

                private:

                    /**
                     * Field name (required); In the label clearing scenario (LabelId=-1), it is the name of the field to be cleared.
                     */
                    std::string m_fieldName;
                    bool m_fieldNameHasBeenSet;

                    /**
                     * <p>Tag ID</p><p>Special value: -1 indicates "clear tag", which only takes effect in the BatchAttachAssetTag API: The server will clear all existing field tags under this FieldName. When -1 is used, FieldName is required, and other fields can be left empty.</p>
                     */
                    std::string m_labelId;
                    bool m_labelIdHasBeenSet;

                    /**
                     * Tag name (optional)
                     */
                    std::string m_labelName;
                    bool m_labelNameHasBeenSet;

                    /**
                     * <p>Tag type</p><p>Valid values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul><p>Field tagging rule: LabelValue is required for non-desensitization tags (1/2/3); LabelValue can be empty for desensitization tags (4).</p>
                     */
                    int64_t m_labelType;
                    bool m_labelTypeHasBeenSet;

                    /**
                     * Field type (optional), such as string, int, bigint, etc.
                     */
                    std::string m_fieldType;
                    bool m_fieldTypeHasBeenSet;

                    /**
                     * Tag value ID (optional); Recommended for non-desensitization tags (LabelType!=4); Can be 0 for property tags (LabelType=3); Can be left empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     */
                    std::string m_labelValueId;
                    bool m_labelValueIdHasBeenSet;

                    /**
                     * Tag value; Required for non-desensitization tags (LabelType!=4), for example, governance/custom/property tags all need to carry business semantic values; Can be empty for desensitization tags (LabelType=4) and the clear tag scenario (LabelId=-1).
                     */
                    std::string m_labelValue;
                    bool m_labelValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FIELDTAGINFO_H_
