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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEUSERSECURITYLAKEINFOLISTRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEUSERSECURITYLAKEINFOLISTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/UserSecurityLakeInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeUserSecurityLakeInfoList response structure.
                */
                class DescribeUserSecurityLakeInfoListResponse : public AbstractModel
                {
                public:
                    DescribeUserSecurityLakeInfoListResponse();
                    ~DescribeUserSecurityLakeInfoListResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Account security lake list
                     * @return List Account security lake list
                     * 
                     */
                    std::vector<UserSecurityLakeInfo> GetList() const;

                    /**
                     * 判断参数 List 是否已赋值
                     * @return List 是否已赋值
                     * 
                     */
                    bool ListHasBeenSet() const;

                    /**
                     * 获取Log access volume of selected accounts
                     * @return SelectedLogIngestion Log access volume of selected accounts
                     * 
                     */
                    int64_t GetSelectedLogIngestion() const;

                    /**
                     * 判断参数 SelectedLogIngestion 是否已赋值
                     * @return SelectedLogIngestion 是否已赋值
                     * 
                     */
                    bool SelectedLogIngestionHasBeenSet() const;

                    /**
                     * 获取Log storage volume of selected accounts
                     * @return SelectedLogStorage Log storage volume of selected accounts
                     * 
                     */
                    int64_t GetSelectedLogStorage() const;

                    /**
                     * 判断参数 SelectedLogStorage 是否已赋值
                     * @return SelectedLogStorage 是否已赋值
                     * 
                     */
                    bool SelectedLogStorageHasBeenSet() const;

                    /**
                     * 获取Number of security lakes
                     * @return Count Number of security lakes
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
                     * Account security lake list
                     */
                    std::vector<UserSecurityLakeInfo> m_list;
                    bool m_listHasBeenSet;

                    /**
                     * Log access volume of selected accounts
                     */
                    int64_t m_selectedLogIngestion;
                    bool m_selectedLogIngestionHasBeenSet;

                    /**
                     * Log storage volume of selected accounts
                     */
                    int64_t m_selectedLogStorage;
                    bool m_selectedLogStorageHasBeenSet;

                    /**
                     * Number of security lakes
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEUSERSECURITYLAKEINFOLISTRESPONSE_H_
