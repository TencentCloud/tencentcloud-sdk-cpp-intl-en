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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEWEBFRAMESRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEWEBFRAMESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineWebFrame.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeCWPMachineWebFrames response structure.
                */
                class DescribeCWPMachineWebFramesResponse : public AbstractModel
                {
                public:
                    DescribeCWPMachineWebFramesResponse();
                    ~DescribeCWPMachineWebFramesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Web frameworks</p>
                     * @return WebFrames <p>Web frameworks</p>
                     * 
                     */
                    std::vector<MachineWebFrame> GetWebFrames() const;

                    /**
                     * 判断参数 WebFrames 是否已赋值
                     * @return WebFrames 是否已赋值
                     * 
                     */
                    bool WebFramesHasBeenSet() const;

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
                     * <p>Web frameworks</p>
                     */
                    std::vector<MachineWebFrame> m_webFrames;
                    bool m_webFramesHasBeenSet;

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

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEWEBFRAMESRESPONSE_H_
