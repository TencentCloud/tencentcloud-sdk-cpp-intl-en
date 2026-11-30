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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_CREATESERVICERESPONSE_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_CREATESERVICERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * CreateService response structure.
                */
                class CreateServiceResponse : public AbstractModel
                {
                public:
                    CreateServiceResponse();
                    ~CreateServiceResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SSM service resource ID, which is saved by the caller to identify the service resource.</p><p>Parameter format: For postpaid services in phase 1, the ID is ssm_ plus AppId, for example, ssm_1250000000.</p><p>Default value: Leave it empty.</p><p>When returned, the resource may still be being provisioned, which does not mean that the service is available.</p>
                     * @return ResourceId <p>SSM service resource ID, which is saved by the caller to identify the service resource.</p><p>Parameter format: For postpaid services in phase 1, the ID is ssm_ plus AppId, for example, ssm_1250000000.</p><p>Default value: Leave it empty.</p><p>When returned, the resource may still be being provisioned, which does not mean that the service is available.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Billing transaction order number, which is used to verify the activation order.</p><p>Parameter format: Leave it empty. No fixed length or pure numeric format is guaranteed.</p><p>Default value: Leave it empty.</p><p>Order number returned by the billing system. The formation of an order does not mean that the provisioning is complete.</p>
                     * @return OrderId <p>Billing transaction order number, which is used to verify the activation order.</p><p>Parameter format: Leave it empty. No fixed length or pure numeric format is guaranteed.</p><p>Default value: Leave it empty.</p><p>Order number returned by the billing system. The formation of an order does not mean that the provisioning is complete.</p>
                     * 
                     */
                    std::string GetOrderId() const;

                    /**
                     * 判断参数 OrderId 是否已赋值
                     * @return OrderId 是否已赋值
                     * 
                     */
                    bool OrderIdHasBeenSet() const;

                private:

                    /**
                     * <p>SSM service resource ID, which is saved by the caller to identify the service resource.</p><p>Parameter format: For postpaid services in phase 1, the ID is ssm_ plus AppId, for example, ssm_1250000000.</p><p>Default value: Leave it empty.</p><p>When returned, the resource may still be being provisioned, which does not mean that the service is available.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Billing transaction order number, which is used to verify the activation order.</p><p>Parameter format: Leave it empty. No fixed length or pure numeric format is guaranteed.</p><p>Default value: Leave it empty.</p><p>Order number returned by the billing system. The formation of an order does not mean that the provisioning is complete.</p>
                     */
                    std::string m_orderId;
                    bool m_orderIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_CREATESERVICERESPONSE_H_
