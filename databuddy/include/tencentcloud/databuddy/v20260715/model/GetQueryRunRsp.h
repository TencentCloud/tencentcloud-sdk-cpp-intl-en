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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/QueryResultColumn.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Response to the request for obtaining SQL script run records
                */
                class GetQueryRunRsp : public AbstractModel
                {
                public:
                    GetQueryRunRsp();
                    ~GetQueryRunRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Execution content.</p>
                     * @return Content <p>Execution content.</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>Execution content.</p>
                     * @param _content <p>Execution content.</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>Execution duration (ms).</p>
                     * @return CostTime <p>Execution duration (ms).</p>
                     * 
                     */
                    std::string GetCostTime() const;

                    /**
                     * 设置<p>Execution duration (ms).</p>
                     * @param _costTime <p>Execution duration (ms).</p>
                     * 
                     */
                    void SetCostTime(const std::string& _costTime);

                    /**
                     * 判断参数 CostTime 是否已赋值
                     * @return CostTime 是否已赋值
                     * 
                     */
                    bool CostTimeHasBeenSet() const;

                    /**
                     * 获取<p>Execution start time.</p>
                     * @return CreateTime <p>Execution start time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Execution start time.</p>
                     * @param _createTime <p>Execution start time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Dashboard configuration.</p>
                     * @return DashBoardConf <p>Dashboard configuration.</p>
                     * 
                     */
                    std::string GetDashBoardConf() const;

                    /**
                     * 设置<p>Dashboard configuration.</p>
                     * @param _dashBoardConf <p>Dashboard configuration.</p>
                     * 
                     */
                    void SetDashBoardConf(const std::string& _dashBoardConf);

                    /**
                     * 判断参数 DashBoardConf 是否已赋值
                     * @return DashBoardConf 是否已赋值
                     * 
                     */
                    bool DashBoardConfHasBeenSet() const;

                    /**
                     * 获取<p>Result data.</p>
                     * @return Data <p>Result data.</p>
                     * 
                     */
                    std::string GetData() const;

                    /**
                     * 设置<p>Result data.</p>
                     * @param _data <p>Result data.</p>
                     * 
                     */
                    void SetData(const std::string& _data);

                    /**
                     * 判断参数 Data 是否已赋值
                     * @return Data 是否已赋值
                     * 
                     */
                    bool DataHasBeenSet() const;

                    /**
                     * 获取<p>Result file path.</p>
                     * @return ResultFilePath <p>Result file path.</p>
                     * 
                     */
                    std::string GetResultFilePath() const;

                    /**
                     * 设置<p>Result file path.</p>
                     * @param _resultFilePath <p>Result file path.</p>
                     * 
                     */
                    void SetResultFilePath(const std::string& _resultFilePath);

                    /**
                     * 判断参数 ResultFilePath 是否已赋值
                     * @return ResultFilePath 是否已赋值
                     * 
                     */
                    bool ResultFilePathHasBeenSet() const;

                    /**
                     * 获取<p>List of result fields.</p>
                     * @return ResultSchema <p>List of result fields.</p>
                     * 
                     */
                    std::vector<QueryResultColumn> GetResultSchema() const;

                    /**
                     * 设置<p>List of result fields.</p>
                     * @param _resultSchema <p>List of result fields.</p>
                     * 
                     */
                    void SetResultSchema(const std::vector<QueryResultColumn>& _resultSchema);

                    /**
                     * 判断参数 ResultSchema 是否已赋值
                     * @return ResultSchema 是否已赋值
                     * 
                     */
                    bool ResultSchemaHasBeenSet() const;

                    /**
                     * 获取<p>Total number of result rows.</p>
                     * @return TotalCount <p>Total number of result rows.</p>
                     * 
                     */
                    std::string GetTotalCount() const;

                    /**
                     * 设置<p>Total number of result rows.</p>
                     * @param _totalCount <p>Total number of result rows.</p>
                     * 
                     */
                    void SetTotalCount(const std::string& _totalCount);

                    /**
                     * 判断参数 TotalCount 是否已赋值
                     * @return TotalCount 是否已赋值
                     * 
                     */
                    bool TotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Dashboard configuration.</p>
                     * @return DashboardConf <p>Dashboard configuration.</p>
                     * 
                     */
                    std::string GetDashboardConf() const;

                    /**
                     * 设置<p>Dashboard configuration.</p>
                     * @param _dashboardConf <p>Dashboard configuration.</p>
                     * 
                     */
                    void SetDashboardConf(const std::string& _dashboardConf);

                    /**
                     * 判断参数 DashboardConf 是否已赋值
                     * @return DashboardConf 是否已赋值
                     * 
                     */
                    bool DashboardConfHasBeenSet() const;

                private:

                    /**
                     * <p>Execution content.</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>Execution duration (ms).</p>
                     */
                    std::string m_costTime;
                    bool m_costTimeHasBeenSet;

                    /**
                     * <p>Execution start time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Dashboard configuration.</p>
                     */
                    std::string m_dashBoardConf;
                    bool m_dashBoardConfHasBeenSet;

                    /**
                     * <p>Result data.</p>
                     */
                    std::string m_data;
                    bool m_dataHasBeenSet;

                    /**
                     * <p>Result file path.</p>
                     */
                    std::string m_resultFilePath;
                    bool m_resultFilePathHasBeenSet;

                    /**
                     * <p>List of result fields.</p>
                     */
                    std::vector<QueryResultColumn> m_resultSchema;
                    bool m_resultSchemaHasBeenSet;

                    /**
                     * <p>Total number of result rows.</p>
                     */
                    std::string m_totalCount;
                    bool m_totalCountHasBeenSet;

                    /**
                     * <p>Dashboard configuration.</p>
                     */
                    std::string m_dashboardConf;
                    bool m_dashboardConfHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETQUERYRUNRSP_H_
