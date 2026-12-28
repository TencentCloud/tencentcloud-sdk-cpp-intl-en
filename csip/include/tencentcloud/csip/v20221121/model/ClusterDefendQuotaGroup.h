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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTAGROUP_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTAGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ClusterDefendQuotaPool.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Cluster protection quota group. Accounts in the group share the same host flagship edition license pool and the same container protection core pool.
                */
                class ClusterDefendQuotaGroup : public AbstractModel
                {
                public:
                    ClusterDefendQuotaGroup();
                    ~ClusterDefendQuotaGroup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取List of AppIDs of accounts in this group, which are accounts in the requested accounts that belong to this group. The maximum number is the same as the number of requested accounts, with no duplicates, and the order is the same as that of the request.
                     * @return AppIDList List of AppIDs of accounts in this group, which are accounts in the requested accounts that belong to this group. The maximum number is the same as the number of requested accounts, with no duplicates, and the order is the same as that of the request.
                     * 
                     */
                    std::vector<int64_t> GetAppIDList() const;

                    /**
                     * 设置List of AppIDs of accounts in this group, which are accounts in the requested accounts that belong to this group. The maximum number is the same as the number of requested accounts, with no duplicates, and the order is the same as that of the request.
                     * @param _appIDList List of AppIDs of accounts in this group, which are accounts in the requested accounts that belong to this group. The maximum number is the same as the number of requested accounts, with no duplicates, and the order is the same as that of the request.
                     * 
                     */
                    void SetAppIDList(const std::vector<int64_t>& _appIDList);

                    /**
                     * 判断参数 AppIDList 是否已赋值
                     * @return AppIDList 是否已赋值
                     * 
                     */
                    bool AppIDListHasBeenSet() const;

                    /**
                     * 获取Host flagship edition license quota pool.
                     * @return HostLicense Host flagship edition license quota pool.
                     * 
                     */
                    ClusterDefendQuotaPool GetHostLicense() const;

                    /**
                     * 设置Host flagship edition license quota pool.
                     * @param _hostLicense Host flagship edition license quota pool.
                     * 
                     */
                    void SetHostLicense(const ClusterDefendQuotaPool& _hostLicense);

                    /**
                     * 判断参数 HostLicense 是否已赋值
                     * @return HostLicense 是否已赋值
                     * 
                     */
                    bool HostLicenseHasBeenSet() const;

                    /**
                     * 获取Container protection core quota pool.
                     * @return ContainerCore Container protection core quota pool.
                     * 
                     */
                    ClusterDefendQuotaPool GetContainerCore() const;

                    /**
                     * 设置Container protection core quota pool.
                     * @param _containerCore Container protection core quota pool.
                     * 
                     */
                    void SetContainerCore(const ClusterDefendQuotaPool& _containerCore);

                    /**
                     * 判断参数 ContainerCore 是否已赋值
                     * @return ContainerCore 是否已赋值
                     * 
                     */
                    bool ContainerCoreHasBeenSet() const;

                private:

                    /**
                     * List of AppIDs of accounts in this group, which are accounts in the requested accounts that belong to this group. The maximum number is the same as the number of requested accounts, with no duplicates, and the order is the same as that of the request.
                     */
                    std::vector<int64_t> m_appIDList;
                    bool m_appIDListHasBeenSet;

                    /**
                     * Host flagship edition license quota pool.
                     */
                    ClusterDefendQuotaPool m_hostLicense;
                    bool m_hostLicenseHasBeenSet;

                    /**
                     * Container protection core quota pool.
                     */
                    ClusterDefendQuotaPool m_containerCore;
                    bool m_containerCoreHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CLUSTERDEFENDQUOTAGROUP_H_
