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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYCONSUMERGROUPREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYCONSUMERGROUPREQUEST_H_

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
                * CreateCloudNativeAPIGatewayConsumerGroup request structure.
                */
                class CreateCloudNativeAPIGatewayConsumerGroupRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayConsumerGroupRequest();
                    ~CreateCloudNativeAPIGatewayConsumerGroupRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance id.</p>
                     * @return GatewayId <p>Gateway instance id.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance id.</p>
                     * @param _gatewayId <p>Gateway instance id.</p>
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
                     * 获取<p>Consumer group name, up to 60 characters. It must be unique within the same gateway.</p>
                     * @return Name <p>Consumer group name, up to 60 characters. It must be unique within the same gateway.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Consumer group name, up to 60 characters. It must be unique within the same gateway.</p>
                     * @param _name <p>Consumer group name, up to 60 characters. It must be unique within the same gateway.</p>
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
                     * 获取<p>Enablement status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     * @return Status <p>Enablement status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Enablement status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     * @param _status <p>Enablement status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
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
                     * 获取<p>Consumer group description, up to 200 characters.</p>
                     * @return Description <p>Consumer group description, up to 200 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Consumer group description, up to 200 characters.</p>
                     * @param _description <p>Consumer group description, up to 200 characters.</p>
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
                     * 获取<p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * @return OperationSource <p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * 
                     */
                    std::string GetOperationSource() const;

                    /**
                     * 设置<p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * @param _operationSource <p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     * 
                     */
                    void SetOperationSource(const std::string& _operationSource);

                    /**
                     * 判断参数 OperationSource 是否已赋值
                     * @return OperationSource 是否已赋值
                     * 
                     */
                    bool OperationSourceHasBeenSet() const;

                    /**
                     * 获取<p>Used only for CustomOrganization. 1–32 UUIDs of custom parent departments under the current gateway. Multiple parent relationships are fully retained. If omitted, the custom root is used. An empty array is invalid. Synced departments or unowned groups cannot be used. This field is not used for Legacy.</p>
                     * @return ParentConsumerGroupIds <p>Used only for CustomOrganization. 1–32 UUIDs of custom parent departments under the current gateway. Multiple parent relationships are fully retained. If omitted, the custom root is used. An empty array is invalid. Synced departments or unowned groups cannot be used. This field is not used for Legacy.</p>
                     * 
                     */
                    std::vector<std::string> GetParentConsumerGroupIds() const;

                    /**
                     * 设置<p>Used only for CustomOrganization. 1–32 UUIDs of custom parent departments under the current gateway. Multiple parent relationships are fully retained. If omitted, the custom root is used. An empty array is invalid. Synced departments or unowned groups cannot be used. This field is not used for Legacy.</p>
                     * @param _parentConsumerGroupIds <p>Used only for CustomOrganization. 1–32 UUIDs of custom parent departments under the current gateway. Multiple parent relationships are fully retained. If omitted, the custom root is used. An empty array is invalid. Synced departments or unowned groups cannot be used. This field is not used for Legacy.</p>
                     * 
                     */
                    void SetParentConsumerGroupIds(const std::vector<std::string>& _parentConsumerGroupIds);

                    /**
                     * 判断参数 ParentConsumerGroupIds 是否已赋值
                     * @return ParentConsumerGroupIds 是否已赋值
                     * 
                     */
                    bool ParentConsumerGroupIdsHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance id.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Consumer group name, up to 60 characters. It must be unique within the same gateway.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Enablement status.</p><p>Enumeration values:</p><ul><li>Enable: Enable</li><li>Disable: Disable</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Consumer group description, up to 200 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Call business source. Valid values: Legacy and CustomOrganization. If omitted or an empty string, Legacy is used. Legacy retains the original behavior. CustomOrganization is used for custom organization structures. This field does not replace authentication, does not change resource ownership, and does not override RequestSource. The source is stored in the request content of the operation record.</p>
                     */
                    std::string m_operationSource;
                    bool m_operationSourceHasBeenSet;

                    /**
                     * <p>Used only for CustomOrganization. 1–32 UUIDs of custom parent departments under the current gateway. Multiple parent relationships are fully retained. If omitted, the custom root is used. An empty array is invalid. Synced departments or unowned groups cannot be used. This field is not used for Legacy.</p>
                     */
                    std::vector<std::string> m_parentConsumerGroupIds;
                    bool m_parentConsumerGroupIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYCONSUMERGROUPREQUEST_H_
