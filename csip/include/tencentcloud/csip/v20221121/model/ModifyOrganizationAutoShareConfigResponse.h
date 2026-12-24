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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYORGANIZATIONAUTOSHARECONFIGRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYORGANIZATIONAUTOSHARECONFIGRESPONSE_H_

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
                * ModifyOrganizationAutoShareConfig response structure.
                */
                class ModifyOrganizationAutoShareConfigResponse : public AbstractModel
                {
                public:
                    ModifyOrganizationAutoShareConfigResponse();
                    ~ModifyOrganizationAutoShareConfigResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Request processing result. Valid value: 0 (configuration saved).</p>
                     * @return Result <p>Request processing result. Valid value: 0 (configuration saved).</p>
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
                     * 获取<p>Description of the save result. If the save is successful, the value is success.</p>
                     * @return Msg <p>Description of the save result. If the save is successful, the value is success.</p>
                     * 
                     */
                    std::string GetMsg() const;

                    /**
                     * 判断参数 Msg 是否已赋值
                     * @return Msg 是否已赋值
                     * 
                     */
                    bool MsgHasBeenSet() const;

                private:

                    /**
                     * <p>Request processing result. Valid value: 0 (configuration saved).</p>
                     */
                    int64_t m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * <p>Description of the save result. If the save is successful, the value is success.</p>
                     */
                    std::string m_msg;
                    bool m_msgHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYORGANIZATIONAUTOSHARECONFIGRESPONSE_H_
