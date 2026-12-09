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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEDSPMACCESSTOPOLOGYSUMMARYRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEDSPMACCESSTOPOLOGYSUMMARYRESPONSE_H_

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
                * DescribeDspmAccessTopologySummary response structure.
                */
                class DescribeDspmAccessTopologySummaryResponse : public AbstractModel
                {
                public:
                    DescribeDspmAccessTopologySummaryResponse();
                    ~DescribeDspmAccessTopologySummaryResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Number of source IPs
                     * @return SourceIpCount Number of source IPs
                     * 
                     */
                    int64_t GetSourceIpCount() const;

                    /**
                     * 判断参数 SourceIpCount 是否已赋值
                     * @return SourceIpCount 是否已赋值
                     * 
                     */
                    bool SourceIpCountHasBeenSet() const;

                    /**
                     * 获取Number of accessed accounts
                     * @return AccountCount Number of accessed accounts
                     * 
                     */
                    int64_t GetAccountCount() const;

                    /**
                     * 判断参数 AccountCount 是否已赋值
                     * @return AccountCount 是否已赋值
                     * 
                     */
                    bool AccountCountHasBeenSet() const;

                    /**
                     * 获取Number of accessed databases
                     * @return DbCount Number of accessed databases
                     * 
                     */
                    int64_t GetDbCount() const;

                    /**
                     * 判断参数 DbCount 是否已赋值
                     * @return DbCount 是否已赋值
                     * 
                     */
                    bool DbCountHasBeenSet() const;

                    /**
                     * 获取Number of accessed tables
                     * @return TableCount Number of accessed tables
                     * 
                     */
                    int64_t GetTableCount() const;

                    /**
                     * 判断参数 TableCount 是否已赋值
                     * @return TableCount 是否已赋值
                     * 
                     */
                    bool TableCountHasBeenSet() const;

                    /**
                     * 获取Number of visits in the last 7 days
                     * @return AccessCountLast7Days Number of visits in the last 7 days
                     * 
                     */
                    int64_t GetAccessCountLast7Days() const;

                    /**
                     * 判断参数 AccessCountLast7Days 是否已赋值
                     * @return AccessCountLast7Days 是否已赋值
                     * 
                     */
                    bool AccessCountLast7DaysHasBeenSet() const;

                    /**
                     * 获取Number of visits in the last 30 days
                     * @return AccessCountLast30Days Number of visits in the last 30 days
                     * 
                     */
                    int64_t GetAccessCountLast30Days() const;

                    /**
                     * 判断参数 AccessCountLast30Days 是否已赋值
                     * @return AccessCountLast30Days 是否已赋值
                     * 
                     */
                    bool AccessCountLast30DaysHasBeenSet() const;

                    /**
                     * 获取Number of distinct table-level access combinations (distinct combinations of instance + account + source IP + database + schema + table)
                     * @return TableCombinationCount Number of distinct table-level access combinations (distinct combinations of instance + account + source IP + database + schema + table)
                     * 
                     */
                    int64_t GetTableCombinationCount() const;

                    /**
                     * 判断参数 TableCombinationCount 是否已赋值
                     * @return TableCombinationCount 是否已赋值
                     * 
                     */
                    bool TableCombinationCountHasBeenSet() const;

                    /**
                     * 获取Indicates whether the number of table-level access combinations has reached the upper limit. If true, the table-level topology data is incomplete: After the limit is reached, newly occurring access combinations will be rejected (existing combinations continue to accumulate). Therefore, the displayed topology may be missing some objects, and which combinations are retained depends on the order of arrival. It is recommended to explicitly indicate that the data is incomplete based on this flag. This field is not returned if the flag cannot be queried.
                     * @return DataIncomplete Indicates whether the number of table-level access combinations has reached the upper limit. If true, the table-level topology data is incomplete: After the limit is reached, newly occurring access combinations will be rejected (existing combinations continue to accumulate). Therefore, the displayed topology may be missing some objects, and which combinations are retained depends on the order of arrival. It is recommended to explicitly indicate that the data is incomplete based on this flag. This field is not returned if the flag cannot be queried.
                     * 
                     */
                    bool GetDataIncomplete() const;

                    /**
                     * 判断参数 DataIncomplete 是否已赋值
                     * @return DataIncomplete 是否已赋值
                     * 
                     */
                    bool DataIncompleteHasBeenSet() const;

                    /**
                     * 获取Last calculation time of the data. Topology data is generated by background pre-aggregation, which may cause link latency. In a multi-member account scenario, the earliest time among all members is used.
                     * @return LastCalcTime Last calculation time of the data. Topology data is generated by background pre-aggregation, which may cause link latency. In a multi-member account scenario, the earliest time among all members is used.
                     * 
                     */
                    std::string GetLastCalcTime() const;

                    /**
                     * 判断参数 LastCalcTime 是否已赋值
                     * @return LastCalcTime 是否已赋值
                     * 
                     */
                    bool LastCalcTimeHasBeenSet() const;

                private:

                    /**
                     * Number of source IPs
                     */
                    int64_t m_sourceIpCount;
                    bool m_sourceIpCountHasBeenSet;

                    /**
                     * Number of accessed accounts
                     */
                    int64_t m_accountCount;
                    bool m_accountCountHasBeenSet;

                    /**
                     * Number of accessed databases
                     */
                    int64_t m_dbCount;
                    bool m_dbCountHasBeenSet;

                    /**
                     * Number of accessed tables
                     */
                    int64_t m_tableCount;
                    bool m_tableCountHasBeenSet;

                    /**
                     * Number of visits in the last 7 days
                     */
                    int64_t m_accessCountLast7Days;
                    bool m_accessCountLast7DaysHasBeenSet;

                    /**
                     * Number of visits in the last 30 days
                     */
                    int64_t m_accessCountLast30Days;
                    bool m_accessCountLast30DaysHasBeenSet;

                    /**
                     * Number of distinct table-level access combinations (distinct combinations of instance + account + source IP + database + schema + table)
                     */
                    int64_t m_tableCombinationCount;
                    bool m_tableCombinationCountHasBeenSet;

                    /**
                     * Indicates whether the number of table-level access combinations has reached the upper limit. If true, the table-level topology data is incomplete: After the limit is reached, newly occurring access combinations will be rejected (existing combinations continue to accumulate). Therefore, the displayed topology may be missing some objects, and which combinations are retained depends on the order of arrival. It is recommended to explicitly indicate that the data is incomplete based on this flag. This field is not returned if the flag cannot be queried.
                     */
                    bool m_dataIncomplete;
                    bool m_dataIncompleteHasBeenSet;

                    /**
                     * Last calculation time of the data. Topology data is generated by background pre-aggregation, which may cause link latency. In a multi-member account scenario, the earliest time among all members is used.
                     */
                    std::string m_lastCalcTime;
                    bool m_lastCalcTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEDSPMACCESSTOPOLOGYSUMMARYRESPONSE_H_
