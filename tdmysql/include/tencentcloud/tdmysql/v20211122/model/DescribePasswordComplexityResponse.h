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

#ifndef TENCENTCLOUD_TDMYSQL_V20211122_MODEL_DESCRIBEPASSWORDCOMPLEXITYRESPONSE_H_
#define TENCENTCLOUD_TDMYSQL_V20211122_MODEL_DESCRIBEPASSWORDCOMPLEXITYRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tdmysql
    {
        namespace V20211122
        {
            namespace Model
            {
                /**
                * DescribePasswordComplexity response structure.
                */
                class DescribePasswordComplexityResponse : public AbstractModel
                {
                public:
                    DescribePasswordComplexityResponse();
                    ~DescribePasswordComplexityResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Instance id</p>
                     * @return InstanceId <p>Instance id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable password complexity</p>
                     * @return Enable <p>Whether to enable password complexity</p>
                     * 
                     */
                    bool GetEnable() const;

                    /**
                     * 判断参数 Enable 是否已赋值
                     * @return Enable 是否已赋值
                     * 
                     */
                    bool EnableHasBeenSet() const;

                    /**
                     * 获取<p>Minimum length of uppercase and lowercase characters</p>
                     * @return MixedCaseCount <p>Minimum length of uppercase and lowercase characters</p>
                     * 
                     */
                    uint64_t GetMixedCaseCount() const;

                    /**
                     * 判断参数 MixedCaseCount 是否已赋值
                     * @return MixedCaseCount 是否已赋值
                     * 
                     */
                    bool MixedCaseCountHasBeenSet() const;

                    /**
                     * 获取<p>Minimum length of numeric characters</p>
                     * @return NumberCount <p>Minimum length of numeric characters</p>
                     * 
                     */
                    uint64_t GetNumberCount() const;

                    /**
                     * 判断参数 NumberCount 是否已赋值
                     * @return NumberCount 是否已赋值
                     * 
                     */
                    bool NumberCountHasBeenSet() const;

                    /**
                     * 获取<p>Minimum length of special characters</p>
                     * @return SpecialCharCount <p>Minimum length of special characters</p>
                     * 
                     */
                    uint64_t GetSpecialCharCount() const;

                    /**
                     * 判断参数 SpecialCharCount 是否已赋值
                     * @return SpecialCharCount 是否已赋值
                     * 
                     */
                    bool SpecialCharCountHasBeenSet() const;

                    /**
                     * 获取<p>Minimum password length</p>
                     * @return Length <p>Minimum password length</p>
                     * 
                     */
                    uint64_t GetLength() const;

                    /**
                     * 判断参数 Length 是否已赋值
                     * @return Length 是否已赋值
                     * 
                     */
                    bool LengthHasBeenSet() const;

                private:

                    /**
                     * <p>Instance id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>Whether to enable password complexity</p>
                     */
                    bool m_enable;
                    bool m_enableHasBeenSet;

                    /**
                     * <p>Minimum length of uppercase and lowercase characters</p>
                     */
                    uint64_t m_mixedCaseCount;
                    bool m_mixedCaseCountHasBeenSet;

                    /**
                     * <p>Minimum length of numeric characters</p>
                     */
                    uint64_t m_numberCount;
                    bool m_numberCountHasBeenSet;

                    /**
                     * <p>Minimum length of special characters</p>
                     */
                    uint64_t m_specialCharCount;
                    bool m_specialCharCountHasBeenSet;

                    /**
                     * <p>Minimum password length</p>
                     */
                    uint64_t m_length;
                    bool m_lengthHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMYSQL_V20211122_MODEL_DESCRIBEPASSWORDCOMPLEXITYRESPONSE_H_
