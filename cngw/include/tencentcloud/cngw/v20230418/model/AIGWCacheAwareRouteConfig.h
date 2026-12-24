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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCACHEAWAREROUTECONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCACHEAWAREROUTECONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWCacheAwareRouteCandidate.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Cache-aware routing
                */
                class AIGWCacheAwareRouteConfig : public AbstractModel
                {
                public:
                    AIGWCacheAwareRouteConfig();
                    ~AIGWCacheAwareRouteConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of model services for prefix cache-aware routing.</p>
                     * @return Candidates <p>List of model services for prefix cache-aware routing.</p>
                     * 
                     */
                    std::vector<AIGWCacheAwareRouteCandidate> GetCandidates() const;

                    /**
                     * 设置<p>List of model services for prefix cache-aware routing.</p>
                     * @param _candidates <p>List of model services for prefix cache-aware routing.</p>
                     * 
                     */
                    void SetCandidates(const std::vector<AIGWCacheAwareRouteCandidate>& _candidates);

                    /**
                     * 判断参数 Candidates 是否已赋值
                     * @return Candidates 是否已赋值
                     * 
                     */
                    bool CandidatesHasBeenSet() const;

                private:

                    /**
                     * <p>List of model services for prefix cache-aware routing.</p>
                     */
                    std::vector<AIGWCacheAwareRouteCandidate> m_candidates;
                    bool m_candidatesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWCACHEAWAREROUTECONFIG_H_
