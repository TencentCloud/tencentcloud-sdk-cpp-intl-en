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

#ifndef TENCENTCLOUD_TCSAS_V20250106_MODEL_REPORTDATARESULT_H_
#define TENCENTCLOUD_TCSAS_V20250106_MODEL_REPORTDATARESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcsas
    {
        namespace V20250106
        {
            namespace Model
            {
                /**
                * Common response of data report queries.
                */
                class ReportDataResult : public AbstractModel
                {
                public:
                    ReportDataResult();
                    ~ReportDataResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Base64-encoded result data.</p>
                     * @return DataResult <p>Base64-encoded result data.</p>
                     * 
                     */
                    std::string GetDataResult() const;

                    /**
                     * 设置<p>Base64-encoded result data.</p>
                     * @param _dataResult <p>Base64-encoded result data.</p>
                     * 
                     */
                    void SetDataResult(const std::string& _dataResult);

                    /**
                     * 判断参数 DataResult 是否已赋值
                     * @return DataResult 是否已赋值
                     * 
                     */
                    bool DataResultHasBeenSet() const;

                    /**
                     * 获取<p>Executed SQL statement.</p>
                     * @return ExecSql <p>Executed SQL statement.</p>
                     * 
                     */
                    std::string GetExecSql() const;

                    /**
                     * 设置<p>Executed SQL statement.</p>
                     * @param _execSql <p>Executed SQL statement.</p>
                     * 
                     */
                    void SetExecSql(const std::string& _execSql);

                    /**
                     * 判断参数 ExecSql 是否已赋值
                     * @return ExecSql 是否已赋值
                     * 
                     */
                    bool ExecSqlHasBeenSet() const;

                    /**
                     * 获取<p>Execution duration, in milliseconds.</p>
                     * @return ExecTime <p>Execution duration, in milliseconds.</p>
                     * 
                     */
                    int64_t GetExecTime() const;

                    /**
                     * 设置<p>Execution duration, in milliseconds.</p>
                     * @param _execTime <p>Execution duration, in milliseconds.</p>
                     * 
                     */
                    void SetExecTime(const int64_t& _execTime);

                    /**
                     * 判断参数 ExecTime 是否已赋值
                     * @return ExecTime 是否已赋值
                     * 
                     */
                    bool ExecTimeHasBeenSet() const;

                    /**
                     * 获取<p>Metric ID.</p>
                     * @return IndexId <p>Metric ID.</p>
                     * 
                     */
                    std::string GetIndexId() const;

                    /**
                     * 设置<p>Metric ID.</p>
                     * @param _indexId <p>Metric ID.</p>
                     * 
                     */
                    void SetIndexId(const std::string& _indexId);

                    /**
                     * 判断参数 IndexId 是否已赋值
                     * @return IndexId 是否已赋值
                     * 
                     */
                    bool IndexIdHasBeenSet() const;

                private:

                    /**
                     * <p>Base64-encoded result data.</p>
                     */
                    std::string m_dataResult;
                    bool m_dataResultHasBeenSet;

                    /**
                     * <p>Executed SQL statement.</p>
                     */
                    std::string m_execSql;
                    bool m_execSqlHasBeenSet;

                    /**
                     * <p>Execution duration, in milliseconds.</p>
                     */
                    int64_t m_execTime;
                    bool m_execTimeHasBeenSet;

                    /**
                     * <p>Metric ID.</p>
                     */
                    std::string m_indexId;
                    bool m_indexIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCSAS_V20250106_MODEL_REPORTDATARESULT_H_
