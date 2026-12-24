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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYRISKRULEPARAMSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYRISKRULEPARAMSREQUEST_H_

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
                * ModifyRiskRuleParams request structure.
                */
                class ModifyRiskRuleParamsRequest : public AbstractModel
                {
                public:
                    ModifyRiskRuleParamsRequest();
                    ~ModifyRiskRuleParamsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Custom configuration content.</p>
                     * @return Params <p>Custom configuration content.</p>
                     * 
                     */
                    std::string GetParams() const;

                    /**
                     * 设置<p>Custom configuration content.</p>
                     * @param _params <p>Custom configuration content.</p>
                     * 
                     */
                    void SetParams(const std::string& _params);

                    /**
                     * 判断参数 Params 是否已赋值
                     * @return Params 是否已赋值
                     * 
                     */
                    bool ParamsHasBeenSet() const;

                    /**
                     * 获取<p>Rule ID.</p>
                     * @return RuleID <p>Rule ID.</p>
                     * 
                     */
                    std::string GetRuleID() const;

                    /**
                     * 设置<p>Rule ID.</p>
                     * @param _ruleID <p>Rule ID.</p>
                     * 
                     */
                    void SetRuleID(const std::string& _ruleID);

                    /**
                     * 判断参数 RuleID 是否已赋值
                     * @return RuleID 是否已赋值
                     * 
                     */
                    bool RuleIDHasBeenSet() const;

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

                    /**
                     * 获取<p>User AppID.</p>
                     * @return UserAppIDs <p>User AppID.</p>
                     * 
                     */
                    std::vector<uint64_t> GetUserAppIDs() const;

                    /**
                     * 设置<p>User AppID.</p>
                     * @param _userAppIDs <p>User AppID.</p>
                     * 
                     */
                    void SetUserAppIDs(const std::vector<uint64_t>& _userAppIDs);

                    /**
                     * 判断参数 UserAppIDs 是否已赋值
                     * @return UserAppIDs 是否已赋值
                     * 
                     */
                    bool UserAppIDsHasBeenSet() const;

                private:

                    /**
                     * <p>Custom configuration content.</p>
                     */
                    std::string m_params;
                    bool m_paramsHasBeenSet;

                    /**
                     * <p>Rule ID.</p>
                     */
                    std::string m_ruleID;
                    bool m_ruleIDHasBeenSet;

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>User AppID.</p>
                     */
                    std::vector<uint64_t> m_userAppIDs;
                    bool m_userAppIDsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYRISKRULEPARAMSREQUEST_H_
