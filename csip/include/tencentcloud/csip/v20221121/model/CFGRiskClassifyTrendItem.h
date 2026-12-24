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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CFGRISKCLASSIFYTRENDITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CFGRISKCLASSIFYTRENDITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/CFGRiskTrendPoint.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Cloud resource configuration check single remediation category trend
                */
                class CFGRiskClassifyTrendItem : public AbstractModel
                {
                public:
                    CFGRiskClassifyTrendItem();
                    ~CFGRiskClassifyTrendItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Remediation category</p>
                     * @return Classify <p>Remediation category</p>
                     * 
                     */
                    std::string GetClassify() const;

                    /**
                     * 设置<p>Remediation category</p>
                     * @param _classify <p>Remediation category</p>
                     * 
                     */
                    void SetClassify(const std::string& _classify);

                    /**
                     * 判断参数 Classify 是否已赋值
                     * @return Classify 是否已赋值
                     * 
                     */
                    bool ClassifyHasBeenSet() const;

                    /**
                     * 获取<p>Category name.</p>
                     * @return ClassifyName <p>Category name.</p>
                     * 
                     */
                    std::string GetClassifyName() const;

                    /**
                     * 设置<p>Category name.</p>
                     * @param _classifyName <p>Category name.</p>
                     * 
                     */
                    void SetClassifyName(const std::string& _classifyName);

                    /**
                     * 判断参数 ClassifyName 是否已赋值
                     * @return ClassifyName 是否已赋值
                     * 
                     */
                    bool ClassifyNameHasBeenSet() const;

                    /**
                     * 获取<p>Trend statistics item.</p>
                     * @return TrendList <p>Trend statistics item.</p>
                     * 
                     */
                    std::vector<CFGRiskTrendPoint> GetTrendList() const;

                    /**
                     * 设置<p>Trend statistics item.</p>
                     * @param _trendList <p>Trend statistics item.</p>
                     * 
                     */
                    void SetTrendList(const std::vector<CFGRiskTrendPoint>& _trendList);

                    /**
                     * 判断参数 TrendList 是否已赋值
                     * @return TrendList 是否已赋值
                     * 
                     */
                    bool TrendListHasBeenSet() const;

                private:

                    /**
                     * <p>Remediation category</p>
                     */
                    std::string m_classify;
                    bool m_classifyHasBeenSet;

                    /**
                     * <p>Category name.</p>
                     */
                    std::string m_classifyName;
                    bool m_classifyNameHasBeenSet;

                    /**
                     * <p>Trend statistics item.</p>
                     */
                    std::vector<CFGRiskTrendPoint> m_trendList;
                    bool m_trendListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CFGRISKCLASSIFYTRENDITEM_H_
