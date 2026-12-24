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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEYLIST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEYLIST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwSecretKey.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * List of secret keys.
                */
                class CNAPIGwSecretKeyList : public AbstractModel
                {
                public:
                    CNAPIGwSecretKeyList();
                    ~CNAPIGwSecretKeyList() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>List of secret keys.</p>
                     * @return SecretKeys <p>List of secret keys.</p>
                     * 
                     */
                    std::vector<CNAPIGwSecretKey> GetSecretKeys() const;

                    /**
                     * 设置<p>List of secret keys.</p>
                     * @param _secretKeys <p>List of secret keys.</p>
                     * 
                     */
                    void SetSecretKeys(const std::vector<CNAPIGwSecretKey>& _secretKeys);

                    /**
                     * 判断参数 SecretKeys 是否已赋值
                     * @return SecretKeys 是否已赋值
                     * 
                     */
                    bool SecretKeysHasBeenSet() const;

                    /**
                     * 获取<p>Total.</p>
                     * @return TotalCount <p>Total.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 设置<p>Total.</p>
                     * @param _totalCount <p>Total.</p>
                     * 
                     */
                    void SetTotalCount(const int64_t& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of currently visible and enabled consumer private API keys that expire within 7 days. This count is based on basic filters and is not affected by pagination or the ExpirationStatus filter. It is 0 when not applicable.</p>
                     * @return ExpiringSoonCount <p>Number of currently visible and enabled consumer private API keys that expire within 7 days. This count is based on basic filters and is not affected by pagination or the ExpirationStatus filter. It is 0 when not applicable.</p>
                     * 
                     */
                    int64_t GetExpiringSoonCount() const;

                    /**
                     * 设置<p>Number of currently visible and enabled consumer private API keys that expire within 7 days. This count is based on basic filters and is not affected by pagination or the ExpirationStatus filter. It is 0 when not applicable.</p>
                     * @param _expiringSoonCount <p>Number of currently visible and enabled consumer private API keys that expire within 7 days. This count is based on basic filters and is not affected by pagination or the ExpirationStatus filter. It is 0 when not applicable.</p>
                     * 
                     */
                    void SetExpiringSoonCount(const int64_t& _expiringSoonCount);

                    /**
                     * 判断参数 ExpiringSoonCount 是否已赋值
                     * @return ExpiringSoonCount 是否已赋值
                     * 
                     */
                    bool ExpiringSoonCountHasBeenSet() const;

                private:

                    /**
                     * <p>List of secret keys.</p>
                     */
                    std::vector<CNAPIGwSecretKey> m_secretKeys;
                    bool m_secretKeysHasBeenSet;

                    /**
                     * <p>Total.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Number of currently visible and enabled consumer private API keys that expire within 7 days. This count is based on basic filters and is not affected by pagination or the ExpirationStatus filter. It is 0 when not applicable.</p>
                     */
                    int64_t m_expiringSoonCount;
                    bool m_expiringSoonCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWSECRETKEYLIST_H_
