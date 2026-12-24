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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTRUNMODEPOLICYRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTRUNMODEPOLICYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CsipRunModeCustomPolicyInfo.h>
#include <tencentcloud/csip/v20221121/model/CsipRunModePolicyMachine.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeAgentRunModePolicy response structure.
                */
                class DescribeAgentRunModePolicyResponse : public AbstractModel
                {
                public:
                    DescribeAgentRunModePolicyResponse();
                    ~DescribeAgentRunModePolicyResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Effective custom runtime parameters</p>
                     * @return CustomPolicy <p>Effective custom runtime parameters</p>
                     * 
                     */
                    CsipRunModeCustomPolicyInfo GetCustomPolicy() const;

                    /**
                     * 判断参数 CustomPolicy 是否已赋值
                     * @return CustomPolicy 是否已赋值
                     * 
                     */
                    bool CustomPolicyHasBeenSet() const;

                    /**
                     * 获取<p>List of security-first machines</p>
                     * @return AdvanceMachines <p>List of security-first machines</p>
                     * 
                     */
                    std::vector<CsipRunModePolicyMachine> GetAdvanceMachines() const;

                    /**
                     * 判断参数 AdvanceMachines 是否已赋值
                     * @return AdvanceMachines 是否已赋值
                     * 
                     */
                    bool AdvanceMachinesHasBeenSet() const;

                    /**
                     * 获取<p>Total number of security-first machines after search</p>
                     * @return AdvanceTotalCount <p>Total number of security-first machines after search</p>
                     * 
                     */
                    uint64_t GetAdvanceTotalCount() const;

                    /**
                     * 判断参数 AdvanceTotalCount 是否已赋值
                     * @return AdvanceTotalCount 是否已赋值
                     * 
                     */
                    bool AdvanceTotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Custom machine list</p>
                     * @return CustomMachines <p>Custom machine list</p>
                     * 
                     */
                    std::vector<CsipRunModePolicyMachine> GetCustomMachines() const;

                    /**
                     * 判断参数 CustomMachines 是否已赋值
                     * @return CustomMachines 是否已赋值
                     * 
                     */
                    bool CustomMachinesHasBeenSet() const;

                    /**
                     * 获取<p>Total number of custom machines after search</p>
                     * @return CustomTotalCount <p>Total number of custom machines after search</p>
                     * 
                     */
                    uint64_t GetCustomTotalCount() const;

                    /**
                     * 判断参数 CustomTotalCount 是否已赋值
                     * @return CustomTotalCount 是否已赋值
                     * 
                     */
                    bool CustomTotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Business-first mode hosts, excluding enabled security-first and custom bindings</p>
                     * @return BasicMachines <p>Business-first mode hosts, excluding enabled security-first and custom bindings</p>
                     * 
                     */
                    std::vector<CsipRunModePolicyMachine> GetBasicMachines() const;

                    /**
                     * 判断参数 BasicMachines 是否已赋值
                     * @return BasicMachines 是否已赋值
                     * 
                     */
                    bool BasicMachinesHasBeenSet() const;

                    /**
                     * 获取<p>Total number of business-first hosts after filtering</p>
                     * @return BasicTotalCount <p>Total number of business-first hosts after filtering</p>
                     * 
                     */
                    uint64_t GetBasicTotalCount() const;

                    /**
                     * 判断参数 BasicTotalCount 是否已赋值
                     * @return BasicTotalCount 是否已赋值
                     * 
                     */
                    bool BasicTotalCountHasBeenSet() const;

                private:

                    /**
                     * <p>Effective custom runtime parameters</p>
                     */
                    CsipRunModeCustomPolicyInfo m_customPolicy;
                    bool m_customPolicyHasBeenSet;

                    /**
                     * <p>List of security-first machines</p>
                     */
                    std::vector<CsipRunModePolicyMachine> m_advanceMachines;
                    bool m_advanceMachinesHasBeenSet;

                    /**
                     * <p>Total number of security-first machines after search</p>
                     */
                    uint64_t m_advanceTotalCount;
                    bool m_advanceTotalCountHasBeenSet;

                    /**
                     * <p>Custom machine list</p>
                     */
                    std::vector<CsipRunModePolicyMachine> m_customMachines;
                    bool m_customMachinesHasBeenSet;

                    /**
                     * <p>Total number of custom machines after search</p>
                     */
                    uint64_t m_customTotalCount;
                    bool m_customTotalCountHasBeenSet;

                    /**
                     * <p>Business-first mode hosts, excluding enabled security-first and custom bindings</p>
                     */
                    std::vector<CsipRunModePolicyMachine> m_basicMachines;
                    bool m_basicMachinesHasBeenSet;

                    /**
                     * <p>Total number of business-first hosts after filtering</p>
                     */
                    uint64_t m_basicTotalCount;
                    bool m_basicTotalCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEAGENTRUNMODEPOLICYRESPONSE_H_
