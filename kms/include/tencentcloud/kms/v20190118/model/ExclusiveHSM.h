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

#ifndef TENCENTCLOUD_KMS_V20190118_MODEL_EXCLUSIVEHSM_H_
#define TENCENTCLOUD_KMS_V20190118_MODEL_EXCLUSIVEHSM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Exclusive edition cluster.
                */
                class ExclusiveHSM : public AbstractModel
                {
                public:
                    ExclusiveHSM();
                    ~ExclusiveHSM() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Dedicated cluster Id</p>
                     * @return HsmClusterId <p>Dedicated cluster Id</p>
                     * 
                     */
                    std::string GetHsmClusterId() const;

                    /**
                     * 设置<p>Dedicated cluster Id</p>
                     * @param _hsmClusterId <p>Dedicated cluster Id</p>
                     * 
                     */
                    void SetHsmClusterId(const std::string& _hsmClusterId);

                    /**
                     * 判断参数 HsmClusterId 是否已赋值
                     * @return HsmClusterId 是否已赋值
                     * 
                     */
                    bool HsmClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>Dedicated cluster name</p>
                     * @return HsmClusterName <p>Dedicated cluster name</p>
                     * 
                     */
                    std::string GetHsmClusterName() const;

                    /**
                     * 设置<p>Dedicated cluster name</p>
                     * @param _hsmClusterName <p>Dedicated cluster name</p>
                     * 
                     */
                    void SetHsmClusterName(const std::string& _hsmClusterName);

                    /**
                     * 判断参数 HsmClusterName 是否已赋值
                     * @return HsmClusterName 是否已赋值
                     * 
                     */
                    bool HsmClusterNameHasBeenSet() const;

                    /**
                     * 获取<p>Usage of the root key</p><p>Unit: count</p>
                     * @return CmkUserCount <p>Usage of the root key</p><p>Unit: count</p>
                     * 
                     */
                    uint64_t GetCmkUserCount() const;

                    /**
                     * 设置<p>Usage of the root key</p><p>Unit: count</p>
                     * @param _cmkUserCount <p>Usage of the root key</p><p>Unit: count</p>
                     * 
                     */
                    void SetCmkUserCount(const uint64_t& _cmkUserCount);

                    /**
                     * 判断参数 CmkUserCount 是否已赋值
                     * @return CmkUserCount 是否已赋值
                     * 
                     */
                    bool CmkUserCountHasBeenSet() const;

                    /**
                     * 获取<p>Quota of root keys</p><p>Unit: count</p>
                     * @return CmkLimit <p>Quota of root keys</p><p>Unit: count</p>
                     * 
                     */
                    uint64_t GetCmkLimit() const;

                    /**
                     * 设置<p>Quota of root keys</p><p>Unit: count</p>
                     * @param _cmkLimit <p>Quota of root keys</p><p>Unit: count</p>
                     * 
                     */
                    void SetCmkLimit(const uint64_t& _cmkLimit);

                    /**
                     * 判断参数 CmkLimit 是否已赋值
                     * @return CmkLimit 是否已赋值
                     * 
                     */
                    bool CmkLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Dedicated cluster Id</p>
                     */
                    std::string m_hsmClusterId;
                    bool m_hsmClusterIdHasBeenSet;

                    /**
                     * <p>Dedicated cluster name</p>
                     */
                    std::string m_hsmClusterName;
                    bool m_hsmClusterNameHasBeenSet;

                    /**
                     * <p>Usage of the root key</p><p>Unit: count</p>
                     */
                    uint64_t m_cmkUserCount;
                    bool m_cmkUserCountHasBeenSet;

                    /**
                     * <p>Quota of root keys</p><p>Unit: count</p>
                     */
                    uint64_t m_cmkLimit;
                    bool m_cmkLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_KMS_V20190118_MODEL_EXCLUSIVEHSM_H_
