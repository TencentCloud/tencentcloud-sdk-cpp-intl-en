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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIGSTATISTICS_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIGSTATISTICS_H_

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
                * Cache configuration summary
                */
                class AIGWLLMCacheConfigStatistics : public AbstractModel
                {
                public:
                    AIGWLLMCacheConfigStatistics();
                    ~AIGWLLMCacheConfigStatistics() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Total number of enabled items.</p>
                     * @return EnabledCount <p>Total number of enabled items.</p>
                     * 
                     */
                    int64_t GetEnabledCount() const;

                    /**
                     * 设置<p>Total number of enabled items.</p>
                     * @param _enabledCount <p>Total number of enabled items.</p>
                     * 
                     */
                    void SetEnabledCount(const int64_t& _enabledCount);

                    /**
                     * 判断参数 EnabledCount 是否已赋值
                     * @return EnabledCount 是否已赋值
                     * 
                     */
                    bool EnabledCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of precise caches.</p>
                     * @return ExactCacheCount <p>Number of precise caches.</p>
                     * 
                     */
                    int64_t GetExactCacheCount() const;

                    /**
                     * 设置<p>Number of precise caches.</p>
                     * @param _exactCacheCount <p>Number of precise caches.</p>
                     * 
                     */
                    void SetExactCacheCount(const int64_t& _exactCacheCount);

                    /**
                     * 判断参数 ExactCacheCount 是否已赋值
                     * @return ExactCacheCount 是否已赋值
                     * 
                     */
                    bool ExactCacheCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of semantic caches.</p>
                     * @return SemanticCacheCount <p>Number of semantic caches.</p>
                     * 
                     */
                    int64_t GetSemanticCacheCount() const;

                    /**
                     * 设置<p>Number of semantic caches.</p>
                     * @param _semanticCacheCount <p>Number of semantic caches.</p>
                     * 
                     */
                    void SetSemanticCacheCount(const int64_t& _semanticCacheCount);

                    /**
                     * 判断参数 SemanticCacheCount 是否已赋值
                     * @return SemanticCacheCount 是否已赋值
                     * 
                     */
                    bool SemanticCacheCountHasBeenSet() const;

                    /**
                     * 获取<p>Total number of cache configurations.</p>
                     * @return TotalCount <p>Total number of cache configurations.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total number of cache configurations.</p>
                     * @param _totalCount <p>Total number of cache configurations.</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>Total number of enabled items.</p>
                     */
                    int64_t m_enabledCount;
                    bool m_enabledCountHasBeenSet;

                    /**
                     * <p>Number of precise caches.</p>
                     */
                    int64_t m_exactCacheCount;
                    bool m_exactCacheCountHasBeenSet;

                    /**
                     * <p>Number of semantic caches.</p>
                     */
                    int64_t m_semanticCacheCount;
                    bool m_semanticCacheCountHasBeenSet;

                    /**
                     * <p>Total number of cache configurations.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLLMCACHECONFIGSTATISTICS_H_
