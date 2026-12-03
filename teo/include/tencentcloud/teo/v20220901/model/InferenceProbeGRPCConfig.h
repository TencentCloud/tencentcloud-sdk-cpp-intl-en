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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBEGRPCCONFIG_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBEGRPCCONFIG_H_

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
                * Configuration of the gRPC check for the inference probe.
                */
                class InferenceProbeGRPCConfig : public AbstractModel
                {
                public:
                    InferenceProbeGRPCConfig();
                    ~InferenceProbeGRPCConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Probe port</p><p>Default value: 0</p><p>If this parameter is left empty or set to <code>0</code>, the service <code>ListenPort</code> is used. If specified, the valid port range is <code>[1024, 9999]</code>.</p>
                     * @return Port <p>Probe port</p><p>Default value: 0</p><p>If this parameter is left empty or set to <code>0</code>, the service <code>ListenPort</code> is used. If specified, the valid port range is <code>[1024, 9999]</code>.</p>
                     * 
                     */
                    int64_t GetPort() const;

                    /**
                     * 设置<p>Probe port</p><p>Default value: 0</p><p>If this parameter is left empty or set to <code>0</code>, the service <code>ListenPort</code> is used. If specified, the valid port range is <code>[1024, 9999]</code>.</p>
                     * @param _port <p>Probe port</p><p>Default value: 0</p><p>If this parameter is left empty or set to <code>0</code>, the service <code>ListenPort</code> is used. If specified, the valid port range is <code>[1024, 9999]</code>.</p>
                     * 
                     */
                    void SetPort(const int64_t& _port);

                    /**
                     * 判断参数 Port 是否已赋值
                     * @return Port 是否已赋值
                     * 
                     */
                    bool PortHasBeenSet() const;

                    /**
                     * 获取<p>Probe service name.</p><p>Input limit: Up to 256 characters.</p><p>If not specified, the default behavior defined by gRPC is used.</p>
                     * @return Service <p>Probe service name.</p><p>Input limit: Up to 256 characters.</p><p>If not specified, the default behavior defined by gRPC is used.</p>
                     * 
                     */
                    std::string GetService() const;

                    /**
                     * 设置<p>Probe service name.</p><p>Input limit: Up to 256 characters.</p><p>If not specified, the default behavior defined by gRPC is used.</p>
                     * @param _service <p>Probe service name.</p><p>Input limit: Up to 256 characters.</p><p>If not specified, the default behavior defined by gRPC is used.</p>
                     * 
                     */
                    void SetService(const std::string& _service);

                    /**
                     * 判断参数 Service 是否已赋值
                     * @return Service 是否已赋值
                     * 
                     */
                    bool ServiceHasBeenSet() const;

                private:

                    /**
                     * <p>Probe port</p><p>Default value: 0</p><p>If this parameter is left empty or set to <code>0</code>, the service <code>ListenPort</code> is used. If specified, the valid port range is <code>[1024, 9999]</code>.</p>
                     */
                    int64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * <p>Probe service name.</p><p>Input limit: Up to 256 characters.</p><p>If not specified, the default behavior defined by gRPC is used.</p>
                     */
                    std::string m_service;
                    bool m_serviceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCEPROBEGRPCCONFIG_H_
