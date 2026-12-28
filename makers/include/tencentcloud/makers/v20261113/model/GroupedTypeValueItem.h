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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_GROUPEDTYPEVALUEITEM_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_GROUPEDTYPEVALUEITEM_H_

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
                * Grouped time series curves (such as status code categories or execution statuses)
                */
                class GroupedTypeValueItem : public AbstractModel
                {
                public:
                    GroupedTypeValueItem();
                    ~GroupedTypeValueItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Group identifier, such as 1XX–5XX or total/ok/exception.</p>
                     * @return Type <p>Group identifier, such as 1XX–5XX or total/ok/exception.</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Group identifier, such as 1XX–5XX or total/ok/exception.</p>
                     * @param _type <p>Group identifier, such as 1XX–5XX or total/ok/exception.</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Legend name of the curve.</p>
                     * @return Legend <p>Legend name of the curve.</p>
                     * 
                     */
                    std::string GetLegend() const;

                    /**
                     * 设置<p>Legend name of the curve.</p>
                     * @param _legend <p>Legend name of the curve.</p>
                     * 
                     */
                    void SetLegend(const std::string& _legend);

                    /**
                     * 判断参数 Legend 是否已赋值
                     * @return Legend 是否已赋值
                     * 
                     */
                    bool LegendHasBeenSet() const;

                    /**
                     * 获取<p>List of metric time series in this group.</p>
                     * @return TypeValue <p>List of metric time series in this group.</p>
                     * 
                     */
                    std::vector<MetricTypeValue> GetTypeValue() const;

                    /**
                     * 设置<p>List of metric time series in this group.</p>
                     * @param _typeValue <p>List of metric time series in this group.</p>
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
                     * <p>Group identifier, such as 1XX–5XX or total/ok/exception.</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Legend name of the curve.</p>
                     */
                    std::string m_legend;
                    bool m_legendHasBeenSet;

                    /**
                     * <p>List of metric time series in this group.</p>
                     */
                    std::vector<MetricTypeValue> m_typeValue;
                    bool m_typeValueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_GROUPEDTYPEVALUEITEM_H_
