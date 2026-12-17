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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVRECORDRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVRECORDRESPONSE_H_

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
                * DescribeKVRecord response structure.
                */
                class DescribeKVRecordResponse : public AbstractModel
                {
                public:
                    DescribeKVRecordResponse();
                    ~DescribeKVRecordResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>true if the key exists; false only when the key is confirmed to not exist</p>
                     * @return Found <p>true if the key exists; false only when the key is confirmed to not exist</p>
                     * 
                     */
                    bool GetFound() const;

                    /**
                     * 判断参数 Found 是否已赋值
                     * @return Found 是否已赋值
                     * 
                     */
                    bool FoundHasBeenSet() const;

                    /**
                     * 获取<p>Text if the key exists. Empty text is also considered a hit. null only when the key is confirmed to be missing</p>
                     * @return Value <p>Text if the key exists. Empty text is also considered a hit. null only when the key is confirmed to be missing</p>
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * <p>true if the key exists; false only when the key is confirmed to not exist</p>
                     */
                    bool m_found;
                    bool m_foundHasBeenSet;

                    /**
                     * <p>Text if the key exists. Empty text is also considered a hit. null only when the key is confirmed to be missing</p>
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVRECORDRESPONSE_H_
