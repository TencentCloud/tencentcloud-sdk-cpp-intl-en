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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEVERSIONSTATISTICSRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEVERSIONSTATISTICSRESPONSE_H_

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
                * DescribeCWPMachineVersionStatistics response structure.
                */
                class DescribeCWPMachineVersionStatisticsResponse : public AbstractModel
                {
                public:
                    DescribeCWPMachineVersionStatisticsResponse();
                    ~DescribeCWPMachineVersionStatisticsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Number of basic edition hosts</p>
                     * @return BasicVersionNum <p>Number of basic edition hosts</p>
                     * 
                     */
                    uint64_t GetBasicVersionNum() const;

                    /**
                     * 判断参数 BasicVersionNum 是否已赋值
                     * @return BasicVersionNum 是否已赋值
                     * 
                     */
                    bool BasicVersionNumHasBeenSet() const;

                    /**
                     * 获取<p>Professional edition host count</p>
                     * @return ProVersionNum <p>Professional edition host count</p>
                     * 
                     */
                    uint64_t GetProVersionNum() const;

                    /**
                     * 判断参数 ProVersionNum 是否已赋值
                     * @return ProVersionNum 是否已赋值
                     * 
                     */
                    bool ProVersionNumHasBeenSet() const;

                    /**
                     * 获取<p>Number of flagship edition hosts</p>
                     * @return FlagshipNum <p>Number of flagship edition hosts</p>
                     * 
                     */
                    uint64_t GetFlagshipNum() const;

                    /**
                     * 判断参数 FlagshipNum 是否已赋值
                     * @return FlagshipNum 是否已赋值
                     * 
                     */
                    bool FlagshipNumHasBeenSet() const;

                    /**
                     * 获取<p>Number of general discount editions</p>
                     * @return GeneralNum <p>Number of general discount editions</p>
                     * 
                     */
                    uint64_t GetGeneralNum() const;

                    /**
                     * 判断参数 GeneralNum 是否已赋值
                     * @return GeneralNum 是否已赋值
                     * 
                     */
                    bool GeneralNumHasBeenSet() const;

                private:

                    /**
                     * <p>Number of basic edition hosts</p>
                     */
                    uint64_t m_basicVersionNum;
                    bool m_basicVersionNumHasBeenSet;

                    /**
                     * <p>Professional edition host count</p>
                     */
                    uint64_t m_proVersionNum;
                    bool m_proVersionNumHasBeenSet;

                    /**
                     * <p>Number of flagship edition hosts</p>
                     */
                    uint64_t m_flagshipNum;
                    bool m_flagshipNumHasBeenSet;

                    /**
                     * <p>Number of general discount editions</p>
                     */
                    uint64_t m_generalNum;
                    bool m_generalNumHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEVERSIONSTATISTICSRESPONSE_H_
