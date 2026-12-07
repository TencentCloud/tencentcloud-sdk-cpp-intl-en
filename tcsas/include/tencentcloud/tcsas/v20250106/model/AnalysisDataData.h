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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_ANALYSISDATADATA_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_ANALYSISDATADATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcsas
    {
        namespace V20250106
        {
            namespace Model
            {
                /**
                * Data point of an ad metric.
                */
                class AnalysisDataData : public AbstractModel
                {
                public:
                    AnalysisDataData();
                    ~AnalysisDataData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Date.</p><p>Format: YYYYMMDD.</p>
                     * @return DataTime <p>Date.</p><p>Format: YYYYMMDD.</p>
                     * 
                     */
                    std::string GetDataTime() const;

                    /**
                     * 设置<p>Date.</p><p>Format: YYYYMMDD.</p>
                     * @param _dataTime <p>Date.</p><p>Format: YYYYMMDD.</p>
                     * 
                     */
                    void SetDataTime(const std::string& _dataTime);

                    /**
                     * 判断参数 DataTime 是否已赋值
                     * @return DataTime 是否已赋值
                     * 
                     */
                    bool DataTimeHasBeenSet() const;

                    /**
                     * 获取<p>Value of the metric on the specified date.</p>
                     * @return Number <p>Value of the metric on the specified date.</p>
                     * 
                     */
                    std::string GetNumber() const;

                    /**
                     * 设置<p>Value of the metric on the specified date.</p>
                     * @param _number <p>Value of the metric on the specified date.</p>
                     * 
                     */
                    void SetNumber(const std::string& _number);

                    /**
                     * 判断参数 Number 是否已赋值
                     * @return Number 是否已赋值
                     * 
                     */
                    bool NumberHasBeenSet() const;

                private:

                    /**
                     * <p>Date.</p><p>Format: YYYYMMDD.</p>
                     */
                    std::string m_dataTime;
                    bool m_dataTimeHasBeenSet;

                    /**
                     * <p>Value of the metric on the specified date.</p>
                     */
                    std::string m_number;
                    bool m_numberHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_ANALYSISDATADATA_H_
