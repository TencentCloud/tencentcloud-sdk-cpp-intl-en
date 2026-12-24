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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_KONGUPSTREAMINFO_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_KONGUPSTREAMINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/KongTarget.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Backend configuration of the service.
                */
                class KongUpstreamInfo : public AbstractModel
                {
                public:
                    KongUpstreamInfo();
                    ~KongUpstreamInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Load balancing algorithm. Default value: round-robin. Other supported values: least-connections and consisten_hashing.
                     * @return Algorithm Load balancing algorithm. Default value: round-robin. Other supported values: least-connections and consisten_hashing.
                     * 
                     */
                    std::string GetAlgorithm() const;

                    /**
                     * 设置Load balancing algorithm. Default value: round-robin. Other supported values: least-connections and consisten_hashing.
                     * @param _algorithm Load balancing algorithm. Default value: round-robin. Other supported values: least-connections and consisten_hashing.
                     * 
                     */
                    void SetAlgorithm(const std::string& _algorithm);

                    /**
                     * 判断参数 Algorithm 是否已赋值
                     * @return Algorithm 是否已赋值
                     * 
                     */
                    bool AlgorithmHasBeenSet() const;

                    /**
                     * 获取Port of the CVM AS group.
                     * @return AutoScalingCvmPort Port of the CVM AS group.
                     * 
                     */
                    uint64_t GetAutoScalingCvmPort() const;

                    /**
                     * 设置Port of the CVM AS group.
                     * @param _autoScalingCvmPort Port of the CVM AS group.
                     * 
                     */
                    void SetAutoScalingCvmPort(const uint64_t& _autoScalingCvmPort);

                    /**
                     * 判断参数 AutoScalingCvmPort 是否已赋值
                     * @return AutoScalingCvmPort 是否已赋值
                     * 
                     */
                    bool AutoScalingCvmPortHasBeenSet() const;

                    /**
                     * 获取ID of the CVM AS group.
                     * @return AutoScalingGroupID ID of the CVM AS group.
                     * 
                     */
                    std::string GetAutoScalingGroupID() const;

                    /**
                     * 设置ID of the CVM AS group.
                     * @param _autoScalingGroupID ID of the CVM AS group.
                     * 
                     */
                    void SetAutoScalingGroupID(const std::string& _autoScalingGroupID);

                    /**
                     * 判断参数 AutoScalingGroupID 是否已赋值
                     * @return AutoScalingGroupID 是否已赋值
                     * 
                     */
                    bool AutoScalingGroupIDHasBeenSet() const;

                    /**
                     * 获取Lifecycle hook status of the CVM AS group.
                     * @return AutoScalingHookStatus Lifecycle hook status of the CVM AS group.
                     * 
                     */
                    std::string GetAutoScalingHookStatus() const;

                    /**
                     * 设置Lifecycle hook status of the CVM AS group.
                     * @param _autoScalingHookStatus Lifecycle hook status of the CVM AS group.
                     * 
                     */
                    void SetAutoScalingHookStatus(const std::string& _autoScalingHookStatus);

                    /**
                     * 判断参数 AutoScalingHookStatus 是否已赋值
                     * @return AutoScalingHookStatus 是否已赋值
                     * 
                     */
                    bool AutoScalingHookStatusHasBeenSet() const;

                    /**
                     * 获取Status of the CVM TAT command used by the CVM AS group.
                     * @return AutoScalingTatCmdStatus Status of the CVM TAT command used by the CVM AS group.
                     * 
                     */
                    std::string GetAutoScalingTatCmdStatus() const;

                    /**
                     * 设置Status of the CVM TAT command used by the CVM AS group.
                     * @param _autoScalingTatCmdStatus Status of the CVM TAT command used by the CVM AS group.
                     * 
                     */
                    void SetAutoScalingTatCmdStatus(const std::string& _autoScalingTatCmdStatus);

                    /**
                     * 判断参数 AutoScalingTatCmdStatus 是否已赋值
                     * @return AutoScalingTatCmdStatus 是否已赋值
                     * 
                     */
                    bool AutoScalingTatCmdStatusHasBeenSet() const;

                    /**
                     * 获取upstream health status. Valid values: HEALTHY, UNHEALTHY, HEALTHCHECKS_OFF, and NONE.
                     * @return HealthStatus upstream health status. Valid values: HEALTHY, UNHEALTHY, HEALTHCHECKS_OFF, and NONE.
                     * 
                     */
                    std::string GetHealthStatus() const;

                    /**
                     * 设置upstream health status. Valid values: HEALTHY, UNHEALTHY, HEALTHCHECKS_OFF, and NONE.
                     * @param _healthStatus upstream health status. Valid values: HEALTHY, UNHEALTHY, HEALTHCHECKS_OFF, and NONE.
                     * 
                     */
                    void SetHealthStatus(const std::string& _healthStatus);

                    /**
                     * 判断参数 HealthStatus 是否已赋值
                     * @return HealthStatus 是否已赋值
                     * 
                     */
                    bool HealthStatusHasBeenSet() const;

                    /**
                     * 获取IP or domain name.
                     * @return Host IP or domain name.
                     * 
                     */
                    std::string GetHost() const;

                    /**
                     * 设置IP or domain name.
                     * @param _host IP or domain name.
                     * 
                     */
                    void SetHost(const std::string& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取Namespace.
                     * @return Namespace Namespace.
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置Namespace.
                     * @param _namespace Namespace.
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取Port.
                     * @return Port Port.
                     * 
                     */
                    int64_t GetPort() const;

                    /**
                     * 设置Port.
                     * @param _port Port.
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
                     * 获取Exact type of the service source. Pass in the type when creating a service source.
                     * @return RealSourceType Exact type of the service source. Pass in the type when creating a service source.
                     * 
                     */
                    std::string GetRealSourceType() const;

                    /**
                     * 设置Exact type of the service source. Pass in the type when creating a service source.
                     * @param _realSourceType Exact type of the service source. Pass in the type when creating a service source.
                     * 
                     */
                    void SetRealSourceType(const std::string& _realSourceType);

                    /**
                     * 判断参数 RealSourceType 是否已赋值
                     * @return RealSourceType 是否已赋值
                     * 
                     */
                    bool RealSourceTypeHasBeenSet() const;

                    /**
                     * 获取Indicates whether CAM authentication is enabled for SCF. If this parameter is not specified, CAM authentication is enabled by default (true).
                     * @return ScfCamAuthEnable Indicates whether CAM authentication is enabled for SCF. If this parameter is not specified, CAM authentication is enabled by default (true).
                     * 
                     */
                    bool GetScfCamAuthEnable() const;

                    /**
                     * 设置Indicates whether CAM authentication is enabled for SCF. If this parameter is not specified, CAM authentication is enabled by default (true).
                     * @param _scfCamAuthEnable Indicates whether CAM authentication is enabled for SCF. If this parameter is not specified, CAM authentication is enabled by default (true).
                     * 
                     */
                    void SetScfCamAuthEnable(const bool& _scfCamAuthEnable);

                    /**
                     * 判断参数 ScfCamAuthEnable 是否已赋值
                     * @return ScfCamAuthEnable 是否已赋值
                     * 
                     */
                    bool ScfCamAuthEnableHasBeenSet() const;

                    /**
                     * 获取Indicates whether Base64 encoding is enabled for SCF. The default value is false.
                     * @return ScfIsBase64Encoded Indicates whether Base64 encoding is enabled for SCF. The default value is false.
                     * 
                     */
                    bool GetScfIsBase64Encoded() const;

                    /**
                     * 设置Indicates whether Base64 encoding is enabled for SCF. The default value is false.
                     * @param _scfIsBase64Encoded Indicates whether Base64 encoding is enabled for SCF. The default value is false.
                     * 
                     */
                    void SetScfIsBase64Encoded(const bool& _scfIsBase64Encoded);

                    /**
                     * 判断参数 ScfIsBase64Encoded 是否已赋值
                     * @return ScfIsBase64Encoded 是否已赋值
                     * 
                     */
                    bool ScfIsBase64EncodedHasBeenSet() const;

                    /**
                     * 获取Indicates whether response integration is enabled for SCF. The default value is false.
                     * @return ScfIsIntegratedResponse Indicates whether response integration is enabled for SCF. The default value is false.
                     * 
                     */
                    bool GetScfIsIntegratedResponse() const;

                    /**
                     * 设置Indicates whether response integration is enabled for SCF. The default value is false.
                     * @param _scfIsIntegratedResponse Indicates whether response integration is enabled for SCF. The default value is false.
                     * 
                     */
                    void SetScfIsIntegratedResponse(const bool& _scfIsIntegratedResponse);

                    /**
                     * 判断参数 ScfIsIntegratedResponse 是否已赋值
                     * @return ScfIsIntegratedResponse 是否已赋值
                     * 
                     */
                    bool ScfIsIntegratedResponseHasBeenSet() const;

                    /**
                     * 获取SCF function name.
                     * @return ScfLambdaName SCF function name.
                     * 
                     */
                    std::string GetScfLambdaName() const;

                    /**
                     * 设置SCF function name.
                     * @param _scfLambdaName SCF function name.
                     * 
                     */
                    void SetScfLambdaName(const std::string& _scfLambdaName);

                    /**
                     * 判断参数 ScfLambdaName 是否已赋值
                     * @return ScfLambdaName 是否已赋值
                     * 
                     */
                    bool ScfLambdaNameHasBeenSet() const;

                    /**
                     * 获取SCF function version.
                     * @return ScfLambdaQualifier SCF function version.
                     * 
                     */
                    std::string GetScfLambdaQualifier() const;

                    /**
                     * 设置SCF function version.
                     * @param _scfLambdaQualifier SCF function version.
                     * 
                     */
                    void SetScfLambdaQualifier(const std::string& _scfLambdaQualifier);

                    /**
                     * 判断参数 ScfLambdaQualifier 是否已赋值
                     * @return ScfLambdaQualifier 是否已赋值
                     * 
                     */
                    bool ScfLambdaQualifierHasBeenSet() const;

                    /**
                     * 获取SCF function namespace.
                     * @return ScfNamespace SCF function namespace.
                     * 
                     */
                    std::string GetScfNamespace() const;

                    /**
                     * 设置SCF function namespace.
                     * @param _scfNamespace SCF function namespace.
                     * 
                     */
                    void SetScfNamespace(const std::string& _scfNamespace);

                    /**
                     * 判断参数 ScfNamespace 是否已赋值
                     * @return ScfNamespace 是否已赋值
                     * 
                     */
                    bool ScfNamespaceHasBeenSet() const;

                    /**
                     * 获取SCF function type.
                     * @return ScfType SCF function type.
                     * 
                     */
                    std::string GetScfType() const;

                    /**
                     * 设置SCF function type.
                     * @param _scfType SCF function type.
                     * 
                     */
                    void SetScfType(const std::string& _scfType);

                    /**
                     * 判断参数 ScfType 是否已赋值
                     * @return ScfType 是否已赋值
                     * 
                     */
                    bool ScfTypeHasBeenSet() const;

                    /**
                     * 获取Name of the service in the registry or Kubernetes.
                     * @return ServiceName Name of the service in the registry or Kubernetes.
                     * 
                     */
                    std::string GetServiceName() const;

                    /**
                     * 设置Name of the service in the registry or Kubernetes.
                     * @param _serviceName Name of the service in the registry or Kubernetes.
                     * 
                     */
                    void SetServiceName(const std::string& _serviceName);

                    /**
                     * 判断参数 ServiceName 是否已赋值
                     * @return ServiceName 是否已赋值
                     * 
                     */
                    bool ServiceNameHasBeenSet() const;

                    /**
                     * 获取Cold start time, in seconds.
                     * @return SlowStart Cold start time, in seconds.
                     * 
                     */
                    int64_t GetSlowStart() const;

                    /**
                     * 设置Cold start time, in seconds.
                     * @param _slowStart Cold start time, in seconds.
                     * 
                     */
                    void SetSlowStart(const int64_t& _slowStart);

                    /**
                     * 判断参数 SlowStart 是否已赋值
                     * @return SlowStart 是否已赋值
                     * 
                     */
                    bool SlowStartHasBeenSet() const;

                    /**
                     * 获取Service source ID.
                     * @return SourceID Service source ID.
                     * 
                     */
                    std::string GetSourceID() const;

                    /**
                     * 设置Service source ID.
                     * @param _sourceID Service source ID.
                     * 
                     */
                    void SetSourceID(const std::string& _sourceID);

                    /**
                     * 判断参数 SourceID 是否已赋值
                     * @return SourceID 是否已赋值
                     * 
                     */
                    bool SourceIDHasBeenSet() const;

                    /**
                     * 获取Name of the service source.
                     * @return SourceName Name of the service source.
                     * 
                     */
                    std::string GetSourceName() const;

                    /**
                     * 设置Name of the service source.
                     * @param _sourceName Name of the service source.
                     * 
                     */
                    void SetSourceName(const std::string& _sourceName);

                    /**
                     * 判断参数 SourceName 是否已赋值
                     * @return SourceName 是否已赋值
                     * 
                     */
                    bool SourceNameHasBeenSet() const;

                    /**
                     * 获取Service source type.
                     * @return SourceType Service source type.
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置Service source type.
                     * @param _sourceType Service source type.
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取Provided when the service backend type is IPList.
                     * @return Targets Provided when the service backend type is IPList.
                     * 
                     */
                    std::vector<KongTarget> GetTargets() const;

                    /**
                     * 设置Provided when the service backend type is IPList.
                     * @param _targets Provided when the service backend type is IPList.
                     * 
                     */
                    void SetTargets(const std::vector<KongTarget>& _targets);

                    /**
                     * 判断参数 Targets 是否已赋值
                     * @return Targets 是否已赋值
                     * 
                     */
                    bool TargetsHasBeenSet() const;

                private:

                    /**
                     * Load balancing algorithm. Default value: round-robin. Other supported values: least-connections and consisten_hashing.
                     */
                    std::string m_algorithm;
                    bool m_algorithmHasBeenSet;

                    /**
                     * Port of the CVM AS group.
                     */
                    uint64_t m_autoScalingCvmPort;
                    bool m_autoScalingCvmPortHasBeenSet;

                    /**
                     * ID of the CVM AS group.
                     */
                    std::string m_autoScalingGroupID;
                    bool m_autoScalingGroupIDHasBeenSet;

                    /**
                     * Lifecycle hook status of the CVM AS group.
                     */
                    std::string m_autoScalingHookStatus;
                    bool m_autoScalingHookStatusHasBeenSet;

                    /**
                     * Status of the CVM TAT command used by the CVM AS group.
                     */
                    std::string m_autoScalingTatCmdStatus;
                    bool m_autoScalingTatCmdStatusHasBeenSet;

                    /**
                     * upstream health status. Valid values: HEALTHY, UNHEALTHY, HEALTHCHECKS_OFF, and NONE.
                     */
                    std::string m_healthStatus;
                    bool m_healthStatusHasBeenSet;

                    /**
                     * IP or domain name.
                     */
                    std::string m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * Namespace.
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * Port.
                     */
                    int64_t m_port;
                    bool m_portHasBeenSet;

                    /**
                     * Exact type of the service source. Pass in the type when creating a service source.
                     */
                    std::string m_realSourceType;
                    bool m_realSourceTypeHasBeenSet;

                    /**
                     * Indicates whether CAM authentication is enabled for SCF. If this parameter is not specified, CAM authentication is enabled by default (true).
                     */
                    bool m_scfCamAuthEnable;
                    bool m_scfCamAuthEnableHasBeenSet;

                    /**
                     * Indicates whether Base64 encoding is enabled for SCF. The default value is false.
                     */
                    bool m_scfIsBase64Encoded;
                    bool m_scfIsBase64EncodedHasBeenSet;

                    /**
                     * Indicates whether response integration is enabled for SCF. The default value is false.
                     */
                    bool m_scfIsIntegratedResponse;
                    bool m_scfIsIntegratedResponseHasBeenSet;

                    /**
                     * SCF function name.
                     */
                    std::string m_scfLambdaName;
                    bool m_scfLambdaNameHasBeenSet;

                    /**
                     * SCF function version.
                     */
                    std::string m_scfLambdaQualifier;
                    bool m_scfLambdaQualifierHasBeenSet;

                    /**
                     * SCF function namespace.
                     */
                    std::string m_scfNamespace;
                    bool m_scfNamespaceHasBeenSet;

                    /**
                     * SCF function type.
                     */
                    std::string m_scfType;
                    bool m_scfTypeHasBeenSet;

                    /**
                     * Name of the service in the registry or Kubernetes.
                     */
                    std::string m_serviceName;
                    bool m_serviceNameHasBeenSet;

                    /**
                     * Cold start time, in seconds.
                     */
                    int64_t m_slowStart;
                    bool m_slowStartHasBeenSet;

                    /**
                     * Service source ID.
                     */
                    std::string m_sourceID;
                    bool m_sourceIDHasBeenSet;

                    /**
                     * Name of the service source.
                     */
                    std::string m_sourceName;
                    bool m_sourceNameHasBeenSet;

                    /**
                     * Service source type.
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * Provided when the service backend type is IPList.
                     */
                    std::vector<KongTarget> m_targets;
                    bool m_targetsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_KONGUPSTREAMINFO_H_
