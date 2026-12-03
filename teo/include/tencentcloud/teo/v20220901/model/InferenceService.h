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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCESERVICE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCESERVICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/InferenceContainerConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceResourceConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceAffinityConfig.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Information about the inference service.
                */
                class InferenceService : public AbstractModel
                {
                public:
                    InferenceService();
                    ~InferenceService() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Inference service ID.</p>
                     * @return ServiceId <p>Inference service ID.</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>Inference service ID.</p>
                     * @param _serviceId <p>Inference service ID.</p>
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>Inference service name.</p>
                     * @return Name <p>Inference service name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Inference service name.</p>
                     * @param _name <p>Inference service name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Model service listening port.</p><p>Value range: [1024, 9999]</p>
                     * @return ListenPort <p>Model service listening port.</p><p>Value range: [1024, 9999]</p>
                     * 
                     */
                    int64_t GetListenPort() const;

                    /**
                     * 设置<p>Model service listening port.</p><p>Value range: [1024, 9999]</p>
                     * @param _listenPort <p>Model service listening port.</p><p>Value range: [1024, 9999]</p>
                     * 
                     */
                    void SetListenPort(const int64_t& _listenPort);

                    /**
                     * 判断参数 ListenPort 是否已赋值
                     * @return ListenPort 是否已赋值
                     * 
                     */
                    bool ListenPortHasBeenSet() const;

                    /**
                     * 获取<p>List of request paths for the inference service. A maximum of 20 paths is supported.</p>
                     * @return RequestPaths <p>List of request paths for the inference service. A maximum of 20 paths is supported.</p>
                     * 
                     */
                    std::vector<std::string> GetRequestPaths() const;

                    /**
                     * 设置<p>List of request paths for the inference service. A maximum of 20 paths is supported.</p>
                     * @param _requestPaths <p>List of request paths for the inference service. A maximum of 20 paths is supported.</p>
                     * 
                     */
                    void SetRequestPaths(const std::vector<std::string>& _requestPaths);

                    /**
                     * 判断参数 RequestPaths 是否已赋值
                     * @return RequestPaths 是否已赋值
                     * 
                     */
                    bool RequestPathsHasBeenSet() const;

                    /**
                     * 获取<p>Container configuration of the inference service.</p>
                     * @return Containers <p>Container configuration of the inference service.</p>
                     * 
                     */
                    std::vector<InferenceContainerConfig> GetContainers() const;

                    /**
                     * 设置<p>Container configuration of the inference service.</p>
                     * @param _containers <p>Container configuration of the inference service.</p>
                     * 
                     */
                    void SetContainers(const std::vector<InferenceContainerConfig>& _containers);

                    /**
                     * 判断参数 Containers 是否已赋值
                     * @return Containers 是否已赋值
                     * 
                     */
                    bool ContainersHasBeenSet() const;

                    /**
                     * 获取<p>Resource configuration of the inference service.</p>
                     * @return ResourceConfig <p>Resource configuration of the inference service.</p>
                     * 
                     */
                    InferenceResourceConfig GetResourceConfig() const;

                    /**
                     * 设置<p>Resource configuration of the inference service.</p>
                     * @param _resourceConfig <p>Resource configuration of the inference service.</p>
                     * 
                     */
                    void SetResourceConfig(const InferenceResourceConfig& _resourceConfig);

                    /**
                     * 判断参数 ResourceConfig 是否已赋值
                     * @return ResourceConfig 是否已赋值
                     * 
                     */
                    bool ResourceConfigHasBeenSet() const;

                    /**
                     * 获取<p>Affinity configuration of the inference service.</p>
                     * @return AffinityConfig <p>Affinity configuration of the inference service.</p>
                     * 
                     */
                    InferenceAffinityConfig GetAffinityConfig() const;

                    /**
                     * 设置<p>Affinity configuration of the inference service.</p>
                     * @param _affinityConfig <p>Affinity configuration of the inference service.</p>
                     * 
                     */
                    void SetAffinityConfig(const InferenceAffinityConfig& _affinityConfig);

                    /**
                     * 判断参数 AffinityConfig 是否已赋值
                     * @return AffinityConfig 是否已赋值
                     * 
                     */
                    bool AffinityConfigHasBeenSet() const;

                    /**
                     * 获取<p>Inference service status, including the following: <li>Deploying: Deploying;</li><li>Running: Running;</li><li>Stopping: Stopping;</li><li>Stopped: Stopped;</li><li>Exception: Exception;</li><li>Banned: Banned.</li></p>
                     * @return Status <p>Inference service status, including the following: <li>Deploying: Deploying;</li><li>Running: Running;</li><li>Stopping: Stopping;</li><li>Stopped: Stopped;</li><li>Exception: Exception;</li><li>Banned: Banned.</li></p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Inference service status, including the following: <li>Deploying: Deploying;</li><li>Running: Running;</li><li>Stopping: Stopping;</li><li>Stopped: Stopped;</li><li>Exception: Exception;</li><li>Banned: Banned.</li></p>
                     * @param _status <p>Inference service status, including the following: <li>Deploying: Deploying;</li><li>Running: Running;</li><li>Stopping: Stopping;</li><li>Stopped: Stopped;</li><li>Exception: Exception;</li><li>Banned: Banned.</li></p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Scaling status. Valid values: <li>Normal: Running stably, with no ongoing scaling operations;</li><li>ScalingOut: Scaling out;</li><li>ScalingIn: Scaling in.</li></p>
                     * @return ScalingStatus <p>Scaling status. Valid values: <li>Normal: Running stably, with no ongoing scaling operations;</li><li>ScalingOut: Scaling out;</li><li>ScalingIn: Scaling in.</li></p>
                     * 
                     */
                    std::string GetScalingStatus() const;

                    /**
                     * 设置<p>Scaling status. Valid values: <li>Normal: Running stably, with no ongoing scaling operations;</li><li>ScalingOut: Scaling out;</li><li>ScalingIn: Scaling in.</li></p>
                     * @param _scalingStatus <p>Scaling status. Valid values: <li>Normal: Running stably, with no ongoing scaling operations;</li><li>ScalingOut: Scaling out;</li><li>ScalingIn: Scaling in.</li></p>
                     * 
                     */
                    void SetScalingStatus(const std::string& _scalingStatus);

                    /**
                     * 判断参数 ScalingStatus 是否已赋值
                     * @return ScalingStatus 是否已赋值
                     * 
                     */
                    bool ScalingStatusHasBeenSet() const;

                    /**
                     * 获取<p>Number of currently running instances.</p>
                     * @return CurrentInstanceCount <p>Number of currently running instances.</p>
                     * 
                     */
                    int64_t GetCurrentInstanceCount() const;

                    /**
                     * 设置<p>Number of currently running instances.</p>
                     * @param _currentInstanceCount <p>Number of currently running instances.</p>
                     * 
                     */
                    void SetCurrentInstanceCount(const int64_t& _currentInstanceCount);

                    /**
                     * 判断参数 CurrentInstanceCount 是否已赋值
                     * @return CurrentInstanceCount 是否已赋值
                     * 
                     */
                    bool CurrentInstanceCountHasBeenSet() const;

                    /**
                     * 获取<p>Inference access address. You can access the underlying model for inference through this link.</p>
                     * @return InferenceURL <p>Inference access address. You can access the underlying model for inference through this link.</p>
                     * 
                     */
                    std::string GetInferenceURL() const;

                    /**
                     * 设置<p>Inference access address. You can access the underlying model for inference through this link.</p>
                     * @param _inferenceURL <p>Inference access address. You can access the underlying model for inference through this link.</p>
                     * 
                     */
                    void SetInferenceURL(const std::string& _inferenceURL);

                    /**
                     * 判断参数 InferenceURL 是否已赋值
                     * @return InferenceURL 是否已赋值
                     * 
                     */
                    bool InferenceURLHasBeenSet() const;

                    /**
                     * 获取<p>Creation time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * @return CreateTime <p>Creation time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * @param _createTime <p>Creation time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Last modified time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * @return UpdateTime <p>Last modified time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Last modified time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * @param _updateTime <p>Last modified time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Inference service ID.</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * <p>Inference service name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Model service listening port.</p><p>Value range: [1024, 9999]</p>
                     */
                    int64_t m_listenPort;
                    bool m_listenPortHasBeenSet;

                    /**
                     * <p>List of request paths for the inference service. A maximum of 20 paths is supported.</p>
                     */
                    std::vector<std::string> m_requestPaths;
                    bool m_requestPathsHasBeenSet;

                    /**
                     * <p>Container configuration of the inference service.</p>
                     */
                    std::vector<InferenceContainerConfig> m_containers;
                    bool m_containersHasBeenSet;

                    /**
                     * <p>Resource configuration of the inference service.</p>
                     */
                    InferenceResourceConfig m_resourceConfig;
                    bool m_resourceConfigHasBeenSet;

                    /**
                     * <p>Affinity configuration of the inference service.</p>
                     */
                    InferenceAffinityConfig m_affinityConfig;
                    bool m_affinityConfigHasBeenSet;

                    /**
                     * <p>Inference service status, including the following: <li>Deploying: Deploying;</li><li>Running: Running;</li><li>Stopping: Stopping;</li><li>Stopped: Stopped;</li><li>Exception: Exception;</li><li>Banned: Banned.</li></p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Scaling status. Valid values: <li>Normal: Running stably, with no ongoing scaling operations;</li><li>ScalingOut: Scaling out;</li><li>ScalingIn: Scaling in.</li></p>
                     */
                    std::string m_scalingStatus;
                    bool m_scalingStatusHasBeenSet;

                    /**
                     * <p>Number of currently running instances.</p>
                     */
                    int64_t m_currentInstanceCount;
                    bool m_currentInstanceCountHasBeenSet;

                    /**
                     * <p>Inference access address. You can access the underlying model for inference through this link.</p>
                     */
                    std::string m_inferenceURL;
                    bool m_inferenceURLHasBeenSet;

                    /**
                     * <p>Creation time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Last modified time, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCESERVICE_H_
