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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CHECKCLOUDNATIVEAPIGATEWAYAIQUOTACONFLICTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CHECKCLOUDNATIVEAPIGATEWAYAIQUOTACONFLICTREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * CheckCloudNativeAPIGatewayAIQuotaConflict request structure.
                */
                class CheckCloudNativeAPIGatewayAIQuotaConflictRequest : public AbstractModel
                {
                public:
                    CheckCloudNativeAPIGatewayAIQuotaConflictRequest();
                    ~CheckCloudNativeAPIGatewayAIQuotaConflictRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Instance id</p>
                     * @return GatewayId <p>Instance id</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Instance id</p>
                     * @param _gatewayId <p>Instance id</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Resource type.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li></ul>
                     * @return ResourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>Resource type.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li></ul>
                     * @param _resourceType <p>Resource type.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li></ul>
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
                     * 获取<p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: Number of requests</li><li>TotalToken: Total tokens</li><li>Cost: Cost</li></ul>
                     * @return QuotaType <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: Number of requests</li><li>TotalToken: Total tokens</li><li>Cost: Cost</li></ul>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: Number of requests</li><li>TotalToken: Total tokens</li><li>Cost: Cost</li></ul>
                     * @param _quotaType <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: Number of requests</li><li>TotalToken: Total tokens</li><li>Cost: Cost</li></ul>
                     * 
                     */
                    void SetQuotaType(const std::string& _quotaType);

                    /**
                     * 判断参数 QuotaType 是否已赋值
                     * @return QuotaType 是否已赋值
                     * 
                     */
                    bool QuotaTypeHasBeenSet() const;

                    /**
                     * 获取<p>Quota period.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li><li>Year: year</li></ul>
                     * @return PeriodUnit <p>Quota period.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li><li>Year: year</li></ul>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>Quota period.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li><li>Year: year</li></ul>
                     * @param _periodUnit <p>Quota period.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li><li>Year: year</li></ul>
                     * 
                     */
                    void SetPeriodUnit(const std::string& _periodUnit);

                    /**
                     * 判断参数 PeriodUnit 是否已赋值
                     * @return PeriodUnit 是否已赋值
                     * 
                     */
                    bool PeriodUnitHasBeenSet() const;

                    /**
                     * 获取<p>Resource ID.</p>
                     * @return ResourceId <p>Resource ID.</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>Resource ID.</p>
                     * @param _resourceId <p>Resource ID.</p>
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
                     * 获取<p>Quota sub-resource type.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li><li>MCPServer: MCP service</li><li>MCPTool: MCP tool</li></ul><p>Default value: ModelService</p>
                     * @return SubResourceType <p>Quota sub-resource type.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li><li>MCPServer: MCP service</li><li>MCPTool: MCP tool</li></ul><p>Default value: ModelService</p>
                     * 
                     */
                    std::string GetSubResourceType() const;

                    /**
                     * 设置<p>Quota sub-resource type.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li><li>MCPServer: MCP service</li><li>MCPTool: MCP tool</li></ul><p>Default value: ModelService</p>
                     * @param _subResourceType <p>Quota sub-resource type.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li><li>MCPServer: MCP service</li><li>MCPTool: MCP tool</li></ul><p>Default value: ModelService</p>
                     * 
                     */
                    void SetSubResourceType(const std::string& _subResourceType);

                    /**
                     * 判断参数 SubResourceType 是否已赋值
                     * @return SubResourceType 是否已赋值
                     * 
                     */
                    bool SubResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Required only when ResourceType=User. Each configures an independent quota for each user. Specified configures an independent quota for a specified user. For the same sub-resource type, quota type, and period, enabled rules for specified users take precedence.</p>
                     * @return UserScope <p>Required only when ResourceType=User. Each configures an independent quota for each user. Specified configures an independent quota for a specified user. For the same sub-resource type, quota type, and period, enabled rules for specified users take precedence.</p>
                     * 
                     */
                    std::string GetUserScope() const;

                    /**
                     * 设置<p>Required only when ResourceType=User. Each configures an independent quota for each user. Specified configures an independent quota for a specified user. For the same sub-resource type, quota type, and period, enabled rules for specified users take precedence.</p>
                     * @param _userScope <p>Required only when ResourceType=User. Each configures an independent quota for each user. Specified configures an independent quota for a specified user. For the same sub-resource type, quota type, and period, enabled rules for specified users take precedence.</p>
                     * 
                     */
                    void SetUserScope(const std::string& _userScope);

                    /**
                     * 判断参数 UserScope 是否已赋值
                     * @return UserScope 是否已赋值
                     * 
                     */
                    bool UserScopeHasBeenSet() const;

                    /**
                     * 获取<p>Required when UserScope=Specified. Omit or pass an empty string when UserScope=Each. After removing leading and trailing ASCII whitespace, the length must be 1–128 bytes. The value is case-sensitive and can contain only letters, digits, and the characters _ - . @.</p>
                     * @return UserId <p>Required when UserScope=Specified. Omit or pass an empty string when UserScope=Each. After removing leading and trailing ASCII whitespace, the length must be 1–128 bytes. The value is case-sensitive and can contain only letters, digits, and the characters _ - . @.</p>
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置<p>Required when UserScope=Specified. Omit or pass an empty string when UserScope=Each. After removing leading and trailing ASCII whitespace, the length must be 1–128 bytes. The value is case-sensitive and can contain only letters, digits, and the characters _ - . @.</p>
                     * @param _userId <p>Required when UserScope=Specified. Omit or pass an empty string when UserScope=Each. After removing leading and trailing ASCII whitespace, the length must be 1–128 bytes. The value is case-sensitive and can contain only letters, digits, and the characters _ - . @.</p>
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                private:

                    /**
                     * <p>Instance id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Resource type.</p><p>Enumeration values:</p><ul><li>Consumer: Consumer</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>Quota type.</p><p>Enumeration values:</p><ul><li>RequestCount: Number of requests</li><li>TotalToken: Total tokens</li><li>Cost: Cost</li></ul>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>Quota period.</p><p>Enumeration values:</p><ul><li>Day: day</li><li>Week: week</li><li>Month: month</li><li>Year: year</li></ul>
                     */
                    std::string m_periodUnit;
                    bool m_periodUnitHasBeenSet;

                    /**
                     * <p>Resource ID.</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>Quota sub-resource type.</p><p>Enumeration values:</p><ul><li>ModelService: model service</li><li>MCPServer: MCP service</li><li>MCPTool: MCP tool</li></ul><p>Default value: ModelService</p>
                     */
                    std::string m_subResourceType;
                    bool m_subResourceTypeHasBeenSet;

                    /**
                     * <p>Required only when ResourceType=User. Each configures an independent quota for each user. Specified configures an independent quota for a specified user. For the same sub-resource type, quota type, and period, enabled rules for specified users take precedence.</p>
                     */
                    std::string m_userScope;
                    bool m_userScopeHasBeenSet;

                    /**
                     * <p>Required when UserScope=Specified. Omit or pass an empty string when UserScope=Each. After removing leading and trailing ASCII whitespace, the length must be 1–128 bytes. The value is case-sensitive and can contain only letters, digits, and the characters _ - . @.</p>
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CHECKCLOUDNATIVEAPIGATEWAYAIQUOTACONFLICTREQUEST_H_
