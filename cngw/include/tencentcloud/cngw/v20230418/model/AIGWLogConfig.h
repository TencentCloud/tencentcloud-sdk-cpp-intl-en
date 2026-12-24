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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLOGCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLOGCONFIG_H_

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
                * AI gateway log output configuration
                */
                class AIGWLogConfig : public AbstractModel
                {
                public:
                    AIGWLogConfig();
                    ~AIGWLogConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether to enable request payload logging.</p>
                     * @return EnableRequestLogPayloads <p>Whether to enable request payload logging.</p>
                     * 
                     */
                    bool GetEnableRequestLogPayloads() const;

                    /**
                     * 设置<p>Whether to enable request payload logging.</p>
                     * @param _enableRequestLogPayloads <p>Whether to enable request payload logging.</p>
                     * 
                     */
                    void SetEnableRequestLogPayloads(const bool& _enableRequestLogPayloads);

                    /**
                     * 判断参数 EnableRequestLogPayloads 是否已赋值
                     * @return EnableRequestLogPayloads 是否已赋值
                     * 
                     */
                    bool EnableRequestLogPayloadsHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable response payload logging.</p>
                     * @return EnableResponseLogPayloads <p>Whether to enable response payload logging.</p>
                     * 
                     */
                    bool GetEnableResponseLogPayloads() const;

                    /**
                     * 设置<p>Whether to enable response payload logging.</p>
                     * @param _enableResponseLogPayloads <p>Whether to enable response payload logging.</p>
                     * 
                     */
                    void SetEnableResponseLogPayloads(const bool& _enableResponseLogPayloads);

                    /**
                     * 判断参数 EnableResponseLogPayloads 是否已赋值
                     * @return EnableResponseLogPayloads 是否已赋值
                     * 
                     */
                    bool EnableResponseLogPayloadsHasBeenSet() const;

                    /**
                     * 获取<p>Maximum bytes of the request body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableRequestLogPayloads is set to true.</p>
                     * @return RequestLogPayloadMaxSize <p>Maximum bytes of the request body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableRequestLogPayloads is set to true.</p>
                     * 
                     */
                    int64_t GetRequestLogPayloadMaxSize() const;

                    /**
                     * 设置<p>Maximum bytes of the request body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableRequestLogPayloads is set to true.</p>
                     * @param _requestLogPayloadMaxSize <p>Maximum bytes of the request body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableRequestLogPayloads is set to true.</p>
                     * 
                     */
                    void SetRequestLogPayloadMaxSize(const int64_t& _requestLogPayloadMaxSize);

                    /**
                     * 判断参数 RequestLogPayloadMaxSize 是否已赋值
                     * @return RequestLogPayloadMaxSize 是否已赋值
                     * 
                     */
                    bool RequestLogPayloadMaxSizeHasBeenSet() const;

                    /**
                     * 获取<p>Maximum bytes of the response body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableResponseLogPayloads is set to true.</p>
                     * @return ResponseLogPayloadMaxSize <p>Maximum bytes of the response body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableResponseLogPayloads is set to true.</p>
                     * 
                     */
                    int64_t GetResponseLogPayloadMaxSize() const;

                    /**
                     * 设置<p>Maximum bytes of the response body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableResponseLogPayloads is set to true.</p>
                     * @param _responseLogPayloadMaxSize <p>Maximum bytes of the response body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableResponseLogPayloads is set to true.</p>
                     * 
                     */
                    void SetResponseLogPayloadMaxSize(const int64_t& _responseLogPayloadMaxSize);

                    /**
                     * 判断参数 ResponseLogPayloadMaxSize 是否已赋值
                     * @return ResponseLogPayloadMaxSize 是否已赋值
                     * 
                     */
                    bool ResponseLogPayloadMaxSizeHasBeenSet() const;

                    /**
                     * 获取<p>Request payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original client request.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * @return RequestLogPayloadMode <p>Request payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original client request.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * 
                     */
                    std::string GetRequestLogPayloadMode() const;

                    /**
                     * 设置<p>Request payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original client request.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * @param _requestLogPayloadMode <p>Request payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original client request.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * 
                     */
                    void SetRequestLogPayloadMode(const std::string& _requestLogPayloadMode);

                    /**
                     * 判断参数 RequestLogPayloadMode 是否已赋值
                     * @return RequestLogPayloadMode 是否已赋值
                     * 
                     */
                    bool RequestLogPayloadModeHasBeenSet() const;

                    /**
                     * 获取<p>Upstream original payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original upstream response from the client.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * @return ResponseLogPayloadMode <p>Upstream original payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original upstream response from the client.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * 
                     */
                    std::string GetResponseLogPayloadMode() const;

                    /**
                     * 设置<p>Upstream original payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original upstream response from the client.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * @param _responseLogPayloadMode <p>Upstream original payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original upstream response from the client.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     * 
                     */
                    void SetResponseLogPayloadMode(const std::string& _responseLogPayloadMode);

                    /**
                     * 判断参数 ResponseLogPayloadMode 是否已赋值
                     * @return ResponseLogPayloadMode 是否已赋值
                     * 
                     */
                    bool ResponseLogPayloadModeHasBeenSet() const;

                    /**
                     * 获取<p>Request Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * @return RequestLogPayloadTruncationPolicy <p>Request Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * 
                     */
                    std::string GetRequestLogPayloadTruncationPolicy() const;

                    /**
                     * 设置<p>Request Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * @param _requestLogPayloadTruncationPolicy <p>Request Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * 
                     */
                    void SetRequestLogPayloadTruncationPolicy(const std::string& _requestLogPayloadTruncationPolicy);

                    /**
                     * 判断参数 RequestLogPayloadTruncationPolicy 是否已赋值
                     * @return RequestLogPayloadTruncationPolicy 是否已赋值
                     * 
                     */
                    bool RequestLogPayloadTruncationPolicyHasBeenSet() const;

                    /**
                     * 获取<p>Response Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * @return ResponseLogPayloadTruncationPolicy <p>Response Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * 
                     */
                    std::string GetResponseLogPayloadTruncationPolicy() const;

                    /**
                     * 设置<p>Response Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * @param _responseLogPayloadTruncationPolicy <p>Response Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     * 
                     */
                    void SetResponseLogPayloadTruncationPolicy(const std::string& _responseLogPayloadTruncationPolicy);

                    /**
                     * 判断参数 ResponseLogPayloadTruncationPolicy 是否已赋值
                     * @return ResponseLogPayloadTruncationPolicy 是否已赋值
                     * 
                     */
                    bool ResponseLogPayloadTruncationPolicyHasBeenSet() const;

                private:

                    /**
                     * <p>Whether to enable request payload logging.</p>
                     */
                    bool m_enableRequestLogPayloads;
                    bool m_enableRequestLogPayloadsHasBeenSet;

                    /**
                     * <p>Whether to enable response payload logging.</p>
                     */
                    bool m_enableResponseLogPayloads;
                    bool m_enableResponseLogPayloadsHasBeenSet;

                    /**
                     * <p>Maximum bytes of the request body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableRequestLogPayloads is set to true.</p>
                     */
                    int64_t m_requestLogPayloadMaxSize;
                    bool m_requestLogPayloadMaxSizeHasBeenSet;

                    /**
                     * <p>Maximum bytes of the response body to be logged.</p><p>Value range: [512, 1048576].</p><p>It is required when EnableResponseLogPayloads is set to true.</p>
                     */
                    int64_t m_responseLogPayloadMaxSize;
                    bool m_responseLogPayloadMaxSizeHasBeenSet;

                    /**
                     * <p>Request payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original client request.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     */
                    std::string m_requestLogPayloadMode;
                    bool m_requestLogPayloadModeHasBeenSet;

                    /**
                     * <p>Upstream original payload access log output mode.</p><p>Valid values:</p><ul><li>raw: The body in the access log records the original upstream response from the client.</li><li>processed: The body in the access log records the OpenAI-compatible content after AI gateway protocol adaptation, rewriting, and normalization.</li></ul>
                     */
                    std::string m_responseLogPayloadMode;
                    bool m_responseLogPayloadModeHasBeenSet;

                    /**
                     * <p>Request Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     */
                    std::string m_requestLogPayloadTruncationPolicy;
                    bool m_requestLogPayloadTruncationPolicyHasBeenSet;

                    /**
                     * <p>Response Body size truncation policy.</p><p>Valid values:</p><ul><li>Bounded: Truncate the size.</li><li>UnBounded: Do not truncate the size.</li></ul>
                     */
                    std::string m_responseLogPayloadTruncationPolicy;
                    bool m_responseLogPayloadTruncationPolicyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLOGCONFIG_H_
