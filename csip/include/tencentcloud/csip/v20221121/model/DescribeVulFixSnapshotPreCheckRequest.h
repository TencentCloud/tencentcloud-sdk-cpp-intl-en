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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXSNAPSHOTPRECHECKREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXSNAPSHOTPRECHECKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/VulFixItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeVulFixSnapshotPreCheck request structure.
                */
                class DescribeVulFixSnapshotPreCheckRequest : public AbstractModel
                {
                public:
                    DescribeVulFixSnapshotPreCheckRequest();
                    ~DescribeVulFixSnapshotPreCheckRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of items to fix, used to determine the actual host range selected this time.<br>Input limit: Up to 100 items, with a total of no more than 5000 instances.</p>
                     * @return FixItems <p>List of items to fix, used to determine the actual host range selected this time.<br>Input limit: Up to 100 items, with a total of no more than 5000 instances.</p>
                     * 
                     */
                    std::vector<VulFixItem> GetFixItems() const;

                    /**
                     * 设置<p>List of items to fix, used to determine the actual host range selected this time.<br>Input limit: Up to 100 items, with a total of no more than 5000 instances.</p>
                     * @param _fixItems <p>List of items to fix, used to determine the actual host range selected this time.<br>Input limit: Up to 100 items, with a total of no more than 5000 instances.</p>
                     * 
                     */
                    void SetFixItems(const std::vector<VulFixItem>& _fixItems);

                    /**
                     * 判断参数 FixItems 是否已赋值
                     * @return FixItems 是否已赋值
                     * 
                     */
                    bool FixItemsHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the organization account.</p>
                     * @return MemberId <p>Member id of the organization account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account.</p>
                     * @param _memberId <p>Member id of the organization account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                private:

                    /**
                     * <p>List of items to fix, used to determine the actual host range selected this time.<br>Input limit: Up to 100 items, with a total of no more than 5000 instances.</p>
                     */
                    std::vector<VulFixItem> m_fixItems;
                    bool m_fixItemsHasBeenSet;

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEVULFIXSNAPSHOTPRECHECKREQUEST_H_
