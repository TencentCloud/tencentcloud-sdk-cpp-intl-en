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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMQUOTALIMIT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMQUOTALIMIT_H_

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
                * Quota limit information of the cloud-native gateway model LLM.
                */
                class AIGWLLMQuotaLimit : public AbstractModel
                {
                public:
                    AIGWLLMQuotaLimit();
                    ~AIGWLLMQuotaLimit() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Maximum number of requests per minute for this ModelService. 0 indicates no limit are imposed on this dimension.</p>
                     * @return RPMLimit <p>Maximum number of requests per minute for this ModelService. 0 indicates no limit are imposed on this dimension.</p>
                     * 
                     */
                    int64_t GetRPMLimit() const;

                    /**
                     * 设置<p>Maximum number of requests per minute for this ModelService. 0 indicates no limit are imposed on this dimension.</p>
                     * @param _rPMLimit <p>Maximum number of requests per minute for this ModelService. 0 indicates no limit are imposed on this dimension.</p>
                     * 
                     */
                    void SetRPMLimit(const int64_t& _rPMLimit);

                    /**
                     * 判断参数 RPMLimit 是否已赋值
                     * @return RPMLimit 是否已赋值
                     * 
                     */
                    bool RPMLimitHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of tokens per minute for this ModelService. The value 0 indicates no limit is imposed from this dimension.</p>
                     * @return TPMLimit <p>Maximum number of tokens per minute for this ModelService. The value 0 indicates no limit is imposed from this dimension.</p>
                     * 
                     */
                    int64_t GetTPMLimit() const;

                    /**
                     * 设置<p>Maximum number of tokens per minute for this ModelService. The value 0 indicates no limit is imposed from this dimension.</p>
                     * @param _tPMLimit <p>Maximum number of tokens per minute for this ModelService. The value 0 indicates no limit is imposed from this dimension.</p>
                     * 
                     */
                    void SetTPMLimit(const int64_t& _tPMLimit);

                    /**
                     * 判断参数 TPMLimit 是否已赋值
                     * @return TPMLimit 是否已赋值
                     * 
                     */
                    bool TPMLimitHasBeenSet() const;

                    /**
                     * 获取<p>Concurrency rate limiting.</p>
                     * @return ConcurrentCountLimit <p>Concurrency rate limiting.</p>
                     * 
                     */
                    int64_t GetConcurrentCountLimit() const;

                    /**
                     * 设置<p>Concurrency rate limiting.</p>
                     * @param _concurrentCountLimit <p>Concurrency rate limiting.</p>
                     * 
                     */
                    void SetConcurrentCountLimit(const int64_t& _concurrentCountLimit);

                    /**
                     * 判断参数 ConcurrentCountLimit 是否已赋值
                     * @return ConcurrentCountLimit 是否已赋值
                     * 
                     */
                    bool ConcurrentCountLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Maximum number of requests per minute for this ModelService. 0 indicates no limit are imposed on this dimension.</p>
                     */
                    int64_t m_rPMLimit;
                    bool m_rPMLimitHasBeenSet;

                    /**
                     * <p>Maximum number of tokens per minute for this ModelService. The value 0 indicates no limit is imposed from this dimension.</p>
                     */
                    int64_t m_tPMLimit;
                    bool m_tPMLimitHasBeenSet;

                    /**
                     * <p>Concurrency rate limiting.</p>
                     */
                    int64_t m_concurrentCountLimit;
                    bool m_concurrentCountLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMQUOTALIMIT_H_
