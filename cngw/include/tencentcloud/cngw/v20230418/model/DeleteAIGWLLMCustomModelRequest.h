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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DELETEAIGWLLMCUSTOMMODELREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DELETEAIGWLLMCUSTOMMODELREQUEST_H_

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
                * DeleteAIGWLLMCustomModel request structure.
                */
                class DeleteAIGWLLMCustomModelRequest : public AbstractModel
                {
                public:
                    DeleteAIGWLLMCustomModelRequest();
                    ~DeleteAIGWLLMCustomModelRequest() = default;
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
                     * 获取<p>Custom model ID. It starts with cm- and the rest can only contain letters, digits, hyphens (-), underscores (_), and periods (.), and it must belong to this instance. The ID returned by the create API is cm- plus 8 hexadecimal characters.</p>
                     * @return CustomModelId <p>Custom model ID. It starts with cm- and the rest can only contain letters, digits, hyphens (-), underscores (_), and periods (.), and it must belong to this instance. The ID returned by the create API is cm- plus 8 hexadecimal characters.</p>
                     * 
                     */
                    std::string GetCustomModelId() const;

                    /**
                     * 设置<p>Custom model ID. It starts with cm- and the rest can only contain letters, digits, hyphens (-), underscores (_), and periods (.), and it must belong to this instance. The ID returned by the create API is cm- plus 8 hexadecimal characters.</p>
                     * @param _customModelId <p>Custom model ID. It starts with cm- and the rest can only contain letters, digits, hyphens (-), underscores (_), and periods (.), and it must belong to this instance. The ID returned by the create API is cm- plus 8 hexadecimal characters.</p>
                     * 
                     */
                    void SetCustomModelId(const std::string& _customModelId);

                    /**
                     * 判断参数 CustomModelId 是否已赋值
                     * @return CustomModelId 是否已赋值
                     * 
                     */
                    bool CustomModelIdHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Custom model ID. It starts with cm- and the rest can only contain letters, digits, hyphens (-), underscores (_), and periods (.), and it must belong to this instance. The ID returned by the create API is cm- plus 8 hexadecimal characters.</p>
                     */
                    std::string m_customModelId;
                    bool m_customModelIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DELETEAIGWLLMCUSTOMMODELREQUEST_H_
