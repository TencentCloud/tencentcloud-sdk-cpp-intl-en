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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEAIGWLLMAUTOROUTERECOMMENDATIONREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEAIGWLLMAUTOROUTERECOMMENDATIONREQUEST_H_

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
                * CreateAIGWLLMAutoRouteRecommendation request structure.
                */
                class CreateAIGWLLMAutoRouteRecommendationRequest : public AbstractModel
                {
                public:
                    CreateAIGWLLMAutoRouteRecommendationRequest();
                    ~CreateAIGWLLMAutoRouteRecommendationRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway ID.</p>
                     * @return GatewayId <p>Gateway ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway ID.</p>
                     * @param _gatewayId <p>Gateway ID.</p>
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
                     * 获取<p>List of candidate ModelService IDs, 2 to 200 items, no duplicates. Each service belongs to this instance, specifies a model, and has at least one capability feature.</p>
                     * @return ModelServiceIds <p>List of candidate ModelService IDs, 2 to 200 items, no duplicates. Each service belongs to this instance, specifies a model, and has at least one capability feature.</p>
                     * 
                     */
                    std::vector<std::string> GetModelServiceIds() const;

                    /**
                     * 设置<p>List of candidate ModelService IDs, 2 to 200 items, no duplicates. Each service belongs to this instance, specifies a model, and has at least one capability feature.</p>
                     * @param _modelServiceIds <p>List of candidate ModelService IDs, 2 to 200 items, no duplicates. Each service belongs to this instance, specifies a model, and has at least one capability feature.</p>
                     * 
                     */
                    void SetModelServiceIds(const std::vector<std::string>& _modelServiceIds);

                    /**
                     * 判断参数 ModelServiceIds 是否已赋值
                     * @return ModelServiceIds 是否已赋值
                     * 
                     */
                    bool ModelServiceIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>List of candidate ModelService IDs, 2 to 200 items, no duplicates. Each service belongs to this instance, specifies a model, and has at least one capability feature.</p>
                     */
                    std::vector<std::string> m_modelServiceIds;
                    bool m_modelServiceIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEAIGWLLMAUTOROUTERECOMMENDATIONREQUEST_H_
