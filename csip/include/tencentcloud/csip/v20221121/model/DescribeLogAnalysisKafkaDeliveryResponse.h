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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISKAFKADELIVERYRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISKAFKADELIVERYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/KafkaConfigDetailV2.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryCategory.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisKafkaDelivery response structure.
                */
                class DescribeLogAnalysisKafkaDeliveryResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisKafkaDeliveryResponse();
                    ~DescribeLogAnalysisKafkaDeliveryResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of member AppIds from which data is collected in multi-account scenarios.</p>
                     * @return SourceAppIds <p>List of member AppIds from which data is collected in multi-account scenarios.</p>
                     * 
                     */
                    std::vector<int64_t> GetSourceAppIds() const;

                    /**
                     * 判断参数 SourceAppIds 是否已赋值
                     * @return SourceAppIds 是否已赋值
                     * 
                     */
                    bool SourceAppIdsHasBeenSet() const;

                    /**
                     * 获取<p>kafka access configuration.</p>
                     * @return KafkaConfig <p>kafka access configuration.</p>
                     * 
                     */
                    KafkaConfigDetailV2 GetKafkaConfig() const;

                    /**
                     * 判断参数 KafkaConfig 是否已赋值
                     * @return KafkaConfig 是否已赋值
                     * 
                     */
                    bool KafkaConfigHasBeenSet() const;

                    /**
                     * 获取<p>Delivery configuration aggregated by log category.</p>
                     * @return DeliveryCategories <p>Delivery configuration aggregated by log category.</p>
                     * 
                     */
                    std::vector<LogAnalysisDeliveryCategory> GetDeliveryCategories() const;

                    /**
                     * 判断参数 DeliveryCategories 是否已赋值
                     * @return DeliveryCategories 是否已赋值
                     * 
                     */
                    bool DeliveryCategoriesHasBeenSet() const;

                private:

                    /**
                     * <p>List of member AppIds from which data is collected in multi-account scenarios.</p>
                     */
                    std::vector<int64_t> m_sourceAppIds;
                    bool m_sourceAppIdsHasBeenSet;

                    /**
                     * <p>kafka access configuration.</p>
                     */
                    KafkaConfigDetailV2 m_kafkaConfig;
                    bool m_kafkaConfigHasBeenSet;

                    /**
                     * <p>Delivery configuration aggregated by log category.</p>
                     */
                    std::vector<LogAnalysisDeliveryCategory> m_deliveryCategories;
                    bool m_deliveryCategoriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISKAFKADELIVERYRESPONSE_H_
