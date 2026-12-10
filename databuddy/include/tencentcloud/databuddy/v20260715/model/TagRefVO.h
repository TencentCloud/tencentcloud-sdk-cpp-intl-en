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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGREFVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGREFVO_H_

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
                * Tag reference.
                */
                class TagRefVO : public AbstractModel
                {
                public:
                    TagRefVO();
                    ~TagRefVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag ID.
                     * @return LabelId Tag ID.
                     * 
                     */
                    std::string GetLabelId() const;

                    /**
                     * 设置Tag ID.
                     * @param _labelId Tag ID.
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
                     * 获取Tag value ID.
                     * @return LabelValueId Tag value ID.
                     * 
                     */
                    std::string GetLabelValueId() const;

                    /**
                     * 设置Tag value ID.
                     * @param _labelValueId Tag value ID.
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
                     * 获取Tag name.
                     * @return LabelName Tag name.
                     * 
                     */
                    std::string GetLabelName() const;

                    /**
                     * 设置Tag name.
                     * @param _labelName Tag name.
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
                     * 获取Tag value.
                     * @return LabelValue Tag value.
                     * 
                     */
                    std::string GetLabelValue() const;

                    /**
                     * 设置Tag value.
                     * @param _labelValue Tag value.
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
                     * 获取Indicates whether it has expired.
                     * @return Stale Indicates whether it has expired.
                     * 
                     */
                    bool GetStale() const;

                    /**
                     * 设置Indicates whether it has expired.
                     * @param _stale Indicates whether it has expired.
                     * 
                     */
                    void SetStale(const bool& _stale);

                    /**
                     * 判断参数 Stale 是否已赋值
                     * @return Stale 是否已赋值
                     * 
                     */
                    bool StaleHasBeenSet() const;

                private:

                    /**
                     * Tag ID.
                     */
                    std::string m_labelId;
                    bool m_labelIdHasBeenSet;

                    /**
                     * Tag value ID.
                     */
                    std::string m_labelValueId;
                    bool m_labelValueIdHasBeenSet;

                    /**
                     * Tag name.
                     */
                    std::string m_labelName;
                    bool m_labelNameHasBeenSet;

                    /**
                     * Tag value.
                     */
                    std::string m_labelValue;
                    bool m_labelValueHasBeenSet;

                    /**
                     * Indicates whether it has expired.
                     */
                    bool m_stale;
                    bool m_staleHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGREFVO_H_
