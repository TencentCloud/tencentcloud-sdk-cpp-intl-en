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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEORMODIFYCLOUDNATIVEAPIGATEWAYIPRESTRICTIONREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEORMODIFYCLOUDNATIVEAPIGATEWAYIPRESTRICTIONREQUEST_H_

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
                * CreateOrModifyCloudNativeAPIGatewayIPRestriction request structure.
                */
                class CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest : public AbstractModel
                {
                public:
                    CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest();
                    ~CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取cidr｜ip
                     * @return AddressList cidr｜ip
                     * 
                     */
                    std::vector<std::string> GetAddressList() const;

                    /**
                     * 设置cidr｜ip
                     * @param _addressList cidr｜ip
                     * 
                     */
                    void SetAddressList(const std::vector<std::string>& _addressList);

                    /**
                     * 判断参数 AddressList 是否已赋值
                     * @return AddressList 是否已赋值
                     * 
                     */
                    bool AddressListHasBeenSet() const;

                    /**
                     * 获取Whether to enable the plugin.
                     * @return Enabled Whether to enable the plugin.
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置Whether to enable the plugin.
                     * @param _enabled Whether to enable the plugin.
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取Gateway ID.
                     * @return GatewayId Gateway ID.
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置Gateway ID.
                     * @param _gatewayId Gateway ID.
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
                     * 获取Access control type. Valid values: whiteList and blackList.
                     * @return RestrictionType Access control type. Valid values: whiteList and blackList.
                     * 
                     */
                    std::string GetRestrictionType() const;

                    /**
                     * 设置Access control type. Valid values: whiteList and blackList.
                     * @param _restrictionType Access control type. Valid values: whiteList and blackList.
                     * 
                     */
                    void SetRestrictionType(const std::string& _restrictionType);

                    /**
                     * 判断参数 RestrictionType 是否已赋值
                     * @return RestrictionType 是否已赋值
                     * 
                     */
                    bool RestrictionTypeHasBeenSet() const;

                    /**
                     * 获取id of the route or service.
                     * @return SourceId id of the route or service.
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置id of the route or service.
                     * @param _sourceId id of the route or service.
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取Type of the resource bound to the access control plugin: route|service.
                     * @return SourceType Type of the resource bound to the access control plugin: route|service.
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置Type of the resource bound to the access control plugin: route|service.
                     * @param _sourceType Type of the resource bound to the access control plugin: route|service.
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                private:

                    /**
                     * cidr｜ip
                     */
                    std::vector<std::string> m_addressList;
                    bool m_addressListHasBeenSet;

                    /**
                     * Whether to enable the plugin.
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * Gateway ID.
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * Access control type. Valid values: whiteList and blackList.
                     */
                    std::string m_restrictionType;
                    bool m_restrictionTypeHasBeenSet;

                    /**
                     * id of the route or service.
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * Type of the resource bound to the access control plugin: route|service.
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATEORMODIFYCLOUDNATIVEAPIGATEWAYIPRESTRICTIONREQUEST_H_
