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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_PUTKVRECORDREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_PUTKVRECORDREQUEST_H_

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
                * PutKVRecord request structure.
                */
                class PutKVRecordRequest : public AbstractModel
                {
                public:
                    PutKVRecordRequest();
                    ~PutKVRecordRequest() = default;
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
                     * 获取<p>UTF-8 text, 1–512 bytes. Spaces are preserved. C0/C1 control characters (including DEL) or unpaired UTF-16 surrogates are not allowed.</p>
                     * @return Key <p>UTF-8 text, 1–512 bytes. Spaces are preserved. C0/C1 control characters (including DEL) or unpaired UTF-16 surrogates are not allowed.</p>
                     * 
                     */
                    std::string GetKey() const;

                    /**
                     * 设置<p>UTF-8 text, 1–512 bytes. Spaces are preserved. C0/C1 control characters (including DEL) or unpaired UTF-16 surrogates are not allowed.</p>
                     * @param _key <p>UTF-8 text, 1–512 bytes. Spaces are preserved. C0/C1 control characters (including DEL) or unpaired UTF-16 surrogates are not allowed.</p>
                     * 
                     */
                    void SetKey(const std::string& _key);

                    /**
                     * 判断参数 Key 是否已赋值
                     * @return Key 是否已赋值
                     * 
                     */
                    bool KeyHasBeenSet() const;

                    /**
                     * 获取<p>Non-empty UTF-8 text, 1–1048576 bytes (1 MiB). Unpaired UTF-16 surrogates are not allowed. Submit the text directly without Base64 encoding.</p>
                     * @return Value <p>Non-empty UTF-8 text, 1–1048576 bytes (1 MiB). Unpaired UTF-16 surrogates are not allowed. Submit the text directly without Base64 encoding.</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 设置<p>Non-empty UTF-8 text, 1–1048576 bytes (1 MiB). Unpaired UTF-16 surrogates are not allowed. Submit the text directly without Base64 encoding.</p>
                     * @param _value <p>Non-empty UTF-8 text, 1–1048576 bytes (1 MiB). Unpaired UTF-16 surrogates are not allowed. Submit the text directly without Base64 encoding.</p>
                     * 
                     */
                    void SetValue(const std::string& _value);

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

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
                     * <p>UTF-8 text, 1–512 bytes. Spaces are preserved. C0/C1 control characters (including DEL) or unpaired UTF-16 surrogates are not allowed.</p>
                     */
                    std::string m_key;
                    bool m_keyHasBeenSet;

                    /**
                     * <p>Non-empty UTF-8 text, 1–1048576 bytes (1 MiB). Unpaired UTF-16 surrogates are not allowed. Submit the text directly without Base64 encoding.</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_PUTKVRECORDREQUEST_H_
