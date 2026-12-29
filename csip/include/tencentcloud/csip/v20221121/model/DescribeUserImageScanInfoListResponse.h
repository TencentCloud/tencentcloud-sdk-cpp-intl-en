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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEUSERIMAGESCANINFOLISTRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEUSERIMAGESCANINFOLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/UserImageScanInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeUserImageScanInfoList response structure.
                */
                class DescribeUserImageScanInfoListResponse : public AbstractModel
                {
                public:
                    DescribeUserImageScanInfoListResponse();
                    ~DescribeUserImageScanInfoListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取List of container image scan quota information for each account, returned in ascending order by AppID, with a maximum of the number of organization members.
                     * @return List List of container image scan quota information for each account, returned in ascending order by AppID, with a maximum of the number of organization members.
                     * 
                     */
                    std::vector<UserImageScanInfo> GetList() const;

                    /**
                     * 判断参数 List 是否已赋值
                     * @return List 是否已赋值
                     * 
                     */
                    bool ListHasBeenSet() const;

                    /**
                     * 获取Total number of accounts in the list.
                     * @return Count Total number of accounts in the list.
                     * 
                     */
                    int64_t GetCount() const;

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                private:

                    /**
                     * List of container image scan quota information for each account, returned in ascending order by AppID, with a maximum of the number of organization members.
                     */
                    std::vector<UserImageScanInfo> m_list;
                    bool m_listHasBeenSet;

                    /**
                     * Total number of accounts in the list.
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEUSERIMAGESCANINFOLISTRESPONSE_H_
