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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DELETECLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DELETECLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_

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
                * DeleteCloudNativeAPIGatewayLLMModelPrice request structure.
                */
                class DeleteCloudNativeAPIGatewayLLMModelPriceRequest : public AbstractModel
                {
                public:
                    DeleteCloudNativeAPIGatewayLLMModelPriceRequest();
                    ~DeleteCloudNativeAPIGatewayLLMModelPriceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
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
                     * 获取<p>Model price ID.</p>
                     * @return Id <p>Model price ID.</p>
                     * @deprecated
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>Model price ID.</p>
                     * @param _id <p>Model price ID.</p>
                     * @deprecated
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * @deprecated
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Model unit price configuration UUID.</p>
                     * @return ModelPriceId <p>Model unit price configuration UUID.</p>
                     * 
                     */
                    std::string GetModelPriceId() const;

                    /**
                     * 设置<p>Model unit price configuration UUID.</p>
                     * @param _modelPriceId <p>Model unit price configuration UUID.</p>
                     * 
                     */
                    void SetModelPriceId(const std::string& _modelPriceId);

                    /**
                     * 判断参数 ModelPriceId 是否已赋值
                     * @return ModelPriceId 是否已赋值
                     * 
                     */
                    bool ModelPriceIdHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Model price ID.</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Model unit price configuration UUID.</p>
                     */
                    std::string m_modelPriceId;
                    bool m_modelPriceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DELETECLOUDNATIVEAPIGATEWAYLLMMODELPRICEREQUEST_H_
