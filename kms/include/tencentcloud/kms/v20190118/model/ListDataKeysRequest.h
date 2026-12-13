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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_LISTDATAKEYSREQUEST_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_LISTDATAKEYSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Kms
    {
        namespace V20190118
        {
            namespace Model
            {
                /**
                * ListDataKeys request structure.
                */
                class ListDataKeysRequest : public AbstractModel
                {
                public:
                    ListDataKeysRequest();
                    ~ListDataKeysRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Same meaning as Offset in SQL queries. Indicates that this retrieval starts from the Offset-th element of the array arranged in a certain order. The default value is 0.</p>
                     * @return Offset <p>Same meaning as Offset in SQL queries. Indicates that this retrieval starts from the Offset-th element of the array arranged in a certain order. The default value is 0.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Same meaning as Offset in SQL queries. Indicates that this retrieval starts from the Offset-th element of the array arranged in a certain order. The default value is 0.</p>
                     * @param _offset <p>Same meaning as Offset in SQL queries. Indicates that this retrieval starts from the Offset-th element of the array arranged in a certain order. The default value is 0.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Same meaning as Limit in SQL queries. Indicates that a maximum of Limit elements are obtained this time. The default value is 10, and the maximum value is 200.</p>
                     * @return Limit <p>Same meaning as Limit in SQL queries. Indicates that a maximum of Limit elements are obtained this time. The default value is 10, and the maximum value is 200.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Same meaning as Limit in SQL queries. Indicates that a maximum of Limit elements are obtained this time. The default value is 10, and the maximum value is 200.</p>
                     * @param _limit <p>Same meaning as Limit in SQL queries. Indicates that a maximum of Limit elements are obtained this time. The default value is 10, and the maximum value is 200.</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Filter by creator role. The default value 0 indicates data keys created by the user, and 1 indicates data keys automatically created by other authorized cloud products.</p>
                     * @return Role <p>Filter by creator role. The default value 0 indicates data keys created by the user, and 1 indicates data keys automatically created by other authorized cloud products.</p>
                     * 
                     */
                    uint64_t GetRole() const;

                    /**
                     * 设置<p>Filter by creator role. The default value 0 indicates data keys created by the user, and 1 indicates data keys automatically created by other authorized cloud products.</p>
                     * @param _role <p>Filter by creator role. The default value 0 indicates data keys created by the user, and 1 indicates data keys automatically created by other authorized cloud products.</p>
                     * 
                     */
                    void SetRole(const uint64_t& _role);

                    /**
                     * 判断参数 Role 是否已赋值
                     * @return Role 是否已赋值
                     * 
                     */
                    bool RoleHasBeenSet() const;

                    /**
                     * 获取<p>HSM cluster ID corresponding to KMS Advanced Edition (valid only for KMS Exclusive/Managed service instances). You can obtain it by calling the API to query the HSM cluster list or view it on the cluster page in the console.</p>
                     * @return HsmClusterId <p>HSM cluster ID corresponding to KMS Advanced Edition (valid only for KMS Exclusive/Managed service instances). You can obtain it by calling the API to query the HSM cluster list or view it on the cluster page in the console.</p>
                     * 
                     */
                    std::string GetHsmClusterId() const;

                    /**
                     * 设置<p>HSM cluster ID corresponding to KMS Advanced Edition (valid only for KMS Exclusive/Managed service instances). You can obtain it by calling the API to query the HSM cluster list or view it on the cluster page in the console.</p>
                     * @param _hsmClusterId <p>HSM cluster ID corresponding to KMS Advanced Edition (valid only for KMS Exclusive/Managed service instances). You can obtain it by calling the API to query the HSM cluster list or view it on the cluster page in the console.</p>
                     * 
                     */
                    void SetHsmClusterId(const std::string& _hsmClusterId);

                    /**
                     * 判断参数 HsmClusterId 是否已赋值
                     * @return HsmClusterId 是否已赋值
                     * 
                     */
                    bool HsmClusterIdHasBeenSet() const;

                private:

                    /**
                     * <p>Same meaning as Offset in SQL queries. Indicates that this retrieval starts from the Offset-th element of the array arranged in a certain order. The default value is 0.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Same meaning as Limit in SQL queries. Indicates that a maximum of Limit elements are obtained this time. The default value is 10, and the maximum value is 200.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Filter by creator role. The default value 0 indicates data keys created by the user, and 1 indicates data keys automatically created by other authorized cloud products.</p>
                     */
                    uint64_t m_role;
                    bool m_roleHasBeenSet;

                    /**
                     * <p>HSM cluster ID corresponding to KMS Advanced Edition (valid only for KMS Exclusive/Managed service instances). You can obtain it by calling the API to query the HSM cluster list or view it on the cluster page in the console.</p>
                     */
                    std::string m_hsmClusterId;
                    bool m_hsmClusterIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_LISTDATAKEYSREQUEST_H_
