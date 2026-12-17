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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVKEYSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVKEYSREQUEST_H_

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
                * DescribeKVKeys request structure.
                */
                class DescribeKVKeysRequest : public AbstractModel
                {
                public:
                    DescribeKVKeysRequest();
                    ~DescribeKVKeysRequest() = default;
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
                     * 获取<p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * @return NamespaceId <p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * 
                     */
                    std::string GetNamespaceId() const;

                    /**
                     * 设置<p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     * @param _namespaceId <p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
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
                     * 获取<p>Filter by key prefix. Omit this parameter to disable filtering. If provided, it must be 1–512 bytes of UTF-8 text, with spaces preserved. C0/C1 control characters (including DEL) and unpaired UTF-16 surrogates are not allowed.</p>
                     * @return Prefix <p>Filter by key prefix. Omit this parameter to disable filtering. If provided, it must be 1–512 bytes of UTF-8 text, with spaces preserved. C0/C1 control characters (including DEL) and unpaired UTF-16 surrogates are not allowed.</p>
                     * 
                     */
                    std::string GetPrefix() const;

                    /**
                     * 设置<p>Filter by key prefix. Omit this parameter to disable filtering. If provided, it must be 1–512 bytes of UTF-8 text, with spaces preserved. C0/C1 control characters (including DEL) and unpaired UTF-16 surrogates are not allowed.</p>
                     * @param _prefix <p>Filter by key prefix. Omit this parameter to disable filtering. If provided, it must be 1–512 bytes of UTF-8 text, with spaces preserved. C0/C1 control characters (including DEL) and unpaired UTF-16 surrogates are not allowed.</p>
                     * 
                     */
                    void SetPrefix(const std::string& _prefix);

                    /**
                     * 判断参数 Prefix 是否已赋值
                     * @return Prefix 是否已赋值
                     * 
                     */
                    bool PrefixHasBeenSet() const;

                    /**
                     * 获取<p>Opaque pagination cursor. It must be 1–4096 bytes of UTF-8 text, and unpaired UTF-16 surrogates are not allowed. Omit this parameter for the first page. For subsequent pages, pass the non-empty NextCursor from the previous page as-is. Do not pass an empty string.</p>
                     * @return Cursor <p>Opaque pagination cursor. It must be 1–4096 bytes of UTF-8 text, and unpaired UTF-16 surrogates are not allowed. Omit this parameter for the first page. For subsequent pages, pass the non-empty NextCursor from the previous page as-is. Do not pass an empty string.</p>
                     * 
                     */
                    std::string GetCursor() const;

                    /**
                     * 设置<p>Opaque pagination cursor. It must be 1–4096 bytes of UTF-8 text, and unpaired UTF-16 surrogates are not allowed. Omit this parameter for the first page. For subsequent pages, pass the non-empty NextCursor from the previous page as-is. Do not pass an empty string.</p>
                     * @param _cursor <p>Opaque pagination cursor. It must be 1–4096 bytes of UTF-8 text, and unpaired UTF-16 surrogates are not allowed. Omit this parameter for the first page. For subsequent pages, pass the non-empty NextCursor from the previous page as-is. Do not pass an empty string.</p>
                     * 
                     */
                    void SetCursor(const std::string& _cursor);

                    /**
                     * 判断参数 Cursor 是否已赋值
                     * @return Cursor 是否已赋值
                     * 
                     */
                    bool CursorHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of keys to return per page. If omitted, the default value is 20. Valid range: 1–1000.</p>
                     * @return Limit <p>Maximum number of keys to return per page. If omitted, the default value is 20. Valid range: 1–1000.</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>Maximum number of keys to return per page. If omitted, the default value is 20. Valid range: 1–1000.</p>
                     * @param _limit <p>Maximum number of keys to return per page. If omitted, the default value is 20. Valid range: 1–1000.</p>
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
                     * <p>ID of the KV namespace under the site. It must contain at least one non-whitespace character.</p>
                     */
                    std::string m_namespaceId;
                    bool m_namespaceIdHasBeenSet;

                    /**
                     * <p>Filter by key prefix. Omit this parameter to disable filtering. If provided, it must be 1–512 bytes of UTF-8 text, with spaces preserved. C0/C1 control characters (including DEL) and unpaired UTF-16 surrogates are not allowed.</p>
                     */
                    std::string m_prefix;
                    bool m_prefixHasBeenSet;

                    /**
                     * <p>Opaque pagination cursor. It must be 1–4096 bytes of UTF-8 text, and unpaired UTF-16 surrogates are not allowed. Omit this parameter for the first page. For subsequent pages, pass the non-empty NextCursor from the previous page as-is. Do not pass an empty string.</p>
                     */
                    std::string m_cursor;
                    bool m_cursorHasBeenSet;

                    /**
                     * <p>Maximum number of keys to return per page. If omitted, the default value is 20. Valid range: 1–1000.</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVKEYSREQUEST_H_
