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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * CreateTenantToken request structure.
                */
                class CreateTenantTokenRequest : public AbstractModel
                {
                public:
                    CreateTenantTokenRequest();
                    ~CreateTenantTokenRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID</p>
                     * @return ZoneId <p>Makers site ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID</p>
                     * @param _zoneId <p>Makers site ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Token name, 1 to 128 characters.</p>
                     * @return Name <p>Token name, 1 to 128 characters.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Token name, 1 to 128 characters.</p>
                     * @param _name <p>Token name, 1 to 128 characters.</p>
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
                     * 获取<p>Tenant ID, up to 64 characters. Sub-tokens can only access projects created with the same TenantId.</p>
                     * @return TenantId <p>Tenant ID, up to 64 characters. Sub-tokens can only access projects created with the same TenantId.</p>
                     * 
                     */
                    std::string GetTenantId() const;

                    /**
                     * 设置<p>Tenant ID, up to 64 characters. Sub-tokens can only access projects created with the same TenantId.</p>
                     * @param _tenantId <p>Tenant ID, up to 64 characters. Sub-tokens can only access projects created with the same TenantId.</p>
                     * 
                     */
                    void SetTenantId(const std::string& _tenantId);

                    /**
                     * 判断参数 TenantId 是否已赋值
                     * @return TenantId 是否已赋值
                     * 
                     */
                    bool TenantIdHasBeenSet() const;

                    /**
                     * 获取<p>Validity period, starting from the time of issuance.</p><p>Value range: [10, 315360000].</p><p>Unit: second</p>
                     * @return Expired <p>Validity period, starting from the time of issuance.</p><p>Value range: [10, 315360000].</p><p>Unit: second</p>
                     * 
                     */
                    int64_t GetExpired() const;

                    /**
                     * 设置<p>Validity period, starting from the time of issuance.</p><p>Value range: [10, 315360000].</p><p>Unit: second</p>
                     * @param _expired <p>Validity period, starting from the time of issuance.</p><p>Value range: [10, 315360000].</p><p>Unit: second</p>
                     * 
                     */
                    void SetExpired(const int64_t& _expired);

                    /**
                     * 判断参数 Expired 是否已赋值
                     * @return Expired 是否已赋值
                     * 
                     */
                    bool ExpiredHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Token name, 1 to 128 characters.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Tenant ID, up to 64 characters. Sub-tokens can only access projects created with the same TenantId.</p>
                     */
                    std::string m_tenantId;
                    bool m_tenantIdHasBeenSet;

                    /**
                     * <p>Validity period, starting from the time of issuance.</p><p>Value range: [10, 315360000].</p><p>Unit: second</p>
                     */
                    int64_t m_expired;
                    bool m_expiredHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENREQUEST_H_
