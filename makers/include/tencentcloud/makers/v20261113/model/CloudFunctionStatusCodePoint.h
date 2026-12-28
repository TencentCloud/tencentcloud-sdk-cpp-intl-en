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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONSTATUSCODEPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONSTATUSCODEPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Time series points of status code distribution at the cloud function and Agent application layer
                */
                class CloudFunctionStatusCodePoint : public AbstractModel
                {
                public:
                    CloudFunctionStatusCodePoint();
                    ~CloudFunctionStatusCodePoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Bucket start UTC timestamp in milliseconds</p>
                     * @return Ts <p>Bucket start UTC timestamp in milliseconds</p>
                     * 
                     */
                    int64_t GetTs() const;

                    /**
                     * 设置<p>Bucket start UTC timestamp in milliseconds</p>
                     * @param _ts <p>Bucket start UTC timestamp in milliseconds</p>
                     * 
                     */
                    void SetTs(const int64_t& _ts);

                    /**
                     * 判断参数 Ts 是否已赋值
                     * @return Ts 是否已赋值
                     * 
                     */
                    bool TsHasBeenSet() const;

                    /**
                     * 获取<p>Number of 2xx responses</p>
                     * @return Code2xx <p>Number of 2xx responses</p>
                     * 
                     */
                    int64_t GetCode2xx() const;

                    /**
                     * 设置<p>Number of 2xx responses</p>
                     * @param _code2xx <p>Number of 2xx responses</p>
                     * 
                     */
                    void SetCode2xx(const int64_t& _code2xx);

                    /**
                     * 判断参数 Code2xx 是否已赋值
                     * @return Code2xx 是否已赋值
                     * 
                     */
                    bool Code2xxHasBeenSet() const;

                    /**
                     * 获取<p>Number of 3xx responses</p>
                     * @return Code3xx <p>Number of 3xx responses</p>
                     * 
                     */
                    int64_t GetCode3xx() const;

                    /**
                     * 设置<p>Number of 3xx responses</p>
                     * @param _code3xx <p>Number of 3xx responses</p>
                     * 
                     */
                    void SetCode3xx(const int64_t& _code3xx);

                    /**
                     * 判断参数 Code3xx 是否已赋值
                     * @return Code3xx 是否已赋值
                     * 
                     */
                    bool Code3xxHasBeenSet() const;

                    /**
                     * 获取<p>Number of 4xx responses</p>
                     * @return Code4xx <p>Number of 4xx responses</p>
                     * 
                     */
                    int64_t GetCode4xx() const;

                    /**
                     * 设置<p>Number of 4xx responses</p>
                     * @param _code4xx <p>Number of 4xx responses</p>
                     * 
                     */
                    void SetCode4xx(const int64_t& _code4xx);

                    /**
                     * 判断参数 Code4xx 是否已赋值
                     * @return Code4xx 是否已赋值
                     * 
                     */
                    bool Code4xxHasBeenSet() const;

                    /**
                     * 获取<p>Number of 5xx responses</p>
                     * @return Code5xx <p>Number of 5xx responses</p>
                     * 
                     */
                    int64_t GetCode5xx() const;

                    /**
                     * 设置<p>Number of 5xx responses</p>
                     * @param _code5xx <p>Number of 5xx responses</p>
                     * 
                     */
                    void SetCode5xx(const int64_t& _code5xx);

                    /**
                     * 判断参数 Code5xx 是否已赋值
                     * @return Code5xx 是否已赋值
                     * 
                     */
                    bool Code5xxHasBeenSet() const;

                private:

                    /**
                     * <p>Bucket start UTC timestamp in milliseconds</p>
                     */
                    int64_t m_ts;
                    bool m_tsHasBeenSet;

                    /**
                     * <p>Number of 2xx responses</p>
                     */
                    int64_t m_code2xx;
                    bool m_code2xxHasBeenSet;

                    /**
                     * <p>Number of 3xx responses</p>
                     */
                    int64_t m_code3xx;
                    bool m_code3xxHasBeenSet;

                    /**
                     * <p>Number of 4xx responses</p>
                     */
                    int64_t m_code4xx;
                    bool m_code4xxHasBeenSet;

                    /**
                     * <p>Number of 5xx responses</p>
                     */
                    int64_t m_code5xx;
                    bool m_code5xxHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONSTATUSCODEPOINT_H_
