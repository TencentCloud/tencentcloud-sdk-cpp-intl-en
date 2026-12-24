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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLENGTHLIMITCONFIG_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLENGTHLIMITCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Input character length limit for a single request to the AI gateway model service. Only inputs exceeding the limit are rejected. No truncation is performed. The measurement is the number of Unicode characters in the entire request JSON.
                */
                class AIGWLengthLimitConfig : public AbstractModel
                {
                public:
                    AIGWLengthLimitConfig();
                    ~AIGWLengthLimitConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Whether to enable the input length limit.</p>
                     * @return EnableInputLimit <p>Whether to enable the input length limit.</p>
                     * 
                     */
                    bool GetEnableInputLimit() const;

                    /**
                     * 设置<p>Whether to enable the input length limit.</p>
                     * @param _enableInputLimit <p>Whether to enable the input length limit.</p>
                     * 
                     */
                    void SetEnableInputLimit(const bool& _enableInputLimit);

                    /**
                     * 判断参数 EnableInputLimit 是否已赋值
                     * @return EnableInputLimit 是否已赋值
                     * 
                     */
                    bool EnableInputLimitHasBeenSet() const;

                    /**
                     * 获取<p>Maximum input length in characters</p>
                     * @return MaxInputChars <p>Maximum input length in characters</p>
                     * 
                     */
                    uint64_t GetMaxInputChars() const;

                    /**
                     * 设置<p>Maximum input length in characters</p>
                     * @param _maxInputChars <p>Maximum input length in characters</p>
                     * 
                     */
                    void SetMaxInputChars(const uint64_t& _maxInputChars);

                    /**
                     * 判断参数 MaxInputChars 是否已赋值
                     * @return MaxInputChars 是否已赋值
                     * 
                     */
                    bool MaxInputCharsHasBeenSet() const;

                private:

                    /**
                     * <p>Whether to enable the input length limit.</p>
                     */
                    bool m_enableInputLimit;
                    bool m_enableInputLimitHasBeenSet;

                    /**
                     * <p>Maximum input length in characters</p>
                     */
                    uint64_t m_maxInputChars;
                    bool m_maxInputCharsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWLENGTHLIMITCONFIG_H_
