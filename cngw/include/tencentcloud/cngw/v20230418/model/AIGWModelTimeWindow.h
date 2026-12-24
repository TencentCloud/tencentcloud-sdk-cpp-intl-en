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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELTIMEWINDOW_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELTIMEWINDOW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTimeWindowRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Time window configured for a single model.
                */
                class AIGWModelTimeWindow : public AbstractModel
                {
                public:
                    AIGWModelTimeWindow();
                    ~AIGWModelTimeWindow() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Model name.</p>
                     * @return Model <p>Model name.</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>Model name.</p>
                     * @param _model <p>Model name.</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>Model provider identifier. Fill in as required by the corresponding API. It may be omitted in historical responses.</p>
                     * @return Provider <p>Model provider identifier. Fill in as required by the corresponding API. It may be omitted in historical responses.</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>Model provider identifier. Fill in as required by the corresponding API. It may be omitted in historical responses.</p>
                     * @param _provider <p>Model provider identifier. Fill in as required by the corresponding API. It may be omitted in historical responses.</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the time window. false indicates that the time is not limited.</p>
                     * @return Enabled <p>Whether to enable the time window. false indicates that the time is not limited.</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>Whether to enable the time window. false indicates that the time is not limited.</p>
                     * @param _enabled <p>Whether to enable the time window. false indicates that the time is not limited.</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>Time window rules within the same mount point. The time window is valid if any rule is met. A maximum of 3 rules is supported.</p>
                     * @return Rules <p>Time window rules within the same mount point. The time window is valid if any rule is met. A maximum of 3 rules is supported.</p>
                     * 
                     */
                    std::vector<AIGWTimeWindowRule> GetRules() const;

                    /**
                     * 设置<p>Time window rules within the same mount point. The time window is valid if any rule is met. A maximum of 3 rules is supported.</p>
                     * @param _rules <p>Time window rules within the same mount point. The time window is valid if any rule is met. A maximum of 3 rules is supported.</p>
                     * 
                     */
                    void SetRules(const std::vector<AIGWTimeWindowRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                private:

                    /**
                     * <p>Model name.</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>Model provider identifier. Fill in as required by the corresponding API. It may be omitted in historical responses.</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>Whether to enable the time window. false indicates that the time is not limited.</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>Time window rules within the same mount point. The time window is valid if any rule is met. A maximum of 3 rules is supported.</p>
                     */
                    std::vector<AIGWTimeWindowRule> m_rules;
                    bool m_rulesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELTIMEWINDOW_H_
