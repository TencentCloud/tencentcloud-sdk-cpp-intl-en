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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/KVNamespaceItem.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeKVNamespaces response structure.
                */
                class DescribeKVNamespacesResponse : public AbstractModel
                {
                public:
                    DescribeKVNamespacesResponse();
                    ~DescribeKVNamespacesResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Total number of rows that meet all filter conditions, unaffected by Offset and Limit.</p>
                     * @return TotalCount <p>Total number of rows that meet all filter conditions, unaffected by Offset and Limit.</p>
                     * 
                     */
                    int64_t GetTotalCount() const;

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>List of namespaces on this page. If there are no results on this page, an empty array is returned.</p>
                     * @return Namespaces <p>List of namespaces on this page. If there are no results on this page, an empty array is returned.</p>
                     * 
                     */
                    std::vector<KVNamespaceItem> GetNamespaces() const;

                    /**
                     * 判断参数 Namespaces 是否已赋值
                     * @return Namespaces 是否已赋值
                     * 
                     */
                    bool NamespacesHasBeenSet() const;

                private:

                    /**
                     * <p>Total number of rows that meet all filter conditions, unaffected by Offset and Limit.</p>
                     */
                    int64_t m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>List of namespaces on this page. If there are no results on this page, an empty array is returned.</p>
                     */
                    std::vector<KVNamespaceItem> m_namespaces;
                    bool m_namespacesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESRESPONSE_H_
