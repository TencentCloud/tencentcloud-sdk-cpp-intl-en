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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETABLECOLUMNRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETABLECOLUMNRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ColumnErrorMessages.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Response to modifying table field description.
                */
                class UpdateTableColumnRsp : public AbstractModel
                {
                public:
                    UpdateTableColumnRsp();
                    ~UpdateTableColumnRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Overall result. true indicates all operations succeeded.
                     * @return Result Overall result. true indicates all operations succeeded.
                     * 
                     */
                    bool GetResult() const;

                    /**
                     * 设置Overall result. true indicates all operations succeeded.
                     * @param _result Overall result. true indicates all operations succeeded.
                     * 
                     */
                    void SetResult(const bool& _result);

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取List of failed fields (in partial success scenarios). It is empty when all operations succeed.
                     * @return FailedColumns List of failed fields (in partial success scenarios). It is empty when all operations succeed.
                     * 
                     */
                    std::vector<ColumnErrorMessages> GetFailedColumns() const;

                    /**
                     * 设置List of failed fields (in partial success scenarios). It is empty when all operations succeed.
                     * @param _failedColumns List of failed fields (in partial success scenarios). It is empty when all operations succeed.
                     * 
                     */
                    void SetFailedColumns(const std::vector<ColumnErrorMessages>& _failedColumns);

                    /**
                     * 判断参数 FailedColumns 是否已赋值
                     * @return FailedColumns 是否已赋值
                     * 
                     */
                    bool FailedColumnsHasBeenSet() const;

                private:

                    /**
                     * Overall result. true indicates all operations succeeded.
                     */
                    bool m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * List of failed fields (in partial success scenarios). It is empty when all operations succeed.
                     */
                    std::vector<ColumnErrorMessages> m_failedColumns;
                    bool m_failedColumnsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETABLECOLUMNRSP_H_
