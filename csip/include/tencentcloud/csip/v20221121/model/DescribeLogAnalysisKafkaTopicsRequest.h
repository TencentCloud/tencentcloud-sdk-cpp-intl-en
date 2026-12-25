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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISKAFKATOPICSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISKAFKATOPICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisKafkaTopics request structure.
                */
                class DescribeLogAnalysisKafkaTopicsRequest : public AbstractModel
                {
                public:
                    DescribeLogAnalysisKafkaTopicsRequest();
                    ~DescribeLogAnalysisKafkaTopicsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the region where the CKafka instance resides, for example, ap-guangzhou.</p>
                     * @return RegionId <p>ID of the region where the CKafka instance resides, for example, ap-guangzhou.</p>
                     * 
                     */
                    std::string GetRegionId() const;

                    /**
                     * 设置<p>ID of the region where the CKafka instance resides, for example, ap-guangzhou.</p>
                     * @param _regionId <p>ID of the region where the CKafka instance resides, for example, ap-guangzhou.</p>
                     * 
                     */
                    void SetRegionId(const std::string& _regionId);

                    /**
                     * 判断参数 RegionId 是否已赋值
                     * @return RegionId 是否已赋值
                     * 
                     */
                    bool RegionIdHasBeenSet() const;

                    /**
                     * 获取<p>ID of the CKafka instance for the Topic to query, for example, CKafka-7ghz3q2m.</p>
                     * @return Instance <p>ID of the CKafka instance for the Topic to query, for example, CKafka-7ghz3q2m.</p>
                     * 
                     */
                    std::string GetInstance() const;

                    /**
                     * 设置<p>ID of the CKafka instance for the Topic to query, for example, CKafka-7ghz3q2m.</p>
                     * @param _instance <p>ID of the CKafka instance for the Topic to query, for example, CKafka-7ghz3q2m.</p>
                     * 
                     */
                    void SetInstance(const std::string& _instance);

                    /**
                     * 判断参数 Instance 是否已赋值
                     * @return Instance 是否已赋值
                     * 
                     */
                    bool InstanceHasBeenSet() const;

                    /**
                     * 获取<p>UIN of the account to which the CKafka resource belongs. When called by the current account, it must match the UIN of the login account.</p>
                     * @return CkafkaUin <p>UIN of the account to which the CKafka resource belongs. When called by the current account, it must match the UIN of the login account.</p>
                     * 
                     */
                    std::string GetCkafkaUin() const;

                    /**
                     * 设置<p>UIN of the account to which the CKafka resource belongs. When called by the current account, it must match the UIN of the login account.</p>
                     * @param _ckafkaUin <p>UIN of the account to which the CKafka resource belongs. When called by the current account, it must match the UIN of the login account.</p>
                     * 
                     */
                    void SetCkafkaUin(const std::string& _ckafkaUin);

                    /**
                     * 判断参数 CkafkaUin 是否已赋值
                     * @return CkafkaUin 是否已赋值
                     * 
                     */
                    bool CkafkaUinHasBeenSet() const;

                    /**
                     * 获取<p>Group account member id</p>
                     * @return MemberId <p>Group account member id</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Group account member id</p>
                     * @param _memberId <p>Group account member id</p>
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
                     * <p>ID of the region where the CKafka instance resides, for example, ap-guangzhou.</p>
                     */
                    std::string m_regionId;
                    bool m_regionIdHasBeenSet;

                    /**
                     * <p>ID of the CKafka instance for the Topic to query, for example, CKafka-7ghz3q2m.</p>
                     */
                    std::string m_instance;
                    bool m_instanceHasBeenSet;

                    /**
                     * <p>UIN of the account to which the CKafka resource belongs. When called by the current account, it must match the UIN of the login account.</p>
                     */
                    std::string m_ckafkaUin;
                    bool m_ckafkaUinHasBeenSet;

                    /**
                     * <p>Group account member id</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISKAFKATOPICSREQUEST_H_
