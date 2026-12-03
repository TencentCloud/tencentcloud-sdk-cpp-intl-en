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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbeHTTPGetConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbeTCPSocketConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceProbeGRPCConfig.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Inference probe.
                */
                class InferenceProbe : public AbstractModel
                {
                public:
                    InferenceProbe();
                    ~InferenceProbe() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Probe check type.</p><p>Valid values:</p><ul><li>HTTPGet: HTTP GET check</li><li>TCPSocket: TCP socket check</li><li>GRPC: GRPC check</li></ul><p>Default value: HTTPGet</p>
                     * @return ProbeType <p>Probe check type.</p><p>Valid values:</p><ul><li>HTTPGet: HTTP GET check</li><li>TCPSocket: TCP socket check</li><li>GRPC: GRPC check</li></ul><p>Default value: HTTPGet</p>
                     * 
                     */
                    std::string GetProbeType() const;

                    /**
                     * 设置<p>Probe check type.</p><p>Valid values:</p><ul><li>HTTPGet: HTTP GET check</li><li>TCPSocket: TCP socket check</li><li>GRPC: GRPC check</li></ul><p>Default value: HTTPGet</p>
                     * @param _probeType <p>Probe check type.</p><p>Valid values:</p><ul><li>HTTPGet: HTTP GET check</li><li>TCPSocket: TCP socket check</li><li>GRPC: GRPC check</li></ul><p>Default value: HTTPGet</p>
                     * 
                     */
                    void SetProbeType(const std::string& _probeType);

                    /**
                     * 判断参数 ProbeType 是否已赋值
                     * @return ProbeType 是否已赋值
                     * 
                     */
                    bool ProbeTypeHasBeenSet() const;

                    /**
                     * 获取<p>HTTP GET request check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>HTTPGet</code>.</p><p> The probe is considered healthy when the HTTP response status code is greater than or equal to 200 and less than 400.</p>
                     * @return HTTPGet <p>HTTP GET request check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>HTTPGet</code>.</p><p> The probe is considered healthy when the HTTP response status code is greater than or equal to 200 and less than 400.</p>
                     * 
                     */
                    InferenceProbeHTTPGetConfig GetHTTPGet() const;

                    /**
                     * 设置<p>HTTP GET request check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>HTTPGet</code>.</p><p> The probe is considered healthy when the HTTP response status code is greater than or equal to 200 and less than 400.</p>
                     * @param _hTTPGet <p>HTTP GET request check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>HTTPGet</code>.</p><p> The probe is considered healthy when the HTTP response status code is greater than or equal to 200 and less than 400.</p>
                     * 
                     */
                    void SetHTTPGet(const InferenceProbeHTTPGetConfig& _hTTPGet);

                    /**
                     * 判断参数 HTTPGet 是否已赋值
                     * @return HTTPGet 是否已赋值
                     * 
                     */
                    bool HTTPGetHasBeenSet() const;

                    /**
                     * 获取<p>TCP socket check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>TCPSocket</code>.</p><p>The probe is considered healthy when a TCP connection is successfully established.</p>
                     * @return TCPSocket <p>TCP socket check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>TCPSocket</code>.</p><p>The probe is considered healthy when a TCP connection is successfully established.</p>
                     * 
                     */
                    InferenceProbeTCPSocketConfig GetTCPSocket() const;

                    /**
                     * 设置<p>TCP socket check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>TCPSocket</code>.</p><p>The probe is considered healthy when a TCP connection is successfully established.</p>
                     * @param _tCPSocket <p>TCP socket check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>TCPSocket</code>.</p><p>The probe is considered healthy when a TCP connection is successfully established.</p>
                     * 
                     */
                    void SetTCPSocket(const InferenceProbeTCPSocketConfig& _tCPSocket);

                    /**
                     * 判断参数 TCPSocket 是否已赋值
                     * @return TCPSocket 是否已赋值
                     * 
                     */
                    bool TCPSocketHasBeenSet() const;

                    /**
                     * 获取<p>GRPC check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>GRPC</code>.</p><p>Calls the gRPC health check API. The probe is considered healthy when the response <code>status</code> is <code>SERVING</code>.</p>
                     * @return GRPC <p>GRPC check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>GRPC</code>.</p><p>Calls the gRPC health check API. The probe is considered healthy when the response <code>status</code> is <code>SERVING</code>.</p>
                     * 
                     */
                    InferenceProbeGRPCConfig GetGRPC() const;

                    /**
                     * 设置<p>GRPC check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>GRPC</code>.</p><p>Calls the gRPC health check API. The probe is considered healthy when the response <code>status</code> is <code>SERVING</code>.</p>
                     * @param _gRPC <p>GRPC check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>GRPC</code>.</p><p>Calls the gRPC health check API. The probe is considered healthy when the response <code>status</code> is <code>SERVING</code>.</p>
                     * 
                     */
                    void SetGRPC(const InferenceProbeGRPCConfig& _gRPC);

                    /**
                     * 判断参数 GRPC 是否已赋值
                     * @return GRPC 是否已赋值
                     * 
                     */
                    bool GRPCHasBeenSet() const;

                    /**
                     * 获取<p>Initial delay time.</p><p>Valid range: [0, 600]</p><p>Unit: Seconds</p><p>Default value: 0</p>
                     * @return InitialDelaySeconds <p>Initial delay time.</p><p>Valid range: [0, 600]</p><p>Unit: Seconds</p><p>Default value: 0</p>
                     * 
                     */
                    int64_t GetInitialDelaySeconds() const;

                    /**
                     * 设置<p>Initial delay time.</p><p>Valid range: [0, 600]</p><p>Unit: Seconds</p><p>Default value: 0</p>
                     * @param _initialDelaySeconds <p>Initial delay time.</p><p>Valid range: [0, 600]</p><p>Unit: Seconds</p><p>Default value: 0</p>
                     * 
                     */
                    void SetInitialDelaySeconds(const int64_t& _initialDelaySeconds);

                    /**
                     * 判断参数 InitialDelaySeconds 是否已赋值
                     * @return InitialDelaySeconds 是否已赋值
                     * 
                     */
                    bool InitialDelaySecondsHasBeenSet() const;

                    /**
                     * 获取<p>Probe interval.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 10</p>
                     * @return PeriodSeconds <p>Probe interval.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 10</p>
                     * 
                     */
                    int64_t GetPeriodSeconds() const;

                    /**
                     * 设置<p>Probe interval.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 10</p>
                     * @param _periodSeconds <p>Probe interval.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 10</p>
                     * 
                     */
                    void SetPeriodSeconds(const int64_t& _periodSeconds);

                    /**
                     * 判断参数 PeriodSeconds 是否已赋值
                     * @return PeriodSeconds 是否已赋值
                     * 
                     */
                    bool PeriodSecondsHasBeenSet() const;

                    /**
                     * 获取<p>Probe timeout.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 1</p>
                     * @return TimeoutSeconds <p>Probe timeout.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 1</p>
                     * 
                     */
                    int64_t GetTimeoutSeconds() const;

                    /**
                     * 设置<p>Probe timeout.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 1</p>
                     * @param _timeoutSeconds <p>Probe timeout.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 1</p>
                     * 
                     */
                    void SetTimeoutSeconds(const int64_t& _timeoutSeconds);

                    /**
                     * 判断参数 TimeoutSeconds 是否已赋值
                     * @return TimeoutSeconds 是否已赋值
                     * 
                     */
                    bool TimeoutSecondsHasBeenSet() const;

                    /**
                     * 获取<p>Probe success threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 1</p><p>The value is fixed at 1 for startup probes and liveness probes.</p>
                     * @return SuccessThreshold <p>Probe success threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 1</p><p>The value is fixed at 1 for startup probes and liveness probes.</p>
                     * 
                     */
                    int64_t GetSuccessThreshold() const;

                    /**
                     * 设置<p>Probe success threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 1</p><p>The value is fixed at 1 for startup probes and liveness probes.</p>
                     * @param _successThreshold <p>Probe success threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 1</p><p>The value is fixed at 1 for startup probes and liveness probes.</p>
                     * 
                     */
                    void SetSuccessThreshold(const int64_t& _successThreshold);

                    /**
                     * 判断参数 SuccessThreshold 是否已赋值
                     * @return SuccessThreshold 是否已赋值
                     * 
                     */
                    bool SuccessThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Probe failure threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 3</p>
                     * @return FailureThreshold <p>Probe failure threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 3</p>
                     * 
                     */
                    int64_t GetFailureThreshold() const;

                    /**
                     * 设置<p>Probe failure threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 3</p>
                     * @param _failureThreshold <p>Probe failure threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 3</p>
                     * 
                     */
                    void SetFailureThreshold(const int64_t& _failureThreshold);

                    /**
                     * 判断参数 FailureThreshold 是否已赋值
                     * @return FailureThreshold 是否已赋值
                     * 
                     */
                    bool FailureThresholdHasBeenSet() const;

                private:

                    /**
                     * <p>Probe check type.</p><p>Valid values:</p><ul><li>HTTPGet: HTTP GET check</li><li>TCPSocket: TCP socket check</li><li>GRPC: GRPC check</li></ul><p>Default value: HTTPGet</p>
                     */
                    std::string m_probeType;
                    bool m_probeTypeHasBeenSet;

                    /**
                     * <p>HTTP GET request check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>HTTPGet</code>.</p><p> The probe is considered healthy when the HTTP response status code is greater than or equal to 200 and less than 400.</p>
                     */
                    InferenceProbeHTTPGetConfig m_hTTPGet;
                    bool m_hTTPGetHasBeenSet;

                    /**
                     * <p>TCP socket check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>TCPSocket</code>.</p><p>The probe is considered healthy when a TCP connection is successfully established.</p>
                     */
                    InferenceProbeTCPSocketConfig m_tCPSocket;
                    bool m_tCPSocketHasBeenSet;

                    /**
                     * <p>GRPC check configuration.</p><p>Input parameter restriction: required when <code>ProbeType</code> is set to <code>GRPC</code>.</p><p>Calls the gRPC health check API. The probe is considered healthy when the response <code>status</code> is <code>SERVING</code>.</p>
                     */
                    InferenceProbeGRPCConfig m_gRPC;
                    bool m_gRPCHasBeenSet;

                    /**
                     * <p>Initial delay time.</p><p>Valid range: [0, 600]</p><p>Unit: Seconds</p><p>Default value: 0</p>
                     */
                    int64_t m_initialDelaySeconds;
                    bool m_initialDelaySecondsHasBeenSet;

                    /**
                     * <p>Probe interval.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 10</p>
                     */
                    int64_t m_periodSeconds;
                    bool m_periodSecondsHasBeenSet;

                    /**
                     * <p>Probe timeout.</p><p>Valid range: [1, 120]</p><p>Unit: Seconds</p><p>Default value: 1</p>
                     */
                    int64_t m_timeoutSeconds;
                    bool m_timeoutSecondsHasBeenSet;

                    /**
                     * <p>Probe success threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 1</p><p>The value is fixed at 1 for startup probes and liveness probes.</p>
                     */
                    int64_t m_successThreshold;
                    bool m_successThresholdHasBeenSet;

                    /**
                     * <p>Probe failure threshold.</p><p>Valid range: [1, 120]</p><p>Unit: Times</p><p>Default value: 3</p>
                     */
                    int64_t m_failureThreshold;
                    bool m_failureThresholdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBE_H_
