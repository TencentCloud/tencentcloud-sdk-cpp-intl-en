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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPORIGINPARAMETER_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPORIGINPARAMETER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20240718/model/IncrementalMigrationHttpHeaderInfo.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * Incremental migration back-to-source parameters.
                */
                class IncrementalMigrationHttpOriginParameter : public AbstractModel
                {
                public:
                    IncrementalMigrationHttpOriginParameter();
                    ~IncrementalMigrationHttpOriginParameter() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取HTTP header transparent transmission info.
                     * @return HttpHeaderInfo HTTP header transparent transmission info.
                     * 
                     */
                    IncrementalMigrationHttpHeaderInfo GetHttpHeaderInfo() const;

                    /**
                     * 设置HTTP header transparent transmission info.
                     * @param _httpHeaderInfo HTTP header transparent transmission info.
                     * 
                     */
                    void SetHttpHeaderInfo(const IncrementalMigrationHttpHeaderInfo& _httpHeaderInfo);

                    /**
                     * 判断参数 HttpHeaderInfo 是否已赋值
                     * @return HttpHeaderInfo 是否已赋值
                     * 
                     */
                    bool HttpHeaderInfoHasBeenSet() const;

                    /**
                     * 获取Origin-pull protocol. Valid values:
<li>HTTP: Force HTTP;</li>
<li>HTTPS: Force HTTPS;</li>
<li>FOLLOW: Follow request protocol.</li>If left blank, the default value is `FOLLOW`.
                     * @return Protocol Origin-pull protocol. Valid values:
<li>HTTP: Force HTTP;</li>
<li>HTTPS: Force HTTPS;</li>
<li>FOLLOW: Follow request protocol.</li>If left blank, the default value is `FOLLOW`.
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置Origin-pull protocol. Valid values:
<li>HTTP: Force HTTP;</li>
<li>HTTPS: Force HTTPS;</li>
<li>FOLLOW: Follow request protocol.</li>If left blank, the default value is `FOLLOW`.
                     * @param _protocol Origin-pull protocol. Valid values:
<li>HTTP: Force HTTP;</li>
<li>HTTPS: Force HTTPS;</li>
<li>FOLLOW: Follow request protocol.</li>If left blank, the default value is `FOLLOW`.
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取Request parameter passthrough mode. Valid values:
<li>FOLLOW: All passthrough;</li>
<li>IGNORE: Ignore, no passthrough for all.</li> Default value `FOLLOW`.
                     * @return QueryStringFollowMode Request parameter passthrough mode. Valid values:
<li>FOLLOW: All passthrough;</li>
<li>IGNORE: Ignore, no passthrough for all.</li> Default value `FOLLOW`.
                     * 
                     */
                    std::string GetQueryStringFollowMode() const;

                    /**
                     * 设置Request parameter passthrough mode. Valid values:
<li>FOLLOW: All passthrough;</li>
<li>IGNORE: Ignore, no passthrough for all.</li> Default value `FOLLOW`.
                     * @param _queryStringFollowMode Request parameter passthrough mode. Valid values:
<li>FOLLOW: All passthrough;</li>
<li>IGNORE: Ignore, no passthrough for all.</li> Default value `FOLLOW`.
                     * 
                     */
                    void SetQueryStringFollowMode(const std::string& _queryStringFollowMode);

                    /**
                     * 判断参数 QueryStringFollowMode 是否已赋值
                     * @return QueryStringFollowMode 是否已赋值
                     * 
                     */
                    bool QueryStringFollowModeHasBeenSet() const;

                    /**
                     * 获取HTTP Code for redirection, currently only support `301`, `302` and `307`. Default value is `302`.
                     * @return HttpRedirectCode HTTP Code for redirection, currently only support `301`, `302` and `307`. Default value is `302`.
                     * 
                     */
                    uint64_t GetHttpRedirectCode() const;

                    /**
                     * 设置HTTP Code for redirection, currently only support `301`, `302` and `307`. Default value is `302`.
                     * @param _httpRedirectCode HTTP Code for redirection, currently only support `301`, `302` and `307`. Default value is `302`.
                     * 
                     */
                    void SetHttpRedirectCode(const uint64_t& _httpRedirectCode);

                    /**
                     * 判断参数 HttpRedirectCode 是否已赋值
                     * @return HttpRedirectCode 是否已赋值
                     * 
                     */
                    bool HttpRedirectCodeHasBeenSet() const;

                    /**
                     * 获取Origin server redirection follow mode. Valid values:
<li>FOLLOW: Follow origin redirection;</li>
<li>IGNORE: Ignore origin server redirection.</li> Default value `FOLLOW` follows origin server redirection, meaning when the origin server returns `3xx`, it will follow to the corresponding origin server to pull data by default.
                     * @return OriginRedirectionFollowMode Origin server redirection follow mode. Valid values:
<li>FOLLOW: Follow origin redirection;</li>
<li>IGNORE: Ignore origin server redirection.</li> Default value `FOLLOW` follows origin server redirection, meaning when the origin server returns `3xx`, it will follow to the corresponding origin server to pull data by default.
                     * 
                     */
                    std::string GetOriginRedirectionFollowMode() const;

                    /**
                     * 设置Origin server redirection follow mode. Valid values:
<li>FOLLOW: Follow origin redirection;</li>
<li>IGNORE: Ignore origin server redirection.</li> Default value `FOLLOW` follows origin server redirection, meaning when the origin server returns `3xx`, it will follow to the corresponding origin server to pull data by default.
                     * @param _originRedirectionFollowMode Origin server redirection follow mode. Valid values:
<li>FOLLOW: Follow origin redirection;</li>
<li>IGNORE: Ignore origin server redirection.</li> Default value `FOLLOW` follows origin server redirection, meaning when the origin server returns `3xx`, it will follow to the corresponding origin server to pull data by default.
                     * 
                     */
                    void SetOriginRedirectionFollowMode(const std::string& _originRedirectionFollowMode);

                    /**
                     * 判断参数 OriginRedirectionFollowMode 是否已赋值
                     * @return OriginRedirectionFollowMode 是否已赋值
                     * 
                     */
                    bool OriginRedirectionFollowModeHasBeenSet() const;

                private:

                    /**
                     * HTTP header transparent transmission info.
                     */
                    IncrementalMigrationHttpHeaderInfo m_httpHeaderInfo;
                    bool m_httpHeaderInfoHasBeenSet;

                    /**
                     * Origin-pull protocol. Valid values:
<li>HTTP: Force HTTP;</li>
<li>HTTPS: Force HTTPS;</li>
<li>FOLLOW: Follow request protocol.</li>If left blank, the default value is `FOLLOW`.
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * Request parameter passthrough mode. Valid values:
<li>FOLLOW: All passthrough;</li>
<li>IGNORE: Ignore, no passthrough for all.</li> Default value `FOLLOW`.
                     */
                    std::string m_queryStringFollowMode;
                    bool m_queryStringFollowModeHasBeenSet;

                    /**
                     * HTTP Code for redirection, currently only support `301`, `302` and `307`. Default value is `302`.
                     */
                    uint64_t m_httpRedirectCode;
                    bool m_httpRedirectCodeHasBeenSet;

                    /**
                     * Origin server redirection follow mode. Valid values:
<li>FOLLOW: Follow origin redirection;</li>
<li>IGNORE: Ignore origin server redirection.</li> Default value `FOLLOW` follows origin server redirection, meaning when the origin server returns `3xx`, it will follow to the corresponding origin server to pull data by default.
                     */
                    std::string m_originRedirectionFollowMode;
                    bool m_originRedirectionFollowModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_INCREMENTALMIGRATIONHTTPORIGINPARAMETER_H_
