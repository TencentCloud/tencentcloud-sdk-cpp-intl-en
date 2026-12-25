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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_KAFKAINSTANCEITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_KAFKAINSTANCEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * CKafka instance information
                */
                class KafkaInstanceItem : public AbstractModel
                {
                public:
                    KafkaInstanceItem();
                    ~KafkaInstanceItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取CKafka instance ID.
                     * @return Instance CKafka instance ID.
                     * 
                     */
                    std::string GetInstance() const;

                    /**
                     * 设置CKafka instance ID.
                     * @param _instance CKafka instance ID.
                     * 
                     */
                    void SetInstance(const std::string& _instance);

                    /**
                     * 判断参数 Instance 是否已赋值
                     * @return Instance 是否已赋值
                     * 
                     */
                    bool InstanceHasBeenSet() const;

                    /**
                     * 获取CKafka instance name.
                     * @return InstanceName CKafka instance name.
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置CKafka instance name.
                     * @param _instanceName CKafka instance name.
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

                    /**
                     * 获取Region ID of the CKafka instance, for example, ap-guangzhou
                     * @return RegionId Region ID of the CKafka instance, for example, ap-guangzhou
                     * 
                     */
                    std::string GetRegionId() const;

                    /**
                     * 设置Region ID of the CKafka instance, for example, ap-guangzhou
                     * @param _regionId Region ID of the CKafka instance, for example, ap-guangzhou
                     * 
                     */
                    void SetRegionId(const std::string& _regionId);

                    /**
                     * 判断参数 RegionId 是否已赋值
                     * @return RegionId 是否已赋值
                     * 
                     */
                    bool RegionIdHasBeenSet() const;

                private:

                    /**
                     * CKafka instance ID.
                     */
                    std::string m_instance;
                    bool m_instanceHasBeenSet;

                    /**
                     * CKafka instance name.
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * Region ID of the CKafka instance, for example, ap-guangzhou
                     */
                    std::string m_regionId;
                    bool m_regionIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_KAFKAINSTANCEITEM_H_
