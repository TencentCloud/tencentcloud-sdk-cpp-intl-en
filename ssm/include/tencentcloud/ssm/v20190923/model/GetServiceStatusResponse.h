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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_GETSERVICESTATUSRESPONSE_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_GETSERVICESTATUSRESPONSE_H_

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
                * GetServiceStatus response structure.
                */
                class GetServiceStatusResponse : public AbstractModel
                {
                public:
                    GetServiceStatusResponse();
                    ~GetServiceStatusResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>true indicates that the service is activated, and false indicates that the service is not activated.</p>
                     * @return ServiceEnabled <p>true indicates that the service is activated, and false indicates that the service is not activated.</p>
                     * 
                     */
                    bool GetServiceEnabled() const;

                    /**
                     * 判断参数 ServiceEnabled 是否已赋值
                     * @return ServiceEnabled 是否已赋值
                     * 
                     */
                    bool ServiceEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Service unavailability type. Valid values: 0 - not purchased; 1 - normal; 2 - service suspended due to overdue payment; 3 - resource released.</p>
                     * @return InvalidType <p>Service unavailability type. Valid values: 0 - not purchased; 1 - normal; 2 - service suspended due to overdue payment; 3 - resource released.</p>
                     * 
                     */
                    int64_t GetInvalidType() const;

                    /**
                     * 判断参数 InvalidType 是否已赋值
                     * @return InvalidType 是否已赋值
                     * 
                     */
                    bool InvalidTypeHasBeenSet() const;

                    /**
                     * 获取<p>true indicates that the user can use the key escrow feature, and <br>false indicates that the user cannot use the key escrow feature for the time being.</p>
                     * @return AccessKeyEscrowEnabled <p>true indicates that the user can use the key escrow feature, and <br>false indicates that the user cannot use the key escrow feature for the time being.</p>
                     * 
                     */
                    bool GetAccessKeyEscrowEnabled() const;

                    /**
                     * 判断参数 AccessKeyEscrowEnabled 是否已赋值
                     * @return AccessKeyEscrowEnabled 是否已赋值
                     * 
                     */
                    bool AccessKeyEscrowEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Expiration time.</p>
                     * @return ExpireTime <p>Expiration time.</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取<p>Computing performance limit.</p>
                     * @return QPSLimit <p>Computing performance limit.</p>
                     * 
                     */
                    int64_t GetQPSLimit() const;

                    /**
                     * 判断参数 QPSLimit 是否已赋值
                     * @return QPSLimit 是否已赋值
                     * 
                     */
                    bool QPSLimitHasBeenSet() const;

                    /**
                     * 获取<p>Credential quantity limit.</p>
                     * @return SecretLimit <p>Credential quantity limit.</p>
                     * 
                     */
                    int64_t GetSecretLimit() const;

                    /**
                     * 判断参数 SecretLimit 是否已赋值
                     * @return SecretLimit 是否已赋值
                     * 
                     */
                    bool SecretLimitHasBeenSet() const;

                    /**
                     * 获取<p>Billing mode.</p>
                     * @return PayModel <p>Billing mode.</p>
                     * 
                     */
                    std::string GetPayModel() const;

                    /**
                     * 判断参数 PayModel 是否已赋值
                     * @return PayModel 是否已赋值
                     * 
                     */
                    bool PayModelHasBeenSet() const;

                    /**
                     * 获取<p>Auto-renewal flag. Valid values: 0 - Manual renewal; 1 - Auto-renewal; 2 - No renewal upon expiration.</p>
                     * @return RenewFlag <p>Auto-renewal flag. Valid values: 0 - Manual renewal; 1 - Auto-renewal; 2 - No renewal upon expiration.</p>
                     * 
                     */
                    int64_t GetRenewFlag() const;

                    /**
                     * 判断参数 RenewFlag 是否已赋值
                     * @return RenewFlag 是否已赋值
                     * 
                     */
                    bool RenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>Resource ID.</p>
                     * @return ResourceId <p>Resource ID.</p>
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
                     * 获取<p>Number of managed credentials.</p>
                     * @return TotalCount <p>Number of managed credentials.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Region ID of the prepaid SSM resource.</p>
                     * @return ResourceRegion <p>Region ID of the prepaid SSM resource.</p>
                     * 
                     */
                    int64_t GetResourceRegion() const;

                    /**
                     * 判断参数 ResourceRegion 是否已赋值
                     * @return ResourceRegion 是否已赋值
                     * 
                     */
                    bool ResourceRegionHasBeenSet() const;

                private:

                    /**
                     * <p>true indicates that the service is activated, and false indicates that the service is not activated.</p>
                     */
                    bool m_serviceEnabled;
                    bool m_serviceEnabledHasBeenSet;

                    /**
                     * <p>Service unavailability type. Valid values: 0 - not purchased; 1 - normal; 2 - service suspended due to overdue payment; 3 - resource released.</p>
                     */
                    int64_t m_invalidType;
                    bool m_invalidTypeHasBeenSet;

                    /**
                     * <p>true indicates that the user can use the key escrow feature, and <br>false indicates that the user cannot use the key escrow feature for the time being.</p>
                     */
                    bool m_accessKeyEscrowEnabled;
                    bool m_accessKeyEscrowEnabledHasBeenSet;

                    /**
                     * <p>Expiration time.</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>Computing performance limit.</p>
                     */
                    int64_t m_qPSLimit;
                    bool m_qPSLimitHasBeenSet;

                    /**
                     * <p>Credential quantity limit.</p>
                     */
                    int64_t m_secretLimit;
                    bool m_secretLimitHasBeenSet;

                    /**
                     * <p>Billing mode.</p>
                     */
                    std::string m_payModel;
                    bool m_payModelHasBeenSet;

                    /**
                     * <p>Auto-renewal flag. Valid values: 0 - Manual renewal; 1 - Auto-renewal; 2 - No renewal upon expiration.</p>
                     */
                    int64_t m_renewFlag;
                    bool m_renewFlagHasBeenSet;

                    /**
                     * <p>Resource ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Number of managed credentials.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Region ID of the prepaid SSM resource.</p>
                     */
                    int64_t m_resourceRegion;
                    bool m_resourceRegionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_GETSERVICESTATUSRESPONSE_H_
