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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_HTTPUPSTREAMTIMEOUTPARAMETERS_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_HTTPUPSTREAMTIMEOUTPARAMETERS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Layer-7 origin-pull timeout configuration.
                */
                class HTTPUpstreamTimeoutParameters : public AbstractModel
                {
                public:
                    HTTPUpstreamTimeoutParameters();
                    ~HTTPUpstreamTimeoutParameters() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>HTTP response timeout.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>Default value: 15</p><p>The node starts timing after sending the request to the origin server. If no data is returned by the origin server within the specified time, a timeout is determined. After the response starts to be received, if the interval between two consecutive data receptions exceeds the specified value, a timeout is also determined. When the node uploads the request body to the origin server, the interval between two consecutive data transmissions is also limited by this value. This value does not limit the total duration of the entire response. As long as the origin server keeps returning data, large file downloads will not be interrupted.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * @return ResponseTimeout <p>HTTP response timeout.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>Default value: 15</p><p>The node starts timing after sending the request to the origin server. If no data is returned by the origin server within the specified time, a timeout is determined. After the response starts to be received, if the interval between two consecutive data receptions exceeds the specified value, a timeout is also determined. When the node uploads the request body to the origin server, the interval between two consecutive data transmissions is also limited by this value. This value does not limit the total duration of the entire response. As long as the origin server keeps returning data, large file downloads will not be interrupted.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * 
                     */
                    int64_t GetResponseTimeout() const;

                    /**
                     * 设置<p>HTTP response timeout.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>Default value: 15</p><p>The node starts timing after sending the request to the origin server. If no data is returned by the origin server within the specified time, a timeout is determined. After the response starts to be received, if the interval between two consecutive data receptions exceeds the specified value, a timeout is also determined. When the node uploads the request body to the origin server, the interval between two consecutive data transmissions is also limited by this value. This value does not limit the total duration of the entire response. As long as the origin server keeps returning data, large file downloads will not be interrupted.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * @param _responseTimeout <p>HTTP response timeout.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>Default value: 15</p><p>The node starts timing after sending the request to the origin server. If no data is returned by the origin server within the specified time, a timeout is determined. After the response starts to be received, if the interval between two consecutive data receptions exceeds the specified value, a timeout is also determined. When the node uploads the request body to the origin server, the interval between two consecutive data transmissions is also limited by this value. This value does not limit the total duration of the entire response. As long as the origin server keeps returning data, large file downloads will not be interrupted.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * 
                     */
                    void SetResponseTimeout(const int64_t& _responseTimeout);

                    /**
                     * 判断参数 ResponseTimeout 是否已赋值
                     * @return ResponseTimeout 是否已赋值
                     * 
                     */
                    bool ResponseTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Timeout for establishing a TCP connection to the origin server.</p><p>Valid values: [5, 120]</p><p>Unit: seconds</p><p>Default value: 5</p><p>After the node initiates a TCP connection to the origin server, if the origin server does not complete the response within the specified time, the connection establishment is determined to have timed out. This value only constrains the TCP connection establishment itself. The time to wait for the origin server response after the connection is established is controlled by ResponseTimeout.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * @return TCPConnectTimeout <p>Timeout for establishing a TCP connection to the origin server.</p><p>Valid values: [5, 120]</p><p>Unit: seconds</p><p>Default value: 5</p><p>After the node initiates a TCP connection to the origin server, if the origin server does not complete the response within the specified time, the connection establishment is determined to have timed out. This value only constrains the TCP connection establishment itself. The time to wait for the origin server response after the connection is established is controlled by ResponseTimeout.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * 
                     */
                    int64_t GetTCPConnectTimeout() const;

                    /**
                     * 设置<p>Timeout for establishing a TCP connection to the origin server.</p><p>Valid values: [5, 120]</p><p>Unit: seconds</p><p>Default value: 5</p><p>After the node initiates a TCP connection to the origin server, if the origin server does not complete the response within the specified time, the connection establishment is determined to have timed out. This value only constrains the TCP connection establishment itself. The time to wait for the origin server response after the connection is established is controlled by ResponseTimeout.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * @param _tCPConnectTimeout <p>Timeout for establishing a TCP connection to the origin server.</p><p>Valid values: [5, 120]</p><p>Unit: seconds</p><p>Default value: 5</p><p>After the node initiates a TCP connection to the origin server, if the origin server does not complete the response within the specified time, the connection establishment is determined to have timed out. This value only constrains the TCP connection establishment itself. The time to wait for the origin server response after the connection is established is controlled by ResponseTimeout.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * 
                     */
                    void SetTCPConnectTimeout(const int64_t& _tCPConnectTimeout);

                    /**
                     * 判断参数 TCPConnectTimeout 是否已赋值
                     * @return TCPConnectTimeout 是否已赋值
                     * 
                     */
                    bool TCPConnectTimeoutHasBeenSet() const;

                    /**
                     * 获取<p>Idle timeout for persistent connections to the origin server.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>After an origin-pull request is completed, the connection between the node and the origin server is returned to the connection pool and enters the idle state. If no new origin-pull request reuses this connection within the specified time, the node actively closes the connection. This parameter only applies to connections that directly connect to the origin server. Internal connections between EdgeOne nodes are not affected. This parameter only takes effect for HTTP/1.x connections. HTTP/2 and HTTP/3 (QUIC) connections are not affected. It is recommended that this value be smaller than the persistent connection timeout of the origin server (for example, the default keepalive_timeout of Nginx is 75 seconds). Otherwise, the node may reuse a connection that has been closed by the origin server, causing origin-pull failure or retries.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * @return KeepaliveTimeout <p>Idle timeout for persistent connections to the origin server.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>After an origin-pull request is completed, the connection between the node and the origin server is returned to the connection pool and enters the idle state. If no new origin-pull request reuses this connection within the specified time, the node actively closes the connection. This parameter only applies to connections that directly connect to the origin server. Internal connections between EdgeOne nodes are not affected. This parameter only takes effect for HTTP/1.x connections. HTTP/2 and HTTP/3 (QUIC) connections are not affected. It is recommended that this value be smaller than the persistent connection timeout of the origin server (for example, the default keepalive_timeout of Nginx is 75 seconds). Otherwise, the node may reuse a connection that has been closed by the origin server, causing origin-pull failure or retries.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * 
                     */
                    int64_t GetKeepaliveTimeout() const;

                    /**
                     * 设置<p>Idle timeout for persistent connections to the origin server.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>After an origin-pull request is completed, the connection between the node and the origin server is returned to the connection pool and enters the idle state. If no new origin-pull request reuses this connection within the specified time, the node actively closes the connection. This parameter only applies to connections that directly connect to the origin server. Internal connections between EdgeOne nodes are not affected. This parameter only takes effect for HTTP/1.x connections. HTTP/2 and HTTP/3 (QUIC) connections are not affected. It is recommended that this value be smaller than the persistent connection timeout of the origin server (for example, the default keepalive_timeout of Nginx is 75 seconds). Otherwise, the node may reuse a connection that has been closed by the origin server, causing origin-pull failure or retries.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * @param _keepaliveTimeout <p>Idle timeout for persistent connections to the origin server.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>After an origin-pull request is completed, the connection between the node and the origin server is returned to the connection pool and enters the idle state. If no new origin-pull request reuses this connection within the specified time, the node actively closes the connection. This parameter only applies to connections that directly connect to the origin server. Internal connections between EdgeOne nodes are not affected. This parameter only takes effect for HTTP/1.x connections. HTTP/2 and HTTP/3 (QUIC) connections are not affected. It is recommended that this value be smaller than the persistent connection timeout of the origin server (for example, the default keepalive_timeout of Nginx is 75 seconds). Otherwise, the node may reuse a connection that has been closed by the origin server, causing origin-pull failure or retries.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     * 
                     */
                    void SetKeepaliveTimeout(const int64_t& _keepaliveTimeout);

                    /**
                     * 判断参数 KeepaliveTimeout 是否已赋值
                     * @return KeepaliveTimeout 是否已赋值
                     * 
                     */
                    bool KeepaliveTimeoutHasBeenSet() const;

                private:

                    /**
                     * <p>HTTP response timeout.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>Default value: 15</p><p>The node starts timing after sending the request to the origin server. If no data is returned by the origin server within the specified time, a timeout is determined. After the response starts to be received, if the interval between two consecutive data receptions exceeds the specified value, a timeout is also determined. When the node uploads the request body to the origin server, the interval between two consecutive data transmissions is also limited by this value. This value does not limit the total duration of the entire response. As long as the origin server keeps returning data, large file downloads will not be interrupted.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     */
                    int64_t m_responseTimeout;
                    bool m_responseTimeoutHasBeenSet;

                    /**
                     * <p>Timeout for establishing a TCP connection to the origin server.</p><p>Valid values: [5, 120]</p><p>Unit: seconds</p><p>Default value: 5</p><p>After the node initiates a TCP connection to the origin server, if the origin server does not complete the response within the specified time, the connection establishment is determined to have timed out. This value only constrains the TCP connection establishment itself. The time to wait for the origin server response after the connection is established is controlled by ResponseTimeout.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     */
                    int64_t m_tCPConnectTimeout;
                    bool m_tCPConnectTimeoutHasBeenSet;

                    /**
                     * <p>Idle timeout for persistent connections to the origin server.</p><p>Valid values: [5, 600]</p><p>Unit: seconds</p><p>After an origin-pull request is completed, the connection between the node and the origin server is returned to the connection pool and enters the idle state. If no new origin-pull request reuses this connection within the specified time, the node actively closes the connection. This parameter only applies to connections that directly connect to the origin server. Internal connections between EdgeOne nodes are not affected. This parameter only takes effect for HTTP/1.x connections. HTTP/2 and HTTP/3 (QUIC) connections are not affected. It is recommended that this value be smaller than the persistent connection timeout of the origin server (for example, the default keepalive_timeout of Nginx is 75 seconds). Otherwise, the node may reuse a connection that has been closed by the origin server, causing origin-pull failure or retries.<br>Note: This parameter is not returned in the output when it is not set.</p>
                     */
                    int64_t m_keepaliveTimeout;
                    bool m_keepaliveTimeoutHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_HTTPUPSTREAMTIMEOUTPARAMETERS_H_
