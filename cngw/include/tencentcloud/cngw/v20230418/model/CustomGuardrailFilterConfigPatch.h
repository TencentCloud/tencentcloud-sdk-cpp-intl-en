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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFILTERCONFIGPATCH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFILTERCONFIGPATCH_H_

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
                * Custom guardrail filtering and sampling partial update configuration. Only explicitly passed fields are updated; omitted fields retain their original values. Default values in the text refer to creation-time defaults, not reset values during modification.
                */
                class CustomGuardrailFilterConfigPatch : public AbstractModel
                {
                public:
                    CustomGuardrailFilterConfigPatch();
                    ~CustomGuardrailFilterConfigPatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return RequestStreamMode <p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::string GetRequestStreamMode() const;

                    /**
                     * 设置<p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _requestStreamMode <p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return ResponseStreamMode <p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::string GetResponseStreamMode() const;

                    /**
                     * 设置<p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _responseStreamMode <p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return RequestKeywords <p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::vector<std::string> GetRequestKeywords() const;

                    /**
                     * 设置<p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _requestKeywords <p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return ResponseKeywords <p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::vector<std::string> GetResponseKeywords() const;

                    /**
                     * 设置<p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _responseKeywords <p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return KeywordMatchMode <p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    std::string GetKeywordMatchMode() const;

                    /**
                     * 设置<p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _keywordMatchMode <p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Whether keyword matching is case-sensitive. Default value at creation: false.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return KeywordCaseSensitive <p>Whether keyword matching is case-sensitive. Default value at creation: false.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    bool GetKeywordCaseSensitive() const;

                    /**
                     * 设置<p>Whether keyword matching is case-sensitive. Default value at creation: false.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _keywordCaseSensitive <p>Whether keyword matching is case-sensitive. Default value at creation: false.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return SamplingEnabled <p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    bool GetSamplingEnabled() const;

                    /**
                     * 设置<p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _samplingEnabled <p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return RequestSamplingRate <p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    double GetRequestSamplingRate() const;

                    /**
                     * 设置<p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _requestSamplingRate <p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * 获取<p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @return ResponseSamplingRate <p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * 
                     */
                    double GetResponseSamplingRate() const;

                    /**
                     * 设置<p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     * @param _responseSamplingRate <p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p><p>If this field is omitted during modification, the original value is retained.</p>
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
                     * <p>Streaming filter for the request direction: all (default at creation), streaming, or non_streaming. It is identified based on the streaming intent/protocol of the request. When it cannot be reliably determined, the request conservatively remains eligible for review. This field should not be relied upon for strong isolation.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::string m_requestStreamMode;
                    bool m_requestStreamModeHasBeenSet;

                    /**
                     * <p>Streaming filter for the response direction: all (default at creation), streaming, or non_streaming. Enabling output review and selecting streaming can be used for SSE response review. This field does not set the window size or chunking step.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::string m_responseStreamMode;
                    bool m_responseStreamModeHasBeenSet;

                    /**
                     * <p>Keywords that trigger request review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. When non-empty, review is triggered only when the conditions of KeywordMatchMode are met. This is not a local blocklist of prohibited words.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::vector<std::string> m_requestKeywords;
                    bool m_requestKeywordsHasBeenSet;

                    /**
                     * <p>Keywords that trigger response review. A maximum of 64 items is allowed. Each item must be non-empty and can contain up to 128 characters. Default []. When empty, no keyword filtering is applied. Streaming review performs filtering by incremental review units, and does not mean waiting for the complete response before making a unified judgment.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::vector<std::string> m_responseKeywords;
                    bool m_responseKeywordsHasBeenSet;

                    /**
                     * <p>Keyword match mode: any means any keyword is matched (default at creation); all means all keywords are matched. Matching is performed by literal substring, not regular expressions.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    std::string m_keywordMatchMode;
                    bool m_keywordMatchModeHasBeenSet;

                    /**
                     * <p>Whether keyword matching is case-sensitive. Default value at creation: false.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    bool m_keywordCaseSensitive;
                    bool m_keywordCaseSensitiveHasBeenSet;

                    /**
                     * <p>Whether to enable review sampling. Default value at creation: false (no skipping based on the sampling rate). Sampling is applied together with direction, streaming, and keyword filtering. Enabling low-rate sampling means that content not selected by sampling will not be sent for review.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    bool m_samplingEnabled;
                    bool m_samplingEnabledHasBeenSet;

                    /**
                     * <p>Sampling ratio for request review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. 0 means no sampling, 1 means full sampling, and 0.1 means 10%. Do not enter the integer 10.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    double m_requestSamplingRate;
                    bool m_requestSamplingRateHasBeenSet;

                    /**
                     * <p>Sampling ratio for response review. Value range: 0–1. Default value at creation: 1. Used when SamplingEnabled=true. The same sampling decision is maintained for the entire response stream of a request, rather than sampling each SSE network chunk independently.</p><p>If this field is omitted during modification, the original value is retained.</p>
                     */
                    double m_responseSamplingRate;
                    bool m_responseSamplingRateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILFILTERCONFIGPATCH_H_
