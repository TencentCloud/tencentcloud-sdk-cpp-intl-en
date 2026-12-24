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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWINTENTROUTERULE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWINTENTROUTERULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWIntentRouteTarget.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway intent routing rule
                */
                class AIGWIntentRouteRule : public AbstractModel
                {
                public:
                    AIGWIntentRouteRule();
                    ~AIGWIntentRouteRule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Intent code.</p><p>Enumeration values:</p><ul><li>Coder: code writing</li><li>Math: mathematical calculation</li><li>Translation: translation</li><li>Flash: quick Q&A</li><li>Complex: complex reasoning</li></ul>
                     * @return IntentCode <p>Intent code.</p><p>Enumeration values:</p><ul><li>Coder: code writing</li><li>Math: mathematical calculation</li><li>Translation: translation</li><li>Flash: quick Q&A</li><li>Complex: complex reasoning</li></ul>
                     * 
                     */
                    std::string GetIntentCode() const;

                    /**
                     * 设置<p>Intent code.</p><p>Enumeration values:</p><ul><li>Coder: code writing</li><li>Math: mathematical calculation</li><li>Translation: translation</li><li>Flash: quick Q&A</li><li>Complex: complex reasoning</li></ul>
                     * @param _intentCode <p>Intent code.</p><p>Enumeration values:</p><ul><li>Coder: code writing</li><li>Math: mathematical calculation</li><li>Translation: translation</li><li>Flash: quick Q&A</li><li>Complex: complex reasoning</li></ul>
                     * 
                     */
                    void SetIntentCode(const std::string& _intentCode);

                    /**
                     * 判断参数 IntentCode 是否已赋值
                     * @return IntentCode 是否已赋值
                     * 
                     */
                    bool IntentCodeHasBeenSet() const;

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
                     * 获取<p>Intent ID.</p>
                     * @return IntentId <p>Intent ID.</p>
                     * 
                     */
                    std::string GetIntentId() const;

                    /**
                     * 设置<p>Intent ID.</p>
                     * @param _intentId <p>Intent ID.</p>
                     * 
                     */
                    void SetIntentId(const std::string& _intentId);

                    /**
                     * 判断参数 IntentId 是否已赋值
                     * @return IntentId 是否已赋值
                     * 
                     */
                    bool IntentIdHasBeenSet() const;

                    /**
                     * 获取<p>Intent name.</p>
                     * @return IntentName <p>Intent name.</p>
                     * 
                     */
                    std::string GetIntentName() const;

                    /**
                     * 设置<p>Intent name.</p>
                     * @param _intentName <p>Intent name.</p>
                     * 
                     */
                    void SetIntentName(const std::string& _intentName);

                    /**
                     * 判断参数 IntentName 是否已赋值
                     * @return IntentName 是否已赋值
                     * 
                     */
                    bool IntentNameHasBeenSet() const;

                    /**
                     * 获取<p>Standard model name corresponding to the target ModelServiceId in the current intent routing rule. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @return StandardModelName <p>Standard model name corresponding to the target ModelServiceId in the current intent routing rule. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    std::string GetStandardModelName() const;

                    /**
                     * 设置<p>Standard model name corresponding to the target ModelServiceId in the current intent routing rule. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @param _standardModelName <p>Standard model name corresponding to the target ModelServiceId in the current intent routing rule. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    void SetStandardModelName(const std::string& _standardModelName);

                    /**
                     * 判断参数 StandardModelName 是否已赋值
                     * @return StandardModelName 是否已赋值
                     * 
                     */
                    bool StandardModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Secondary routing configuration for intent routing.</p>
                     * @return Target <p>Secondary routing configuration for intent routing.</p>
                     * 
                     */
                    AIGWIntentRouteTarget GetTarget() const;

                    /**
                     * 设置<p>Secondary routing configuration for intent routing.</p>
                     * @param _target <p>Secondary routing configuration for intent routing.</p>
                     * 
                     */
                    void SetTarget(const AIGWIntentRouteTarget& _target);

                    /**
                     * 判断参数 Target 是否已赋值
                     * @return Target 是否已赋值
                     * 
                     */
                    bool TargetHasBeenSet() const;

                private:

                    /**
                     * <p>Intent code.</p><p>Enumeration values:</p><ul><li>Coder: code writing</li><li>Math: mathematical calculation</li><li>Translation: translation</li><li>Flash: quick Q&A</li><li>Complex: complex reasoning</li></ul>
                     */
                    std::string m_intentCode;
                    bool m_intentCodeHasBeenSet;

                    /**
                     * <p>ModelService ID.</p>
                     */
                    std::string m_modelServiceId;
                    bool m_modelServiceIdHasBeenSet;

                    /**
                     * <p>Intent ID.</p>
                     */
                    std::string m_intentId;
                    bool m_intentIdHasBeenSet;

                    /**
                     * <p>Intent name.</p>
                     */
                    std::string m_intentName;
                    bool m_intentNameHasBeenSet;

                    /**
                     * <p>Standard model name corresponding to the target ModelServiceId in the current intent routing rule. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     */
                    std::string m_standardModelName;
                    bool m_standardModelNameHasBeenSet;

                    /**
                     * <p>Secondary routing configuration for intent routing.</p>
                     */
                    AIGWIntentRouteTarget m_target;
                    bool m_targetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWINTENTROUTERULE_H_
