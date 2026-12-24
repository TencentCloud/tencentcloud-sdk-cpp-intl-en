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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYCONSUMERREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYCONSUMERREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * ModifyCloudNativeAPIGatewayConsumer request structure.
                */
                class ModifyCloudNativeAPIGatewayConsumerRequest : public AbstractModel
                {
                public:
                    ModifyCloudNativeAPIGatewayConsumerRequest();
                    ~ModifyCloudNativeAPIGatewayConsumerRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance id.</p>
                     * @return GatewayId <p>Gateway instance id.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance id.</p>
                     * @param _gatewayId <p>Gateway instance id.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Consumer ID.</p>
                     * @return ConsumerId <p>Consumer ID.</p>
                     * 
                     */
                    std::string GetConsumerId() const;

                    /**
                     * 设置<p>Consumer ID.</p>
                     * @param _consumerId <p>Consumer ID.</p>
                     * 
                     */
                    void SetConsumerId(const std::string& _consumerId);

                    /**
                     * 判断参数 ConsumerId 是否已赋值
                     * @return ConsumerId 是否已赋值
                     * 
                     */
                    bool ConsumerIdHasBeenSet() const;

                    /**
                     * 获取<p>Consumer name, up to 60 characters.</p>
                     * @return Name <p>Consumer name, up to 60 characters.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Consumer name, up to 60 characters.</p>
                     * @param _name <p>Consumer name, up to 60 characters.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * @return Priority <p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * 
                     */
                    std::string GetPriority() const;

                    /**
                     * 设置<p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * @param _priority <p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     * 
                     */
                    void SetPriority(const std::string& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>Consumer description, up to 200 characters.</p>
                     * @return Description <p>Consumer description, up to 200 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Consumer description, up to 200 characters.</p>
                     * @param _description <p>Consumer description, up to 200 characters.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance id.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Consumer ID.</p>
                     */
                    std::string m_consumerId;
                    bool m_consumerIdHasBeenSet;

                    /**
                     * <p>Consumer name, up to 60 characters.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Consumer priority.</p><p>Enumeration values:</p><ul><li>High: High priority</li><li>Medium: Medium priority</li><li>Low: Low priority</li></ul>
                     */
                    std::string m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>Consumer description, up to 200 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_MODIFYCLOUDNATIVEAPIGATEWAYCONSUMERREQUEST_H_
