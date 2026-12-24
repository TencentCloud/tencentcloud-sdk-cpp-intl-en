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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFILTERCONFIGINPUT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFILTERCONFIGINPUT_H_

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
                * Custom guardrail filtering and sampling configuration.
                */
                class CustomGuardrailFilterConfigInput : public AbstractModel
                {
                public:
                    CustomGuardrailFilterConfigInput();
                    ~CustomGuardrailFilterConfigInput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p>
                     * @return RequestStreamMode <p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p>
                     * 
                     */
                    std::string GetRequestStreamMode() const;

                    /**
                     * 设置<p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p>
                     * @param _requestStreamMode <p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p>
                     * 
                     */
                    void SetRequestStreamMode(const std::string& _requestStreamMode);

                    /**
                     * 判断参数 RequestStreamMode 是否已赋值
                     * @return RequestStreamMode 是否已赋值
                     * 
                     */
                    bool RequestStreamModeHasBeenSet() const;

                    /**
                     * 获取<p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p>
                     * @return ResponseStreamMode <p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p>
                     * 
                     */
                    std::string GetResponseStreamMode() const;

                    /**
                     * 设置<p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p>
                     * @param _responseStreamMode <p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p>
                     * 
                     */
                    void SetResponseStreamMode(const std::string& _responseStreamMode);

                    /**
                     * 判断参数 ResponseStreamMode 是否已赋值
                     * @return ResponseStreamMode 是否已赋值
                     * 
                     */
                    bool ResponseStreamModeHasBeenSet() const;

                    /**
                     * 获取<p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p>
                     * @return RequestKeywords <p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p>
                     * 
                     */
                    std::vector<std::string> GetRequestKeywords() const;

                    /**
                     * 设置<p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p>
                     * @param _requestKeywords <p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p>
                     * 
                     */
                    void SetRequestKeywords(const std::vector<std::string>& _requestKeywords);

                    /**
                     * 判断参数 RequestKeywords 是否已赋值
                     * @return RequestKeywords 是否已赋值
                     * 
                     */
                    bool RequestKeywordsHasBeenSet() const;

                    /**
                     * 获取<p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p>
                     * @return ResponseKeywords <p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p>
                     * 
                     */
                    std::vector<std::string> GetResponseKeywords() const;

                    /**
                     * 设置<p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p>
                     * @param _responseKeywords <p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p>
                     * 
                     */
                    void SetResponseKeywords(const std::vector<std::string>& _responseKeywords);

                    /**
                     * 判断参数 ResponseKeywords 是否已赋值
                     * @return ResponseKeywords 是否已赋值
                     * 
                     */
                    bool ResponseKeywordsHasBeenSet() const;

                    /**
                     * 获取<p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p>
                     * @return KeywordMatchMode <p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p>
                     * 
                     */
                    std::string GetKeywordMatchMode() const;

                    /**
                     * 设置<p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p>
                     * @param _keywordMatchMode <p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p>
                     * 
                     */
                    void SetKeywordMatchMode(const std::string& _keywordMatchMode);

                    /**
                     * 判断参数 KeywordMatchMode 是否已赋值
                     * @return KeywordMatchMode 是否已赋值
                     * 
                     */
                    bool KeywordMatchModeHasBeenSet() const;

                    /**
                     * 获取<p>Whether keyword matching is case-sensitive. Default value at creation: false.</p>
                     * @return KeywordCaseSensitive <p>Whether keyword matching is case-sensitive. Default value at creation: false.</p>
                     * 
                     */
                    bool GetKeywordCaseSensitive() const;

                    /**
                     * 设置<p>Whether keyword matching is case-sensitive. Default value at creation: false.</p>
                     * @param _keywordCaseSensitive <p>Whether keyword matching is case-sensitive. Default value at creation: false.</p>
                     * 
                     */
                    void SetKeywordCaseSensitive(const bool& _keywordCaseSensitive);

                    /**
                     * 判断参数 KeywordCaseSensitive 是否已赋值
                     * @return KeywordCaseSensitive 是否已赋值
                     * 
                     */
                    bool KeywordCaseSensitiveHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p>
                     * @return SamplingEnabled <p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p>
                     * 
                     */
                    bool GetSamplingEnabled() const;

                    /**
                     * 设置<p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p>
                     * @param _samplingEnabled <p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p>
                     * 
                     */
                    void SetSamplingEnabled(const bool& _samplingEnabled);

                    /**
                     * 判断参数 SamplingEnabled 是否已赋值
                     * @return SamplingEnabled 是否已赋值
                     * 
                     */
                    bool SamplingEnabledHasBeenSet() const;

                    /**
                     * 获取<p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p>
                     * @return RequestSamplingRate <p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p>
                     * 
                     */
                    double GetRequestSamplingRate() const;

                    /**
                     * 设置<p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p>
                     * @param _requestSamplingRate <p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p>
                     * 
                     */
                    void SetRequestSamplingRate(const double& _requestSamplingRate);

                    /**
                     * 判断参数 RequestSamplingRate 是否已赋值
                     * @return RequestSamplingRate 是否已赋值
                     * 
                     */
                    bool RequestSamplingRateHasBeenSet() const;

                    /**
                     * 获取<p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p>
                     * @return ResponseSamplingRate <p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p>
                     * 
                     */
                    double GetResponseSamplingRate() const;

                    /**
                     * 设置<p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p>
                     * @param _responseSamplingRate <p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p>
                     * 
                     */
                    void SetResponseSamplingRate(const double& _responseSamplingRate);

                    /**
                     * 判断参数 ResponseSamplingRate 是否已赋值
                     * @return ResponseSamplingRate 是否已赋值
                     * 
                     */
                    bool ResponseSamplingRateHasBeenSet() const;

                private:

                    /**
                     * <p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p>
                     */
                    std::string m_requestStreamMode;
                    bool m_requestStreamModeHasBeenSet;

                    /**
                     * <p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p>
                     */
                    std::string m_responseStreamMode;
                    bool m_responseStreamModeHasBeenSet;

                    /**
                     * <p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p>
                     */
                    std::vector<std::string> m_requestKeywords;
                    bool m_requestKeywordsHasBeenSet;

                    /**
                     * <p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p>
                     */
                    std::vector<std::string> m_responseKeywords;
                    bool m_responseKeywordsHasBeenSet;

                    /**
                     * <p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p>
                     */
                    std::string m_keywordMatchMode;
                    bool m_keywordMatchModeHasBeenSet;

                    /**
                     * <p>Whether keyword matching is case-sensitive. Default value at creation: false.</p>
                     */
                    bool m_keywordCaseSensitive;
                    bool m_keywordCaseSensitiveHasBeenSet;

                    /**
                     * <p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p>
                     */
                    bool m_samplingEnabled;
                    bool m_samplingEnabledHasBeenSet;

                    /**
                     * <p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p>
                     */
                    double m_requestSamplingRate;
                    bool m_requestSamplingRateHasBeenSet;

                    /**
                     * <p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p>
                     */
                    double m_responseSamplingRate;
                    bool m_responseSamplingRateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFILTERCONFIGINPUT_H_
