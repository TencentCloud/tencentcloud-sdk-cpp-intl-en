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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_SPACEVIRTUALPRIVATECLOUD_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_SPACEVIRTUALPRIVATECLOUD_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Describes the VPC information of the workspace, including subnet and IP information.
                */
                class SpaceVirtualPrivateCloud : public AbstractModel
                {
                public:
                    SpaceVirtualPrivateCloud();
                    ~SpaceVirtualPrivateCloud() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取VPC ID.
                     * @return VpcId VPC ID.
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置VPC ID.
                     * @param _vpcId VPC ID.
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取Subnet ID of VPC.
                     * @return SubnetId Subnet ID of VPC.
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置Subnet ID of VPC.
                     * @param _subnetId Subnet ID of VPC.
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is used as a public network gateway.
                     * @return AsVpcGateway Indicates whether it is used as a public network gateway.
                     * 
                     */
                    bool GetAsVpcGateway() const;

                    /**
                     * 设置Indicates whether it is used as a public network gateway.
                     * @param _asVpcGateway Indicates whether it is used as a public network gateway.
                     * 
                     */
                    void SetAsVpcGateway(const bool& _asVpcGateway);

                    /**
                     * 判断参数 AsVpcGateway 是否已赋值
                     * @return AsVpcGateway 是否已赋值
                     * 
                     */
                    bool AsVpcGatewayHasBeenSet() const;

                    /**
                     * 获取Array of subnet IPs in VPC.
                     * @return PrivateIpAddresses Array of subnet IPs in VPC.
                     * 
                     */
                    std::vector<std::string> GetPrivateIpAddresses() const;

                    /**
                     * 设置Array of subnet IPs in VPC.
                     * @param _privateIpAddresses Array of subnet IPs in VPC.
                     * 
                     */
                    void SetPrivateIpAddresses(const std::vector<std::string>& _privateIpAddresses);

                    /**
                     * 判断参数 PrivateIpAddresses 是否已赋值
                     * @return PrivateIpAddresses 是否已赋值
                     * 
                     */
                    bool PrivateIpAddressesHasBeenSet() const;

                    /**
                     * 获取Specifies random generation for the ENI.
                     * @return Ipv6AddressCount Specifies random generation for the ENI.
                     * 
                     */
                    uint64_t GetIpv6AddressCount() const;

                    /**
                     * 设置Specifies random generation for the ENI.
                     * @param _ipv6AddressCount Specifies random generation for the ENI.
                     * 
                     */
                    void SetIpv6AddressCount(const uint64_t& _ipv6AddressCount);

                    /**
                     * 判断参数 Ipv6AddressCount 是否已赋值
                     * @return Ipv6AddressCount 是否已赋值
                     * 
                     */
                    bool Ipv6AddressCountHasBeenSet() const;

                private:

                    /**
                     * VPC ID.
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * Subnet ID of VPC.
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * Indicates whether it is used as a public network gateway.
                     */
                    bool m_asVpcGateway;
                    bool m_asVpcGatewayHasBeenSet;

                    /**
                     * Array of subnet IPs in VPC.
                     */
                    std::vector<std::string> m_privateIpAddresses;
                    bool m_privateIpAddressesHasBeenSet;

                    /**
                     * Specifies random generation for the ENI.
                     */
                    uint64_t m_ipv6AddressCount;
                    bool m_ipv6AddressCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_SPACEVIRTUALPRIVATECLOUD_H_
