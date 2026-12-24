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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_REMOVECLOUDNATIVEAPIGATEWAYCONSUMERINGROUPREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_REMOVECLOUDNATIVEAPIGATEWAYCONSUMERINGROUPREQUEST_H_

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
                * RemoveCloudNativeAPIGatewayConsumerInGroup request structure.
                */
                class RemoveCloudNativeAPIGatewayConsumerInGroupRequest : public AbstractModel
                {
                public:
                    RemoveCloudNativeAPIGatewayConsumerInGroupRequest();
                    ~RemoveCloudNativeAPIGatewayConsumerInGroupRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Gateway instance ID
                     * @return GatewayId Gateway instance ID
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置Gateway instance ID
                     * @param _gatewayId Gateway instance ID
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
                     * 获取<p>Consumer group ID (starting with cg-).</p>
                     * @return ConsumerGroupId <p>Consumer group ID (starting with cg-).</p>
                     * 
                     */
                    std::string GetConsumerGroupId() const;

                    /**
                     * 设置<p>Consumer group ID (starting with cg-).</p>
                     * @param _consumerGroupId <p>Consumer group ID (starting with cg-).</p>
                     * 
                     */
                    void SetConsumerGroupId(const std::string& _consumerGroupId);

                    /**
                     * 判断参数 ConsumerGroupId 是否已赋值
                     * @return ConsumerGroupId 是否已赋值
                     * 
                     */
                    bool ConsumerGroupIdHasBeenSet() const;

                    /**
                     * 获取<p>List of consumer IDs, with a length of 1 to 10.</p>
                     * @return ConsumerIds <p>List of consumer IDs, with a length of 1 to 10.</p>
                     * 
                     */
                    std::vector<std::string> GetConsumerIds() const;

                    /**
                     * 设置<p>List of consumer IDs, with a length of 1 to 10.</p>
                     * @param _consumerIds <p>List of consumer IDs, with a length of 1 to 10.</p>
                     * 
                     */
                    void SetConsumerIds(const std::vector<std::string>& _consumerIds);

                    /**
                     * 判断参数 ConsumerIds 是否已赋值
                     * @return ConsumerIds 是否已赋值
                     * 
                     */
                    bool ConsumerIdsHasBeenSet() const;

                private:

                    /**
                     * Gateway instance ID
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Consumer group ID (starting with cg-).</p>
                     */
                    std::string m_consumerGroupId;
                    bool m_consumerGroupIdHasBeenSet;

                    /**
                     * <p>List of consumer IDs, with a length of 1 to 10.</p>
                     */
                    std::vector<std::string> m_consumerIds;
                    bool m_consumerIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_REMOVECLOUDNATIVEAPIGATEWAYCONSUMERINGROUPREQUEST_H_
