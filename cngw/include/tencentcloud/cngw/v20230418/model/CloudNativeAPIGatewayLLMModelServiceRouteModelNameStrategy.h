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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICEROUTEMODELNAMESTRATEGY_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICEROUTEMODELNAMESTRATEGY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * ModelService model name routing policy.
                */
                class CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy : public AbstractModel
                {
                public:
                    CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy();
                    ~CloudNativeAPIGatewayLLMModelServiceRouteModelNameStrategy() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ModelService ID.</p>
                     * @return ModelServiceId <p>ModelService ID.</p>
                     * 
                     */
                    std::string GetModelServiceId() const;

                    /**
                     * 设置<p>ModelService ID.</p>
                     * @param _modelServiceId <p>ModelService ID.</p>
                     * 
                     */
                    void SetModelServiceId(const std::string& _modelServiceId);

                    /**
                     * 判断参数 ModelServiceId 是否已赋值
                     * @return ModelServiceId 是否已赋值
                     * 
                     */
                    bool ModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Matched ModelService.</p>
                     * @return MatchModelName <p>Matched ModelService.</p>
                     * 
                     */
                    std::string GetMatchModelName() const;

                    /**
                     * 设置<p>Matched ModelService.</p>
                     * @param _matchModelName <p>Matched ModelService.</p>
                     * 
                     */
                    void SetMatchModelName(const std::string& _matchModelName);

                    /**
                     * 判断参数 MatchModelName 是否已赋值
                     * @return MatchModelName 是否已赋值
                     * 
                     */
                    bool MatchModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Rewrite model.</p>
                     * @return RewriteModelName <p>Rewrite model.</p>
                     * 
                     */
                    std::string GetRewriteModelName() const;

                    /**
                     * 设置<p>Rewrite model.</p>
                     * @param _rewriteModelName <p>Rewrite model.</p>
                     * 
                     */
                    void SetRewriteModelName(const std::string& _rewriteModelName);

                    /**
                     * 判断参数 RewriteModelName 是否已赋值
                     * @return RewriteModelName 是否已赋值
                     * 
                     */
                    bool RewriteModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Standard model name corresponding to ModelServiceId in the current model name matching routing entry. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @return StandardModelName <p>Standard model name corresponding to ModelServiceId in the current model name matching routing entry. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    std::string GetStandardModelName() const;

                    /**
                     * 设置<p>Standard model name corresponding to ModelServiceId in the current model name matching routing entry. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @param _standardModelName <p>Standard model name corresponding to ModelServiceId in the current model name matching routing entry. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    void SetStandardModelName(const std::string& _standardModelName);

                    /**
                     * 判断参数 StandardModelName 是否已赋值
                     * @return StandardModelName 是否已赋值
                     * 
                     */
                    bool StandardModelNameHasBeenSet() const;

                private:

                    /**
                     * <p>ModelService ID.</p>
                     */
                    std::string m_modelServiceId;
                    bool m_modelServiceIdHasBeenSet;

                    /**
                     * <p>Matched ModelService.</p>
                     */
                    std::string m_matchModelName;
                    bool m_matchModelNameHasBeenSet;

                    /**
                     * <p>Rewrite model.</p>
                     */
                    std::string m_rewriteModelName;
                    bool m_rewriteModelNameHasBeenSet;

                    /**
                     * <p>Standard model name corresponding to ModelServiceId in the current model name matching routing entry. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     */
                    std::string m_standardModelName;
                    bool m_standardModelNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CLOUDNATIVEAPIGATEWAYLLMMODELSERVICEROUTEMODELNAMESTRATEGY_H_
