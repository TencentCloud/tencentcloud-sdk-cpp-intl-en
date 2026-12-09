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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/TenantTokenData.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * CreateTenantToken response structure.
                */
                class CreateTenantTokenResponse : public AbstractModel
                {
                public:
                    CreateTenantTokenResponse();
                    ~CreateTenantTokenResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Issued sub-token</p>
                     * @return TokenData <p>Issued sub-token</p>
                     * 
                     */
                    TenantTokenData GetTokenData() const;

                    /**
                     * 判断参数 TokenData 是否已赋值
                     * @return TokenData 是否已赋值
                     * 
                     */
                    bool TokenDataHasBeenSet() const;

                    /**
                     * 获取<p>AppId of the account</p>
                     * @return AppId <p>AppId of the account</p>
                     * 
                     */
                    int64_t GetAppId() const;

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>Uin of the root account</p>
                     * @return Uin <p>Uin of the root account</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>Uin of the caller sub-account</p>
                     * @return SubAccountUin <p>Uin of the caller sub-account</p>
                     * 
                     */
                    std::string GetSubAccountUin() const;

                    /**
                     * 判断参数 SubAccountUin 是否已赋值
                     * @return SubAccountUin 是否已赋值
                     * 
                     */
                    bool SubAccountUinHasBeenSet() const;

                private:

                    /**
                     * <p>Issued sub-token</p>
                     */
                    TenantTokenData m_tokenData;
                    bool m_tokenDataHasBeenSet;

                    /**
                     * <p>AppId of the account</p>
                     */
                    int64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>Uin of the root account</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Uin of the caller sub-account</p>
                     */
                    std::string m_subAccountUin;
                    bool m_subAccountUinHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATETENANTTOKENRESPONSE_H_
