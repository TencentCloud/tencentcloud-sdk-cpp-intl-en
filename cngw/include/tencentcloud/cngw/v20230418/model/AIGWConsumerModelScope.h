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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERMODELSCOPE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERMODELSCOPE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Model scope of AI gateway consumers
                */
                class AIGWConsumerModelScope : public AbstractModel
                {
                public:
                    AIGWConsumerModelScope();
                    ~AIGWConsumerModelScope() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Effective model scope type of the consumer.</p><p>Enumeration values:</p><ul><li>INHERIT: Inherits the effective model scope of the consumer group.</li><li>ALLOWLIST: Custom allowlist, which must be a subset of the effective model set of the group for this resource.</li></ul>
                     * @return ScopeType <p>Effective model scope type of the consumer.</p><p>Enumeration values:</p><ul><li>INHERIT: Inherits the effective model scope of the consumer group.</li><li>ALLOWLIST: Custom allowlist, which must be a subset of the effective model set of the group for this resource.</li></ul>
                     * 
                     */
                    std::string GetScopeType() const;

                    /**
                     * 设置<p>Effective model scope type of the consumer.</p><p>Enumeration values:</p><ul><li>INHERIT: Inherits the effective model scope of the consumer group.</li><li>ALLOWLIST: Custom allowlist, which must be a subset of the effective model set of the group for this resource.</li></ul>
                     * @param _scopeType <p>Effective model scope type of the consumer.</p><p>Enumeration values:</p><ul><li>INHERIT: Inherits the effective model scope of the consumer group.</li><li>ALLOWLIST: Custom allowlist, which must be a subset of the effective model set of the group for this resource.</li></ul>
                     * 
                     */
                    void SetScopeType(const std::string& _scopeType);

                    /**
                     * 判断参数 ScopeType 是否已赋值
                     * @return ScopeType 是否已赋值
                     * 
                     */
                    bool ScopeTypeHasBeenSet() const;

                    /**
                     * 获取<p>Model authorization allowlist.</p>
                     * @return AllowList <p>Model authorization allowlist.</p>
                     * 
                     */
                    std::vector<std::string> GetAllowList() const;

                    /**
                     * 设置<p>Model authorization allowlist.</p>
                     * @param _allowList <p>Model authorization allowlist.</p>
                     * 
                     */
                    void SetAllowList(const std::vector<std::string>& _allowList);

                    /**
                     * 判断参数 AllowList 是否已赋值
                     * @return AllowList 是否已赋值
                     * 
                     */
                    bool AllowListHasBeenSet() const;

                    /**
                     * 获取<p>Model and provider details.</p>
                     * @return AllowedModels <p>Model and provider details.</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetAllowedModels() const;

                    /**
                     * 设置<p>Model and provider details.</p>
                     * @param _allowedModels <p>Model and provider details.</p>
                     * 
                     */
                    void SetAllowedModels(const std::vector<AIGWAllowedModel>& _allowedModels);

                    /**
                     * 判断参数 AllowedModels 是否已赋值
                     * @return AllowedModels 是否已赋值
                     * 
                     */
                    bool AllowedModelsHasBeenSet() const;

                private:

                    /**
                     * <p>Effective model scope type of the consumer.</p><p>Enumeration values:</p><ul><li>INHERIT: Inherits the effective model scope of the consumer group.</li><li>ALLOWLIST: Custom allowlist, which must be a subset of the effective model set of the group for this resource.</li></ul>
                     */
                    std::string m_scopeType;
                    bool m_scopeTypeHasBeenSet;

                    /**
                     * <p>Model authorization allowlist.</p>
                     */
                    std::vector<std::string> m_allowList;
                    bool m_allowListHasBeenSet;

                    /**
                     * <p>Model and provider details.</p>
                     */
                    std::vector<AIGWAllowedModel> m_allowedModels;
                    bool m_allowedModelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCONSUMERMODELSCOPE_H_
