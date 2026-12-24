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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILBINDABLERESOURCE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILBINDABLERESOURCE_H_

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
                * Business resources that can be bound to custom guardrails.
                */
                class CustomGuardrailBindableResource : public AbstractModel
                {
                public:
                    CustomGuardrailBindableResource();
                    ~CustomGuardrailBindableResource() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Business resource type.</p>
                     * @return ResourceType <p>Business resource type.</p>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Business resource type.</p>
                     * @param _resourceType <p>Business resource type.</p>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Business resource ID.</p>
                     * @return ResourceId <p>Business resource ID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Business resource ID.</p>
                     * @param _resourceId <p>Business resource ID.</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Business resource name.</p>
                     * @return ResourceName <p>Business resource name.</p>
                     * 
                     */
                    std::string GetResourceName() const;

                    /**
                     * 设置<p>Business resource name.</p>
                     * @param _resourceName <p>Business resource name.</p>
                     * 
                     */
                    void SetResourceName(const std::string& _resourceName);

                    /**
                     * 判断参数 ResourceName 是否已赋值
                     * @return ResourceName 是否已赋值
                     * 
                     */
                    bool ResourceNameHasBeenSet() const;

                    /**
                     * 获取<p>Business resource access path.</p>
                     * @return Path <p>Business resource access path.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Business resource access path.</p>
                     * @param _path <p>Business resource access path.</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Data plane parsing protocol.</p>
                     * @return Protocol <p>Data plane parsing protocol.</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>Data plane parsing protocol.</p>
                     * @param _protocol <p>Data plane parsing protocol.</p>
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
                     * 获取<p>All Kong Route IDs corresponding to the business resource. This field is only used for association/troubleshooting. When creating Scope.Resources, still enter the business ResourceId.</p>
                     * @return RouteIds <p>All Kong Route IDs corresponding to the business resource. This field is only used for association/troubleshooting. When creating Scope.Resources, still enter the business ResourceId.</p>
                     * 
                     */
                    std::vector<std::string> GetRouteIds() const;

                    /**
                     * 设置<p>All Kong Route IDs corresponding to the business resource. This field is only used for association/troubleshooting. When creating Scope.Resources, still enter the business ResourceId.</p>
                     * @param _routeIds <p>All Kong Route IDs corresponding to the business resource. This field is only used for association/troubleshooting. When creating Scope.Resources, still enter the business ResourceId.</p>
                     * 
                     */
                    void SetRouteIds(const std::vector<std::string>& _routeIds);

                    /**
                     * 判断参数 RouteIds 是否已赋值
                     * @return RouteIds 是否已赋值
                     * 
                     */
                    bool RouteIdsHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether any corresponding Route is occupied by other custom guardrail policies. When querying, pass PolicyId to exclude self-occupancy.</p>
                     * @return Occupied <p>Indicates whether any corresponding Route is occupied by other custom guardrail policies. When querying, pass PolicyId to exclude self-occupancy.</p>
                     * 
                     */
                    bool GetOccupied() const;

                    /**
                     * 设置<p>Indicates whether any corresponding Route is occupied by other custom guardrail policies. When querying, pass PolicyId to exclude self-occupancy.</p>
                     * @param _occupied <p>Indicates whether any corresponding Route is occupied by other custom guardrail policies. When querying, pass PolicyId to exclude self-occupancy.</p>
                     * 
                     */
                    void SetOccupied(const bool& _occupied);

                    /**
                     * 判断参数 Occupied 是否已赋值
                     * @return Occupied 是否已赋值
                     * 
                     */
                    bool OccupiedHasBeenSet() const;

                    /**
                     * 获取<p>Readable names and IDs of the occupying policies, in the format of policy name (policy ID), separated by commas. If the name is unavailable, the ID is used instead. Do not parse the policy primary key from this display field.</p>
                     * @return OccupiedBy <p>Readable names and IDs of the occupying policies, in the format of policy name (policy ID), separated by commas. If the name is unavailable, the ID is used instead. Do not parse the policy primary key from this display field.</p>
                     * 
                     */
                    std::string GetOccupiedBy() const;

                    /**
                     * 设置<p>Readable names and IDs of the occupying policies, in the format of policy name (policy ID), separated by commas. If the name is unavailable, the ID is used instead. Do not parse the policy primary key from this display field.</p>
                     * @param _occupiedBy <p>Readable names and IDs of the occupying policies, in the format of policy name (policy ID), separated by commas. If the name is unavailable, the ID is used instead. Do not parse the policy primary key from this display field.</p>
                     * 
                     */
                    void SetOccupiedBy(const std::string& _occupiedBy);

                    /**
                     * 判断参数 OccupiedBy 是否已赋值
                     * @return OccupiedBy 是否已赋值
                     * 
                     */
                    bool OccupiedByHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the resource can currently be resolved as a supported binding target. This field is independent of Occupied. When selecting, ensure both Supported=true and Occupied=false.</p>
                     * @return Supported <p>Indicates whether the resource can currently be resolved as a supported binding target. This field is independent of Occupied. When selecting, ensure both Supported=true and Occupied=false.</p>
                     * 
                     */
                    bool GetSupported() const;

                    /**
                     * 设置<p>Indicates whether the resource can currently be resolved as a supported binding target. This field is independent of Occupied. When selecting, ensure both Supported=true and Occupied=false.</p>
                     * @param _supported <p>Indicates whether the resource can currently be resolved as a supported binding target. This field is independent of Occupied. When selecting, ensure both Supported=true and Occupied=false.</p>
                     * 
                     */
                    void SetSupported(const bool& _supported);

                    /**
                     * 判断参数 Supported 是否已赋值
                     * @return Supported 是否已赋值
                     * 
                     */
                    bool SupportedHasBeenSet() const;

                    /**
                     * 获取<p>Reason why binding is not supported.</p>
                     * @return UnsupportedReason <p>Reason why binding is not supported.</p>
                     * 
                     */
                    std::string GetUnsupportedReason() const;

                    /**
                     * 设置<p>Reason why binding is not supported.</p>
                     * @param _unsupportedReason <p>Reason why binding is not supported.</p>
                     * 
                     */
                    void SetUnsupportedReason(const std::string& _unsupportedReason);

                    /**
                     * 判断参数 UnsupportedReason 是否已赋值
                     * @return UnsupportedReason 是否已赋值
                     * 
                     */
                    bool UnsupportedReasonHasBeenSet() const;

                private:

                    /**
                     * <p>Business resource type.</p>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Business resource ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Business resource name.</p>
                     */
                    std::string m_resourceName;
                    bool m_resourceNameHasBeenSet;

                    /**
                     * <p>Business resource access path.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Data plane parsing protocol.</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>All Kong Route IDs corresponding to the business resource. This field is only used for association/troubleshooting. When creating Scope.Resources, still enter the business ResourceId.</p>
                     */
                    std::vector<std::string> m_routeIds;
                    bool m_routeIdsHasBeenSet;

                    /**
                     * <p>Indicates whether any corresponding Route is occupied by other custom guardrail policies. When querying, pass PolicyId to exclude self-occupancy.</p>
                     */
                    bool m_occupied;
                    bool m_occupiedHasBeenSet;

                    /**
                     * <p>Readable names and IDs of the occupying policies, in the format of policy name (policy ID), separated by commas. If the name is unavailable, the ID is used instead. Do not parse the policy primary key from this display field.</p>
                     */
                    std::string m_occupiedBy;
                    bool m_occupiedByHasBeenSet;

                    /**
                     * <p>Indicates whether the resource can currently be resolved as a supported binding target. This field is independent of Occupied. When selecting, ensure both Supported=true and Occupied=false.</p>
                     */
                    bool m_supported;
                    bool m_supportedHasBeenSet;

                    /**
                     * <p>Reason why binding is not supported.</p>
                     */
                    std::string m_unsupportedReason;
                    bool m_unsupportedReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILBINDABLERESOURCE_H_
