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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECFGRISKCLASSIFYTRENDRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECFGRISKCLASSIFYTRENDRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CFGRiskClassifyTrendItem.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeCFGRiskClassifyTrend response structure.
                */
                class DescribeCFGRiskClassifyTrendResponse : public AbstractModel
                {
                public:
                    DescribeCFGRiskClassifyTrendResponse();
                    ~DescribeCFGRiskClassifyTrendResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Cloud resource configuration check disposal classification trend.</p>
                     * @return ClassifyTrendList <p>Cloud resource configuration check disposal classification trend.</p>
                     * 
                     */
                    std::vector<CFGRiskClassifyTrendItem> GetClassifyTrendList() const;

                    /**
                     * 判断参数 ClassifyTrendList 是否已赋值
                     * @return ClassifyTrendList 是否已赋值
                     * 
                     */
                    bool ClassifyTrendListHasBeenSet() const;

                private:

                    /**
                     * <p>Cloud resource configuration check disposal classification trend.</p>
                     */
                    std::vector<CFGRiskClassifyTrendItem> m_classifyTrendList;
                    bool m_classifyTrendListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECFGRISKCLASSIFYTRENDRESPONSE_H_
