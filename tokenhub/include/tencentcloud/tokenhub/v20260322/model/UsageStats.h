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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_USAGESTATS_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_USAGESTATS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Statistics aggregated value within a time period. The actual return value is based on `MetricKeys`. See the top-level `MetricKeys` field in the response.
                */
                class UsageStats : public AbstractModel
                {
                public:
                    UsageStats();
                    ~UsageStats() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>[tokens / apikey_usage family] Total tokens within a time period.</p>
                     * @return TotalToken <p>[tokens / apikey_usage family] Total tokens within a time period.</p>
                     * 
                     */
                    int64_t GetTotalToken() const;

                    /**
                     * 设置<p>[tokens / apikey_usage family] Total tokens within a time period.</p>
                     * @param _totalToken <p>[tokens / apikey_usage family] Total tokens within a time period.</p>
                     * 
                     */
                    void SetTotalToken(const int64_t& _totalToken);

                    /**
                     * 判断参数 TotalToken 是否已赋值
                     * @return TotalToken 是否已赋值
                     * 
                     */
                    bool TotalTokenHasBeenSet() const;

                    /**
                     * 获取<p>[tokens / apikey_usage family] Total input tokens within a time period.</p>
                     * @return InputTotalToken <p>[tokens / apikey_usage family] Total input tokens within a time period.</p>
                     * 
                     */
                    int64_t GetInputTotalToken() const;

                    /**
                     * 设置<p>[tokens / apikey_usage family] Total input tokens within a time period.</p>
                     * @param _inputTotalToken <p>[tokens / apikey_usage family] Total input tokens within a time period.</p>
                     * 
                     */
                    void SetInputTotalToken(const int64_t& _inputTotalToken);

                    /**
                     * 判断参数 InputTotalToken 是否已赋值
                     * @return InputTotalToken 是否已赋值
                     * 
                     */
                    bool InputTotalTokenHasBeenSet() const;

                    /**
                     * 获取<p>[tokens / apikey_usage family] Total output tokens within a time period.</p>
                     * @return OutputTotalToken <p>[tokens / apikey_usage family] Total output tokens within a time period.</p>
                     * 
                     */
                    int64_t GetOutputTotalToken() const;

                    /**
                     * 设置<p>[tokens / apikey_usage family] Total output tokens within a time period.</p>
                     * @param _outputTotalToken <p>[tokens / apikey_usage family] Total output tokens within a time period.</p>
                     * 
                     */
                    void SetOutputTotalToken(const int64_t& _outputTotalToken);

                    /**
                     * 判断参数 OutputTotalToken 是否已赋值
                     * @return OutputTotalToken 是否已赋值
                     * 
                     */
                    bool OutputTotalTokenHasBeenSet() const;

                    /**
                     * 获取<p>[tokens / apikey_usage family] Cumulative read cache tokens within a time period (cache hit part). Note: CacheTotalToken is a subset of InputTotalToken (included).</p>
                     * @return CacheTotalToken <p>[tokens / apikey_usage family] Cumulative read cache tokens within a time period (cache hit part). Note: CacheTotalToken is a subset of InputTotalToken (included).</p>
                     * 
                     */
                    int64_t GetCacheTotalToken() const;

                    /**
                     * 设置<p>[tokens / apikey_usage family] Cumulative read cache tokens within a time period (cache hit part). Note: CacheTotalToken is a subset of InputTotalToken (included).</p>
                     * @param _cacheTotalToken <p>[tokens / apikey_usage family] Cumulative read cache tokens within a time period (cache hit part). Note: CacheTotalToken is a subset of InputTotalToken (included).</p>
                     * 
                     */
                    void SetCacheTotalToken(const int64_t& _cacheTotalToken);

                    /**
                     * 判断参数 CacheTotalToken 是否已赋值
                     * @return CacheTotalToken 是否已赋值
                     * 
                     */
                    bool CacheTotalTokenHasBeenSet() const;

                    /**
                     * 获取<p>Cumulative online search requests within a time period [search family]</p>
                     * @return SearchRequestCount <p>Cumulative online search requests within a time period [search family]</p>
                     * 
                     */
                    int64_t GetSearchRequestCount() const;

                    /**
                     * 设置<p>Cumulative online search requests within a time period [search family]</p>
                     * @param _searchRequestCount <p>Cumulative online search requests within a time period [search family]</p>
                     * 
                     */
                    void SetSearchRequestCount(const int64_t& _searchRequestCount);

                    /**
                     * 判断参数 SearchRequestCount 是否已赋值
                     * @return SearchRequestCount 是否已赋值
                     * 
                     */
                    bool SearchRequestCountHasBeenSet() const;

                    /**
                     * 获取<p>Cumulative search engine call count within a time period</p>
                     * @return SearchCount <p>Cumulative search engine call count within a time period</p>
                     * 
                     */
                    int64_t GetSearchCount() const;

                    /**
                     * 设置<p>Cumulative search engine call count within a time period</p>
                     * @param _searchCount <p>Cumulative search engine call count within a time period</p>
                     * 
                     */
                    void SetSearchCount(const int64_t& _searchCount);

                    /**
                     * 判断参数 SearchCount 是否已赋值
                     * @return SearchCount 是否已赋值
                     * 
                     */
                    bool SearchCountHasBeenSet() const;

                    /**
                     * 获取<p>Cumulative request count within a time period [apikey_usage family]</p>
                     * @return RequestCount <p>Cumulative request count within a time period [apikey_usage family]</p>
                     * 
                     */
                    int64_t GetRequestCount() const;

                    /**
                     * 设置<p>Cumulative request count within a time period [apikey_usage family]</p>
                     * @param _requestCount <p>Cumulative request count within a time period [apikey_usage family]</p>
                     * 
                     */
                    void SetRequestCount(const int64_t& _requestCount);

                    /**
                     * 判断参数 RequestCount 是否已赋值
                     * @return RequestCount 是否已赋值
                     * 
                     */
                    bool RequestCountHasBeenSet() const;

                    /**
                     * 获取<p>Cumulative failed requests within a time period [apikey_usage family]</p>
                     * @return RequestFailCount <p>Cumulative failed requests within a time period [apikey_usage family]</p>
                     * 
                     */
                    int64_t GetRequestFailCount() const;

                    /**
                     * 设置<p>Cumulative failed requests within a time period [apikey_usage family]</p>
                     * @param _requestFailCount <p>Cumulative failed requests within a time period [apikey_usage family]</p>
                     * 
                     */
                    void SetRequestFailCount(const int64_t& _requestFailCount);

                    /**
                     * 判断参数 RequestFailCount 是否已赋值
                     * @return RequestFailCount 是否已赋值
                     * 
                     */
                    bool RequestFailCountHasBeenSet() const;

                private:

                    /**
                     * <p>[tokens / apikey_usage family] Total tokens within a time period.</p>
                     */
                    int64_t m_totalToken;
                    bool m_totalTokenHasBeenSet;

                    /**
                     * <p>[tokens / apikey_usage family] Total input tokens within a time period.</p>
                     */
                    int64_t m_inputTotalToken;
                    bool m_inputTotalTokenHasBeenSet;

                    /**
                     * <p>[tokens / apikey_usage family] Total output tokens within a time period.</p>
                     */
                    int64_t m_outputTotalToken;
                    bool m_outputTotalTokenHasBeenSet;

                    /**
                     * <p>[tokens / apikey_usage family] Cumulative read cache tokens within a time period (cache hit part). Note: CacheTotalToken is a subset of InputTotalToken (included).</p>
                     */
                    int64_t m_cacheTotalToken;
                    bool m_cacheTotalTokenHasBeenSet;

                    /**
                     * <p>Cumulative online search requests within a time period [search family]</p>
                     */
                    int64_t m_searchRequestCount;
                    bool m_searchRequestCountHasBeenSet;

                    /**
                     * <p>Cumulative search engine call count within a time period</p>
                     */
                    int64_t m_searchCount;
                    bool m_searchCountHasBeenSet;

                    /**
                     * <p>Cumulative request count within a time period [apikey_usage family]</p>
                     */
                    int64_t m_requestCount;
                    bool m_requestCountHasBeenSet;

                    /**
                     * <p>Cumulative failed requests within a time period [apikey_usage family]</p>
                     */
                    int64_t m_requestFailCount;
                    bool m_requestFailCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_USAGESTATS_H_
