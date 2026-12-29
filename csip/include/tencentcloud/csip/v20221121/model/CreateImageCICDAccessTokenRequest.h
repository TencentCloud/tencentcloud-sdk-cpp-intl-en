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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CREATEIMAGECICDACCESSTOKENREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CREATEIMAGECICDACCESSTOKENREQUEST_H_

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
                * CreateImageCICDAccessToken request structure.
                */
                class CreateImageCICDAccessTokenRequest : public AbstractModel
                {
                public:
                    CreateImageCICDAccessTokenRequest();
                    ~CreateImageCICDAccessTokenRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Member id of the group account.</p>
                     * @return MemberId <p>Member id of the group account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the group account.</p>
                     * @param _memberId <p>Member id of the group account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>CI/CD name.</p>
                     * @return Name <p>CI/CD name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>CI/CD name.</p>
                     * @param _name <p>CI/CD name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Retention period of scan results (30/60/90/120/150/180 days).</p><p>Unit: day.</p>
                     * @return Period <p>Retention period of scan results (30/60/90/120/150/180 days).</p><p>Unit: day.</p>
                     * 
                     */
                    uint64_t GetPeriod() const;

                    /**
                     * 设置<p>Retention period of scan results (30/60/90/120/150/180 days).</p><p>Unit: day.</p>
                     * @param _period <p>Retention period of scan results (30/60/90/120/150/180 days).</p><p>Unit: day.</p>
                     * 
                     */
                    void SetPeriod(const uint64_t& _period);

                    /**
                     * 判断参数 Period 是否已赋值
                     * @return Period 是否已赋值
                     * 
                     */
                    bool PeriodHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the group account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>CI/CD name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Retention period of scan results (30/60/90/120/150/180 days).</p><p>Unit: day.</p>
                     */
                    uint64_t m_period;
                    bool m_periodHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CREATEIMAGECICDACCESSTOKENREQUEST_H_
