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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ModifyShareQuotaModule.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyShareQuota request structure.
                */
                class ModifyShareQuotaRequest : public AbstractModel
                {
                public:
                    ModifyShareQuotaRequest();
                    ~ModifyShareQuotaRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Editable items of the shared account for each billing module. At least one item is required, and duplicate items for the same module are not allowed.
                     * @return ModuleList Editable items of the shared account for each billing module. At least one item is required, and duplicate items for the same module are not allowed.
                     * 
                     */
                    std::vector<ModifyShareQuotaModule> GetModuleList() const;

                    /**
                     * 设置Editable items of the shared account for each billing module. At least one item is required, and duplicate items for the same module are not allowed.
                     * @param _moduleList Editable items of the shared account for each billing module. At least one item is required, and duplicate items for the same module are not allowed.
                     * 
                     */
                    void SetModuleList(const std::vector<ModifyShareQuotaModule>& _moduleList);

                    /**
                     * 判断参数 ModuleList 是否已赋值
                     * @return ModuleList 是否已赋值
                     * 
                     */
                    bool ModuleListHasBeenSet() const;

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

                private:

                    /**
                     * Editable items of the shared account for each billing module. At least one item is required, and duplicate items for the same module are not allowed.
                     */
                    std::vector<ModifyShareQuotaModule> m_moduleList;
                    bool m_moduleListHasBeenSet;

                    /**
                     * <p>Member id of the group account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTAREQUEST_H_
