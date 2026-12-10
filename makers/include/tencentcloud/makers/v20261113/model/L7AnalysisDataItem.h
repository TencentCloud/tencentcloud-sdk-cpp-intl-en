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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_L7ANALYSISDATAITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_L7ANALYSISDATAITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/MetricTypeValue.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * L7 or edge function time series data block
                */
                class L7AnalysisDataItem : public AbstractModel
                {
                public:
                    L7AnalysisDataItem();
                    ~L7AnalysisDataItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of time series data for each metric</p>
                     * @return TypeValue <p>List of time series data for each metric</p>
                     * 
                     */
                    std::vector<MetricTypeValue> GetTypeValue() const;

                    /**
                     * 设置<p>List of time series data for each metric</p>
                     * @param _typeValue <p>List of time series data for each metric</p>
                     * 
                     */
                    void SetTypeValue(const std::vector<MetricTypeValue>& _typeValue);

                    /**
                     * 判断参数 TypeValue 是否已赋值
                     * @return TypeValue 是否已赋值
                     * 
                     */
                    bool TypeValueHasBeenSet() const;

                private:

                    /**
                     * <p>List of time series data for each metric</p>
                     */
                    std::vector<MetricTypeValue> m_typeValue;
                    bool m_typeValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_L7ANALYSISDATAITEM_H_
