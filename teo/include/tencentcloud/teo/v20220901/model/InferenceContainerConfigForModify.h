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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCECONTAINERCONFIGFORMODIFY_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCECONTAINERCONFIGFORMODIFY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/InferenceTCRRepositoryConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceEnvironmentVariable.h>
#include <tencentcloud/teo/v20220901/model/InferenceHealthCheckConfig.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Modification parameters for the inference service container configuration.
                */
                class InferenceContainerConfigForModify : public AbstractModel
                {
                public:
                    InferenceContainerConfigForModify();
                    ~InferenceContainerConfigForModify() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Image type. Valid values: <li>TCR: Image from Tencent Cloud Container Registry.</li></p>
                     * @return ImageType <p>Image type. Valid values: <li>TCR: Image from Tencent Cloud Container Registry.</li></p>
                     * 
                     */
                    std::string GetImageType() const;

                    /**
                     * 设置<p>Image type. Valid values: <li>TCR: Image from Tencent Cloud Container Registry.</li></p>
                     * @param _imageType <p>Image type. Valid values: <li>TCR: Image from Tencent Cloud Container Registry.</li></p>
                     * 
                     */
                    void SetImageType(const std::string& _imageType);

                    /**
                     * 判断参数 ImageType 是否已赋值
                     * @return ImageType 是否已赋值
                     * 
                     */
                    bool ImageTypeHasBeenSet() const;

                    /**
                     * 获取<p>TCR image repository information. Required when ImageType is TCR.</p>
                     * @return TcrRepositoryConfig <p>TCR image repository information. Required when ImageType is TCR.</p>
                     * 
                     */
                    InferenceTCRRepositoryConfig GetTcrRepositoryConfig() const;

                    /**
                     * 设置<p>TCR image repository information. Required when ImageType is TCR.</p>
                     * @param _tcrRepositoryConfig <p>TCR image repository information. Required when ImageType is TCR.</p>
                     * 
                     */
                    void SetTcrRepositoryConfig(const InferenceTCRRepositoryConfig& _tcrRepositoryConfig);

                    /**
                     * 判断参数 TcrRepositoryConfig 是否已赋值
                     * @return TcrRepositoryConfig 是否已赋值
                     * 
                     */
                    bool TcrRepositoryConfigHasBeenSet() const;

                    /**
                     * 获取<p>Command executed at container startup. If not specified, the Entrypoint/CMD of the image is used by default. A maximum of 1024 characters is supported.</p>
                     * @return StartupCommand <p>Command executed at container startup. If not specified, the Entrypoint/CMD of the image is used by default. A maximum of 1024 characters is supported.</p>
                     * 
                     */
                    std::string GetStartupCommand() const;

                    /**
                     * 设置<p>Command executed at container startup. If not specified, the Entrypoint/CMD of the image is used by default. A maximum of 1024 characters is supported.</p>
                     * @param _startupCommand <p>Command executed at container startup. If not specified, the Entrypoint/CMD of the image is used by default. A maximum of 1024 characters is supported.</p>
                     * 
                     */
                    void SetStartupCommand(const std::string& _startupCommand);

                    /**
                     * 判断参数 StartupCommand 是否已赋值
                     * @return StartupCommand 是否已赋值
                     * 
                     */
                    bool StartupCommandHasBeenSet() const;

                    /**
                     * 获取<p>Environment variables for the container runtime. A maximum of 50 variables is supported.</p>
                     * @return EnvironmentVariables <p>Environment variables for the container runtime. A maximum of 50 variables is supported.</p>
                     * 
                     */
                    std::vector<InferenceEnvironmentVariable> GetEnvironmentVariables() const;

                    /**
                     * 设置<p>Environment variables for the container runtime. A maximum of 50 variables is supported.</p>
                     * @param _environmentVariables <p>Environment variables for the container runtime. A maximum of 50 variables is supported.</p>
                     * 
                     */
                    void SetEnvironmentVariables(const std::vector<InferenceEnvironmentVariable>& _environmentVariables);

                    /**
                     * 判断参数 EnvironmentVariables 是否已赋值
                     * @return EnvironmentVariables 是否已赋值
                     * 
                     */
                    bool EnvironmentVariablesHasBeenSet() const;

                    /**
                     * 获取<p>Container health check configuration.</p>
                     * @return HealthCheckConfig <p>Container health check configuration.</p>
                     * 
                     */
                    InferenceHealthCheckConfig GetHealthCheckConfig() const;

                    /**
                     * 设置<p>Container health check configuration.</p>
                     * @param _healthCheckConfig <p>Container health check configuration.</p>
                     * 
                     */
                    void SetHealthCheckConfig(const InferenceHealthCheckConfig& _healthCheckConfig);

                    /**
                     * 判断参数 HealthCheckConfig 是否已赋值
                     * @return HealthCheckConfig 是否已赋值
                     * 
                     */
                    bool HealthCheckConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Image type. Valid values: <li>TCR: Image from Tencent Cloud Container Registry.</li></p>
                     */
                    std::string m_imageType;
                    bool m_imageTypeHasBeenSet;

                    /**
                     * <p>TCR image repository information. Required when ImageType is TCR.</p>
                     */
                    InferenceTCRRepositoryConfig m_tcrRepositoryConfig;
                    bool m_tcrRepositoryConfigHasBeenSet;

                    /**
                     * <p>Command executed at container startup. If not specified, the Entrypoint/CMD of the image is used by default. A maximum of 1024 characters is supported.</p>
                     */
                    std::string m_startupCommand;
                    bool m_startupCommandHasBeenSet;

                    /**
                     * <p>Environment variables for the container runtime. A maximum of 50 variables is supported.</p>
                     */
                    std::vector<InferenceEnvironmentVariable> m_environmentVariables;
                    bool m_environmentVariablesHasBeenSet;

                    /**
                     * <p>Container health check configuration.</p>
                     */
                    InferenceHealthCheckConfig m_healthCheckConfig;
                    bool m_healthCheckConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCECONTAINERCONFIGFORMODIFY_H_
