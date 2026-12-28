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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DescribeKVNamespaces request structure.
                */
                class DescribeKVNamespacesRequest : public AbstractModel
                {
                public:
                    DescribeKVNamespacesRequest();
                    ~DescribeKVNamespacesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * @return ZoneId <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * @param _zoneId <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Exact match filter for namespace ID. It must contain at least one non-whitespace character.</p>
                     * @return NamespaceId <p>Exact match filter for namespace ID. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetNamespaceId() const;

                    /**
                     * 设置<p>Exact match filter for namespace ID. It must contain at least one non-whitespace character.</p>
                     * @param _namespaceId <p>Exact match filter for namespace ID. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    void SetNamespaceId(const std::string& _namespaceId);

                    /**
                     * 判断参数 NamespaceId 是否已赋值
                     * @return NamespaceId 是否已赋值
                     * 
                     */
                    bool NamespaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Exact match filter by name. Fuzzy match with LIKE is not supported. The value must be 1–63 ASCII letters, digits, underscores, or hyphens.</p>
                     * @return Name <p>Exact match filter by name. Fuzzy match with LIKE is not supported. The value must be 1–63 ASCII letters, digits, underscores, or hyphens.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Exact match filter by name. Fuzzy match with LIKE is not supported. The value must be 1–63 ASCII letters, digits, underscores, or hyphens.</p>
                     * @param _name <p>Exact match filter by name. Fuzzy match with LIKE is not supported. The value must be 1–63 ASCII letters, digits, underscores, or hyphens.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Offset from which to start returning rows (starting from 0, not a page number). Only non-negative safe integers are accepted. Default value: 0.</p>
                     * @return Offset <p>Offset from which to start returning rows (starting from 0, not a page number). Only non-negative safe integers are accepted. Default value: 0.</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>Offset from which to start returning rows (starting from 0, not a page number). Only non-negative safe integers are accepted. Default value: 0.</p>
                     * @param _offset <p>Offset from which to start returning rows (starting from 0, not a page number). Only non-negative safe integers are accepted. Default value: 0.</p>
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
                     * 获取<p>Maximum number of rows to return per page. The value must be an integer from 1 to 100. Default value: 20.</p>
                     * @return Limit <p>Maximum number of rows to return per page. The value must be an integer from 1 to 100. Default value: 20.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Maximum number of rows to return per page. The value must be an integer from 1 to 100. Default value: 20.</p>
                     * @param _limit <p>Maximum number of rows to return per page. The value must be an integer from 1 to 100. Default value: 20.</p>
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
                     * <p>Site ID. It must be explicitly specified and contain at least one non-whitespace character.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Exact match filter for namespace ID. It must contain at least one non-whitespace character.</p>
                     */
                    std::string m_namespaceId;
                    bool m_namespaceIdHasBeenSet;

                    /**
                     * <p>Exact match filter by name. Fuzzy match with LIKE is not supported. The value must be 1–63 ASCII letters, digits, underscores, or hyphens.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Offset from which to start returning rows (starting from 0, not a page number). Only non-negative safe integers are accepted. Default value: 0.</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>Maximum number of rows to return per page. The value must be an integer from 1 to 100. Default value: 20.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVNAMESPACESREQUEST_H_
