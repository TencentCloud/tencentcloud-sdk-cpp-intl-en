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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETETOKENSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETETOKENSREQUEST_H_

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
                * DeleteTokens request structure.
                */
                class DeleteTokensRequest : public AbstractModel
                {
                public:
                    DeleteTokensRequest();
                    ~DeleteTokensRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID.</p>
                     * @return ZoneId <p>Makers site ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID.</p>
                     * @param _zoneId <p>Makers site ID.</p>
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
                     * 获取<p>List of Token IDs to delete.</p>
                     * @return TokenIds <p>List of Token IDs to delete.</p>
                     * 
                     */
                    std::vector<std::string> GetTokenIds() const;

                    /**
                     * 设置<p>List of Token IDs to delete.</p>
                     * @param _tokenIds <p>List of Token IDs to delete.</p>
                     * 
                     */
                    void SetTokenIds(const std::vector<std::string>& _tokenIds);

                    /**
                     * 判断参数 TokenIds 是否已赋值
                     * @return TokenIds 是否已赋值
                     * 
                     */
                    bool TokenIdsHasBeenSet() const;

                    /**
                     * 获取<p>Tenant ID. If this parameter is passed, all sub-tokens under this tenant will be invalidated.</p>
                     * @return TenantId <p>Tenant ID. If this parameter is passed, all sub-tokens under this tenant will be invalidated.</p>
                     * 
                     */
                    std::string GetTenantId() const;

                    /**
                     * 设置<p>Tenant ID. If this parameter is passed, all sub-tokens under this tenant will be invalidated.</p>
                     * @param _tenantId <p>Tenant ID. If this parameter is passed, all sub-tokens under this tenant will be invalidated.</p>
                     * 
                     */
                    void SetTenantId(const std::string& _tenantId);

                    /**
                     * 判断参数 TenantId 是否已赋值
                     * @return TenantId 是否已赋值
                     * 
                     */
                    bool TenantIdHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>List of Token IDs to delete.</p>
                     */
                    std::vector<std::string> m_tokenIds;
                    bool m_tokenIdsHasBeenSet;

                    /**
                     * <p>Tenant ID. If this parameter is passed, all sub-tokens under this tenant will be invalidated.</p>
                     */
                    std::string m_tenantId;
                    bool m_tenantIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETETOKENSREQUEST_H_
