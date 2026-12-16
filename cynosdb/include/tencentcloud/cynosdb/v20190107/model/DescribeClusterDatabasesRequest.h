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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_DESCRIBECLUSTERDATABASESREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_DESCRIBECLUSTERDATABASESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * DescribeClusterDatabases request structure.
                */
                class DescribeClusterDatabasesRequest : public AbstractModel
                {
                public:
                    DescribeClusterDatabasesRequest();
                    ~DescribeClusterDatabasesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Cluster ID.</p>
                     * @return ClusterId <p>Cluster ID.</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>Cluster ID.</p>
                     * @param _clusterId <p>Cluster ID.</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>DB name (fuzzy match supported).</p>
                     * @return FuzzyDBNames <p>DB name (fuzzy match supported).</p>
                     * 
                     */
                    std::vector<std::string> GetFuzzyDBNames() const;

                    /**
                     * 设置<p>DB name (fuzzy match supported).</p>
                     * @param _fuzzyDBNames <p>DB name (fuzzy match supported).</p>
                     * 
                     */
                    void SetFuzzyDBNames(const std::vector<std::string>& _fuzzyDBNames);

                    /**
                     * 判断参数 FuzzyDBNames 是否已赋值
                     * @return FuzzyDBNames 是否已赋值
                     * 
                     */
                    bool FuzzyDBNamesHasBeenSet() const;

                    /**
                     * 获取<p>Pagination offset.</p>
                     * @return Offset <p>Pagination offset.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Pagination offset.</p>
                     * @param _offset <p>Pagination offset.</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>Pagination limit.</p>
                     * @return Limit <p>Pagination limit.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Pagination limit.</p>
                     * @param _limit <p>Pagination limit.</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>DB name (fuzzy match supported).</p>
                     */
                    std::vector<std::string> m_fuzzyDBNames;
                    bool m_fuzzyDBNamesHasBeenSet;

                    /**
                     * <p>Pagination offset.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Pagination limit.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_DESCRIBECLUSTERDATABASESREQUEST_H_
