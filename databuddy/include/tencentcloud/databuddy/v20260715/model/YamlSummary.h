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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLSUMMARY_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLSUMMARY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Summary of YAML operations.
                */
                class YamlSummary : public AbstractModel
                {
                public:
                    YamlSummary();
                    ~YamlSummary() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Total number.
                     * @return TotalItems Total number.
                     * 
                     */
                    int64_t GetTotalItems() const;

                    /**
                     * 设置Total number.
                     * @param _totalItems Total number.
                     * 
                     */
                    void SetTotalItems(const int64_t& _totalItems);

                    /**
                     * 判断参数 TotalItems 是否已赋值
                     * @return TotalItems 是否已赋值
                     * 
                     */
                    bool TotalItemsHasBeenSet() const;

                    /**
                     * 获取Successful Request
                     * @return SuccessCount Successful Request
                     * 
                     */
                    int64_t GetSuccessCount() const;

                    /**
                     * 设置Successful Request
                     * @param _successCount Successful Request
                     * 
                     */
                    void SetSuccessCount(const int64_t& _successCount);

                    /**
                     * 判断参数 SuccessCount 是否已赋值
                     * @return SuccessCount 是否已赋值
                     * 
                     */
                    bool SuccessCountHasBeenSet() const;

                    /**
                     * 获取Failed Request
                     * @return FailedCount Failed Request
                     * 
                     */
                    int64_t GetFailedCount() const;

                    /**
                     * 设置Failed Request
                     * @param _failedCount Failed Request
                     * 
                     */
                    void SetFailedCount(const int64_t& _failedCount);

                    /**
                     * 判断参数 FailedCount 是否已赋值
                     * @return FailedCount 是否已赋值
                     * 
                     */
                    bool FailedCountHasBeenSet() const;

                    /**
                     * 获取Operation type.
                     * @return OperationType Operation type.
                     * 
                     */
                    std::string GetOperationType() const;

                    /**
                     * 设置Operation type.
                     * @param _operationType Operation type.
                     * 
                     */
                    void SetOperationType(const std::string& _operationType);

                    /**
                     * 判断参数 OperationType 是否已赋值
                     * @return OperationType 是否已赋值
                     * 
                     */
                    bool OperationTypeHasBeenSet() const;

                private:

                    /**
                     * Total number.
                     */
                    int64_t m_totalItems;
                    bool m_totalItemsHasBeenSet;

                    /**
                     * Successful Request
                     */
                    int64_t m_successCount;
                    bool m_successCountHasBeenSet;

                    /**
                     * Failed Request
                     */
                    int64_t m_failedCount;
                    bool m_failedCountHasBeenSet;

                    /**
                     * Operation type.
                     */
                    std::string m_operationType;
                    bool m_operationTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_YAMLSUMMARY_H_
