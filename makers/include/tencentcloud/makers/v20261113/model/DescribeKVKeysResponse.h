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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVKEYSRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVKEYSRESPONSE_H_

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
                * DescribeKVKeys response structure.
                */
                class DescribeKVKeysResponse : public AbstractModel
                {
                public:
                    DescribeKVKeysResponse();
                    ~DescribeKVKeysResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of matched key names, excluding values. If no key is matched, an empty array is returned.</p>
                     * @return Keys <p>List of matched key names, excluding values. If no key is matched, an empty array is returned.</p>
                     * 
                     */
                    std::vector<std::string> GetKeys() const;

                    /**
                     * 判断参数 Keys 是否已赋值
                     * @return Keys 是否已赋值
                     * 
                     */
                    bool KeysHasBeenSet() const;

                    /**
                     * 获取<p>If there is a next page, pass this value as the Cursor for the next request. If this is the last page, this parameter is an empty string.</p>
                     * @return NextCursor <p>If there is a next page, pass this value as the Cursor for the next request. If this is the last page, this parameter is an empty string.</p>
                     * 
                     */
                    std::string GetNextCursor() const;

                    /**
                     * 判断参数 NextCursor 是否已赋值
                     * @return NextCursor 是否已赋值
                     * 
                     */
                    bool NextCursorHasBeenSet() const;

                private:

                    /**
                     * <p>List of matched key names, excluding values. If no key is matched, an empty array is returned.</p>
                     */
                    std::vector<std::string> m_keys;
                    bool m_keysHasBeenSet;

                    /**
                     * <p>If there is a next page, pass this value as the Cursor for the next request. If this is the last page, this parameter is an empty string.</p>
                     */
                    std::string m_nextCursor;
                    bool m_nextCursorHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVKEYSRESPONSE_H_
