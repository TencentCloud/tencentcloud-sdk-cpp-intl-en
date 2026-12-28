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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESHAREQUOTAINFORESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESHAREQUOTAINFORESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ShareQuotaModuleInfo.h>
#include <tencentcloud/csip/v20221121/model/ShareQuotaAppInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeShareQuotaInfo response structure.
                */
                class DescribeShareQuotaInfoResponse : public AbstractModel
                {
                public:
                    DescribeShareQuotaInfoResponse();
                    ~DescribeShareQuotaInfoResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取List of sharing information in the unified shared billing module, returned in ascending order by module enum value. There are 8 modules in total, excluding COS audit. To share COS audit, use the ModifyCosAuditMonitorAccount API.
                     * @return List List of sharing information in the unified shared billing module, returned in ascending order by module enum value. There are 8 modules in total, excluding COS audit. To share COS audit, use the ModifyCosAuditMonitorAccount API.
                     * 
                     */
                    std::vector<ShareQuotaModuleInfo> GetList() const;

                    /**
                     * 判断参数 List 是否已赋值
                     * @return List 是否已赋值
                     * 
                     */
                    bool ListHasBeenSet() const;

                    /**
                     * 获取List of account information for the target account set. The order is consistent with the sorted and deduplicated AppID list converted from MemberId, with a maximum of the number of organization members.
                     * @return AppInfoList List of account information for the target account set. The order is consistent with the sorted and deduplicated AppID list converted from MemberId, with a maximum of the number of organization members.
                     * 
                     */
                    std::vector<ShareQuotaAppInfo> GetAppInfoList() const;

                    /**
                     * 判断参数 AppInfoList 是否已赋值
                     * @return AppInfoList 是否已赋值
                     * 
                     */
                    bool AppInfoListHasBeenSet() const;

                private:

                    /**
                     * List of sharing information in the unified shared billing module, returned in ascending order by module enum value. There are 8 modules in total, excluding COS audit. To share COS audit, use the ModifyCosAuditMonitorAccount API.
                     */
                    std::vector<ShareQuotaModuleInfo> m_list;
                    bool m_listHasBeenSet;

                    /**
                     * List of account information for the target account set. The order is consistent with the sorted and deduplicated AppID list converted from MemberId, with a maximum of the number of organization members.
                     */
                    std::vector<ShareQuotaAppInfo> m_appInfoList;
                    bool m_appInfoListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESHAREQUOTAINFORESPONSE_H_
