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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKLABELINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKLABELINFO_H_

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
                * Sensitive tags bound to the desensitization policy (simplified view). Compared with the general CommonTagInfo, only three fields necessary from the policy perspective are retained to avoid serialization redundancy. Type is fixed to 4 (DESENSITIZATION_LABEL).</p>
                */
                class DataMaskLabelInfo : public AbstractModel
                {
                public:
                    DataMaskLabelInfo();
                    ~DataMaskLabelInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Sensitive tag ID, corresponding to catalog-manager meta_biz_label.id.
                     * @return LabelId Sensitive tag ID, corresponding to catalog-manager meta_biz_label.id.
                     * 
                     */
                    std::string GetLabelId() const;

                    /**
                     * 设置Sensitive tag ID, corresponding to catalog-manager meta_biz_label.id.
                     * @param _labelId Sensitive tag ID, corresponding to catalog-manager meta_biz_label.id.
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
                     * 获取Sensitive tag name, corresponding to catalog-manager meta_biz_label.name.
                     * @return LabelName Sensitive tag name, corresponding to catalog-manager meta_biz_label.name.
                     * 
                     */
                    std::string GetLabelName() const;

                    /**
                     * 设置Sensitive tag name, corresponding to catalog-manager meta_biz_label.name.
                     * @param _labelName Sensitive tag name, corresponding to catalog-manager meta_biz_label.name.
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
                     * 获取Tag type. Fixed value: 4 (DESENSITIZATION_LABEL). See enum LabelType: 1=business tag, 2=technical tag, 3=classification tag, 4=desensitization tag.
                     * @return Type Tag type. Fixed value: 4 (DESENSITIZATION_LABEL). See enum LabelType: 1=business tag, 2=technical tag, 3=classification tag, 4=desensitization tag.
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置Tag type. Fixed value: 4 (DESENSITIZATION_LABEL). See enum LabelType: 1=business tag, 2=technical tag, 3=classification tag, 4=desensitization tag.
                     * @param _type Tag type. Fixed value: 4 (DESENSITIZATION_LABEL). See enum LabelType: 1=business tag, 2=technical tag, 3=classification tag, 4=desensitization tag.
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * Sensitive tag ID, corresponding to catalog-manager meta_biz_label.id.
                     */
                    std::string m_labelId;
                    bool m_labelIdHasBeenSet;

                    /**
                     * Sensitive tag name, corresponding to catalog-manager meta_biz_label.name.
                     */
                    std::string m_labelName;
                    bool m_labelNameHasBeenSet;

                    /**
                     * Tag type. Fixed value: 4 (DESENSITIZATION_LABEL). See enum LabelType: 1=business tag, 2=technical tag, 3=classification tag, 4=desensitization tag.
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKLABELINFO_H_
