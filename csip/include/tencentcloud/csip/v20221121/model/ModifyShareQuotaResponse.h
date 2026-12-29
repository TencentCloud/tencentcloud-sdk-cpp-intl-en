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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTARESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTARESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ModifyShareQuotaModuleResult.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyShareQuota response structure.
                */
                class ModifyShareQuotaResponse : public AbstractModel
                {
                public:
                    ModifyShareQuotaResponse();
                    ~ModifyShareQuotaResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Request processing result. Valid values: 0 (the request has been processed normally, including cases where some accounts are excluded or some modules fail to be written). For details, see ModuleResults.
                     * @return Result Request processing result. Valid values: 0 (the request has been processed normally, including cases where some accounts are excluded or some modules fail to be written). For details, see ModuleResults.
                     * 
                     */
                    int64_t GetResult() const;

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取Request-level result description. If all modules are written successfully, the value is success. If any module fails, the value is partial failure: <list of module names>. For module-level details, see ModuleResults.
                     * @return Msg Request-level result description. If all modules are written successfully, the value is success. If any module fails, the value is partial failure: <list of module names>. For module-level details, see ModuleResults.
                     * 
                     */
                    std::string GetMsg() const;

                    /**
                     * 判断参数 Msg 是否已赋值
                     * @return Msg 是否已赋值
                     * 
                     */
                    bool MsgHasBeenSet() const;

                    /**
                     * 获取List of processing results for each module, in the same order as ModuleList in the request, with a maximum of 8 entries.
                     * @return ModuleResults List of processing results for each module, in the same order as ModuleList in the request, with a maximum of 8 entries.
                     * 
                     */
                    std::vector<ModifyShareQuotaModuleResult> GetModuleResults() const;

                    /**
                     * 判断参数 ModuleResults 是否已赋值
                     * @return ModuleResults 是否已赋值
                     * 
                     */
                    bool ModuleResultsHasBeenSet() const;

                private:

                    /**
                     * Request processing result. Valid values: 0 (the request has been processed normally, including cases where some accounts are excluded or some modules fail to be written). For details, see ModuleResults.
                     */
                    int64_t m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * Request-level result description. If all modules are written successfully, the value is success. If any module fails, the value is partial failure: <list of module names>. For module-level details, see ModuleResults.
                     */
                    std::string m_msg;
                    bool m_msgHasBeenSet;

                    /**
                     * List of processing results for each module, in the same order as ModuleList in the request, with a maximum of 8 entries.
                     */
                    std::vector<ModifyShareQuotaModuleResult> m_moduleResults;
                    bool m_moduleResultsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYSHAREQUOTARESPONSE_H_
