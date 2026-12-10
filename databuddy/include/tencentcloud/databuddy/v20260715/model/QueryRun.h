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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUN_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUN_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryRunExecution.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * SQL script execution records
                */
                class QueryRun : public AbstractModel
                {
                public:
                    QueryRun();
                    ~QueryRun() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>End timestamp (in milliseconds)</p>
                     * @return EndTime <p>End timestamp (in milliseconds)</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>End timestamp (in milliseconds)</p>
                     * @param _endTime <p>End timestamp (in milliseconds)</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>Error message of the execution failure</p>
                     * @return ErrorMessage <p>Error message of the execution failure</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置<p>Error message of the execution failure</p>
                     * @param _errorMessage <p>Error message of the execution failure</p>
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>Subquery execution records</p>
                     * @return Executions <p>Subquery execution records</p>
                     * 
                     */
                    std::vector<QueryRunExecution> GetExecutions() const;

                    /**
                     * 设置<p>Subquery execution records</p>
                     * @param _executions <p>Subquery execution records</p>
                     * 
                     */
                    void SetExecutions(const std::vector<QueryRunExecution>& _executions);

                    /**
                     * 判断参数 Executions 是否已赋值
                     * @return Executions 是否已赋值
                     * 
                     */
                    bool ExecutionsHasBeenSet() const;

                    /**
                     * 获取<p>SQL script ID</p>
                     * @return QueryId <p>SQL script ID</p>
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置<p>SQL script ID</p>
                     * @param _queryId <p>SQL script ID</p>
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取<p>Execution record ID</p>
                     * @return RunId <p>Execution record ID</p>
                     * 
                     */
                    std::string GetRunId() const;

                    /**
                     * 设置<p>Execution record ID</p>
                     * @param _runId <p>Execution record ID</p>
                     * 
                     */
                    void SetRunId(const std::string& _runId);

                    /**
                     * 判断参数 RunId 是否已赋值
                     * @return RunId 是否已赋值
                     * 
                     */
                    bool RunIdHasBeenSet() const;

                    /**
                     * 获取<p>Execution record name</p>
                     * @return RunName <p>Execution record name</p>
                     * 
                     */
                    std::string GetRunName() const;

                    /**
                     * 设置<p>Execution record name</p>
                     * @param _runName <p>Execution record name</p>
                     * 
                     */
                    void SetRunName(const std::string& _runName);

                    /**
                     * 判断参数 RunName 是否已赋值
                     * @return RunName 是否已赋值
                     * 
                     */
                    bool RunNameHasBeenSet() const;

                    /**
                     * 获取<p>Start timestamp (in milliseconds)</p>
                     * @return StartTime <p>Start timestamp (in milliseconds)</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>Start timestamp (in milliseconds)</p>
                     * @param _startTime <p>Start timestamp (in milliseconds)</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>Execution status</p>
                     * @return Status <p>Execution status</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Execution status</p>
                     * @param _status <p>Execution status</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Execution duration (in milliseconds)</p>
                     * @return TimeCost <p>Execution duration (in milliseconds)</p>
                     * 
                     */
                    std::string GetTimeCost() const;

                    /**
                     * 设置<p>Execution duration (in milliseconds)</p>
                     * @param _timeCost <p>Execution duration (in milliseconds)</p>
                     * 
                     */
                    void SetTimeCost(const std::string& _timeCost);

                    /**
                     * 判断参数 TimeCost 是否已赋值
                     * @return TimeCost 是否已赋值
                     * 
                     */
                    bool TimeCostHasBeenSet() const;

                    /**
                     * 获取<p>SQL syntax tag snapshot: SPARK_SQL-Spark SQL syntax (default), DORIS_SQL-Doris SQL syntax</p><p>Valid values:</p><ul><li>SPARK_SQL: Spark SQL syntax</li><li>DORIS_SQL: Doris SQL syntax</li></ul>
                     * @return SqlSyntax <p>SQL syntax tag snapshot: SPARK_SQL-Spark SQL syntax (default), DORIS_SQL-Doris SQL syntax</p><p>Valid values:</p><ul><li>SPARK_SQL: Spark SQL syntax</li><li>DORIS_SQL: Doris SQL syntax</li></ul>
                     * 
                     */
                    std::string GetSqlSyntax() const;

                    /**
                     * 设置<p>SQL syntax tag snapshot: SPARK_SQL-Spark SQL syntax (default), DORIS_SQL-Doris SQL syntax</p><p>Valid values:</p><ul><li>SPARK_SQL: Spark SQL syntax</li><li>DORIS_SQL: Doris SQL syntax</li></ul>
                     * @param _sqlSyntax <p>SQL syntax tag snapshot: SPARK_SQL-Spark SQL syntax (default), DORIS_SQL-Doris SQL syntax</p><p>Valid values:</p><ul><li>SPARK_SQL: Spark SQL syntax</li><li>DORIS_SQL: Doris SQL syntax</li></ul>
                     * 
                     */
                    void SetSqlSyntax(const std::string& _sqlSyntax);

                    /**
                     * 判断参数 SqlSyntax 是否已赋值
                     * @return SqlSyntax 是否已赋值
                     * 
                     */
                    bool SqlSyntaxHasBeenSet() const;

                private:

                    /**
                     * <p>End timestamp (in milliseconds)</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>Error message of the execution failure</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>Subquery execution records</p>
                     */
                    std::vector<QueryRunExecution> m_executions;
                    bool m_executionsHasBeenSet;

                    /**
                     * <p>SQL script ID</p>
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * <p>Execution record ID</p>
                     */
                    std::string m_runId;
                    bool m_runIdHasBeenSet;

                    /**
                     * <p>Execution record name</p>
                     */
                    std::string m_runName;
                    bool m_runNameHasBeenSet;

                    /**
                     * <p>Start timestamp (in milliseconds)</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>Execution status</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Execution duration (in milliseconds)</p>
                     */
                    std::string m_timeCost;
                    bool m_timeCostHasBeenSet;

                    /**
                     * <p>SQL syntax tag snapshot: SPARK_SQL-Spark SQL syntax (default), DORIS_SQL-Doris SQL syntax</p><p>Valid values:</p><ul><li>SPARK_SQL: Spark SQL syntax</li><li>DORIS_SQL: Doris SQL syntax</li></ul>
                     */
                    std::string m_sqlSyntax;
                    bool m_sqlSyntaxHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYRUN_H_
