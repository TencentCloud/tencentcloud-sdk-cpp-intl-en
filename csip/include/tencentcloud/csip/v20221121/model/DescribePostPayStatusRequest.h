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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEPOSTPAYSTATUSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEPOSTPAYSTATUSREQUEST_H_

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
                * DescribePostPayStatus request structure.
                */
                class DescribePostPayStatusRequest : public AbstractModel
                {
                public:
                    DescribePostPayStatusRequest();
                    ~DescribePostPayStatusRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取List of postpaid modules. A single request supports 1 to 100 items, and duplicate items are automatically deduplicated.
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security scan
CONTAINER_POST: postpaid elastic scale-out for container security
CWP_POST: postpaid elastic scale-out for host security
                     * @return ModuleList List of postpaid modules. A single request supports 1 to 100 items, and duplicate items are automatically deduplicated.
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security scan
CONTAINER_POST: postpaid elastic scale-out for container security
CWP_POST: postpaid elastic scale-out for host security
                     * 
                     */
                    std::vector<std::string> GetModuleList() const;

                    /**
                     * 设置List of postpaid modules. A single request supports 1 to 100 items, and duplicate items are automatically deduplicated.
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security scan
CONTAINER_POST: postpaid elastic scale-out for container security
CWP_POST: postpaid elastic scale-out for host security
                     * @param _moduleList List of postpaid modules. A single request supports 1 to 100 items, and duplicate items are automatically deduplicated.
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security scan
CONTAINER_POST: postpaid elastic scale-out for container security
CWP_POST: postpaid elastic scale-out for host security
                     * 
                     */
                    void SetModuleList(const std::vector<std::string>& _moduleList);

                    /**
                     * 判断参数 ModuleList 是否已赋值
                     * @return ModuleList 是否已赋值
                     * 
                     */
                    bool ModuleListHasBeenSet() const;

                private:

                    /**
                     * List of postpaid modules. A single request supports 1 to 100 items, and duplicate items are automatically deduplicated.
Valid values:
COS_AUDIT_POST: postpaid object storage anomaly detection
SKILL_SCAN_POST: postpaid Skill security scan
CONTAINER_POST: postpaid elastic scale-out for container security
CWP_POST: postpaid elastic scale-out for host security
                     */
                    std::vector<std::string> m_moduleList;
                    bool m_moduleListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEPOSTPAYSTATUSREQUEST_H_
