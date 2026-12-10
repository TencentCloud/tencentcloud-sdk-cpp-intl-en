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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Agent chart data point
                */
                class AgentMetricPoint : public AbstractModel
                {
                public:
                    AgentMetricPoint();
                    ~AgentMetricPoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Unix timestamp in seconds</p>
                     * @return Name <p>Unix timestamp in seconds</p>
                     * 
                     */
                    int64_t GetName() const;

                    /**
                     * 设置<p>Unix timestamp in seconds</p>
                     * @param _name <p>Unix timestamp in seconds</p>
                     * 
                     */
                    void SetName(const int64_t& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Metric value</p>
                     * @return Data <p>Metric value</p>
                     * 
                     */
                    double GetData() const;

                    /**
                     * 设置<p>Metric value</p>
                     * @param _data <p>Metric value</p>
                     * 
                     */
                    void SetData(const double& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取<p>Series name in multi-curve scenarios</p>
                     * @return Type <p>Series name in multi-curve scenarios</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Series name in multi-curve scenarios</p>
                     * @param _type <p>Series name in multi-curve scenarios</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * <p>Unix timestamp in seconds</p>
                     */
                    int64_t m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Metric value</p>
                     */
                    double m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * <p>Series name in multi-curve scenarios</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTMETRICPOINT_H_
