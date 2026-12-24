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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWINTENTROUTE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWINTENTROUTE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWIntentRouteRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI gateway intent routing configuration
                */
                class AIGWIntentRoute : public AbstractModel
                {
                public:
                    AIGWIntentRoute();
                    ~AIGWIntentRoute() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>ID of the intent recognition model.</p>
                     * @return IntentModelServiceId <p>ID of the intent recognition model.</p>
                     * 
                     */
                    std::string GetIntentModelServiceId() const;

                    /**
                     * 设置<p>ID of the intent recognition model.</p>
                     * @param _intentModelServiceId <p>ID of the intent recognition model.</p>
                     * 
                     */
                    void SetIntentModelServiceId(const std::string& _intentModelServiceId);

                    /**
                     * 判断参数 IntentModelServiceId 是否已赋值
                     * @return IntentModelServiceId 是否已赋值
                     * 
                     */
                    bool IntentModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Confidence.</p>
                     * @return ConfidenceThreshold <p>Confidence.</p>
                     * 
                     */
                    double GetConfidenceThreshold() const;

                    /**
                     * 设置<p>Confidence.</p>
                     * @param _confidenceThreshold <p>Confidence.</p>
                     * 
                     */
                    void SetConfidenceThreshold(const double& _confidenceThreshold);

                    /**
                     * 判断参数 ConfidenceThreshold 是否已赋值
                     * @return ConfidenceThreshold 是否已赋值
                     * 
                     */
                    bool ConfidenceThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Default service ID.</p>
                     * @return DefaultModelServiceId <p>Default service ID.</p>
                     * 
                     */
                    std::string GetDefaultModelServiceId() const;

                    /**
                     * 设置<p>Default service ID.</p>
                     * @param _defaultModelServiceId <p>Default service ID.</p>
                     * 
                     */
                    void SetDefaultModelServiceId(const std::string& _defaultModelServiceId);

                    /**
                     * 判断参数 DefaultModelServiceId 是否已赋值
                     * @return DefaultModelServiceId 是否已赋值
                     * 
                     */
                    bool DefaultModelServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Rule.</p>
                     * @return Rules <p>Rule.</p>
                     * 
                     */
                    std::vector<AIGWIntentRouteRule> GetRules() const;

                    /**
                     * 设置<p>Rule.</p>
                     * @param _rules <p>Rule.</p>
                     * 
                     */
                    void SetRules(const std::vector<AIGWIntentRouteRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                    /**
                     * 获取<p>Standard model name corresponding to the default routing target DefaultModelServiceId. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @return DefaultStandardModelName <p>Standard model name corresponding to the default routing target DefaultModelServiceId. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    std::string GetDefaultStandardModelName() const;

                    /**
                     * 设置<p>Standard model name corresponding to the default routing target DefaultModelServiceId. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @param _defaultStandardModelName <p>Standard model name corresponding to the default routing target DefaultModelServiceId. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    void SetDefaultStandardModelName(const std::string& _defaultStandardModelName);

                    /**
                     * 判断参数 DefaultStandardModelName 是否已赋值
                     * @return DefaultStandardModelName 是否已赋值
                     * 
                     */
                    bool DefaultStandardModelNameHasBeenSet() const;

                    /**
                     * 获取<p>Standard model name corresponding to IntentModelServiceId that performs intent recognition. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @return IntentStandardModelName <p>Standard model name corresponding to IntentModelServiceId that performs intent recognition. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    std::string GetIntentStandardModelName() const;

                    /**
                     * 设置<p>Standard model name corresponding to IntentModelServiceId that performs intent recognition. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * @param _intentStandardModelName <p>Standard model name corresponding to IntentModelServiceId that performs intent recognition. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     * 
                     */
                    void SetIntentStandardModelName(const std::string& _intentStandardModelName);

                    /**
                     * 判断参数 IntentStandardModelName 是否已赋值
                     * @return IntentStandardModelName 是否已赋值
                     * 
                     */
                    bool IntentStandardModelNameHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the intent recognition model.</p>
                     */
                    std::string m_intentModelServiceId;
                    bool m_intentModelServiceIdHasBeenSet;

                    /**
                     * <p>Confidence.</p>
                     */
                    double m_confidenceThreshold;
                    bool m_confidenceThresholdHasBeenSet;

                    /**
                     * <p>Default service ID.</p>
                     */
                    std::string m_defaultModelServiceId;
                    bool m_defaultModelServiceIdHasBeenSet;

                    /**
                     * <p>Rule.</p>
                     */
                    std::vector<AIGWIntentRouteRule> m_rules;
                    bool m_rulesHasBeenSet;

                    /**
                     * <p>Standard model name corresponding to the default routing target DefaultModelServiceId. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     */
                    std::string m_defaultStandardModelName;
                    bool m_defaultStandardModelNameHasBeenSet;

                    /**
                     * <p>Standard model name corresponding to IntentModelServiceId that performs intent recognition. An empty value indicates that it is not configured. It can be configured only for TIONE model services. A non-empty value can contain up to 256 bytes and supports Chinese characters, English letters, digits, underscores, and hyphens. It must start with a Chinese character, English letter, or digit. Different model APIs within the same gateway cannot use the same standard model name. If the same model service is configured in multiple places within the same model API, the standard model name must be consistent.</p>
                     */
                    std::string m_intentStandardModelName;
                    bool m_intentStandardModelNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWINTENTROUTE_H_
