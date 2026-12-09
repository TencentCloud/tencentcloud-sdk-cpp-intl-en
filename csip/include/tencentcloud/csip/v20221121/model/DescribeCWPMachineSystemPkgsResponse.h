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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINESYSTEMPKGSRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINESYSTEMPKGSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineSystemPkg.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeCWPMachineSystemPkgs response structure.
                */
                class DescribeCWPMachineSystemPkgsResponse : public AbstractModel
                {
                public:
                    DescribeCWPMachineSystemPkgsResponse();
                    ~DescribeCWPMachineSystemPkgsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>System installation package list.</p>
                     * @return SystemPkgs <p>System installation package list.</p>
                     * 
                     */
                    std::vector<MachineSystemPkg> GetSystemPkgs() const;

                    /**
                     * 判断参数 SystemPkgs 是否已赋值
                     * @return SystemPkgs 是否已赋值
                     * 
                     */
                    bool SystemPkgsHasBeenSet() const;

                    /**
                     * 获取<p>Total.</p>
                     * @return Total <p>Total.</p>
                     * 
                     */
                    int64_t GetTotal() const;

                    /**
                     * 判断参数 Total 是否已赋值
                     * @return Total 是否已赋值
                     * 
                     */
                    bool TotalHasBeenSet() const;

                private:

                    /**
                     * <p>System installation package list.</p>
                     */
                    std::vector<MachineSystemPkg> m_systemPkgs;
                    bool m_systemPkgsHasBeenSet;

                    /**
                     * <p>Total.</p>
                     */
                    int64_t m_total;
                    bool m_totalHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINESYSTEMPKGSRESPONSE_H_
