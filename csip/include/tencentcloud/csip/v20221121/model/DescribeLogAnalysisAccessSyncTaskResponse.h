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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSSYNCTASKRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSSYNCTASKRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAccessSyncResult.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLogAnalysisAccessSyncTask response structure.
                */
                class DescribeLogAnalysisAccessSyncTaskResponse : public AbstractModel
                {
                public:
                    DescribeLogAnalysisAccessSyncTaskResponse();
                    ~DescribeLogAnalysisAccessSyncTaskResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Task ID.</p>
                     * @return TaskId <p>Task ID.</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Task status.</p>Valid values: 0: In progress; 1: Completed; 2: Failed; 3: Timed out.
                     * @return Status <p>Task status.</p>Valid values: 0: In progress; 1: Completed; 2: Failed; 3: Timed out.
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Number of successes.</p>
                     * @return SuccessCount <p>Number of successes.</p>
                     * 
                     */
                    int64_t GetSuccessCount() const;

                    /**
                     * 判断参数 SuccessCount 是否已赋值
                     * @return SuccessCount 是否已赋值
                     * 
                     */
                    bool SuccessCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of failures.</p>
                     * @return FailCount <p>Number of failures.</p>
                     * 
                     */
                    int64_t GetFailCount() const;

                    /**
                     * 判断参数 FailCount 是否已赋值
                     * @return FailCount 是否已赋值
                     * 
                     */
                    bool FailCountHasBeenSet() const;

                    /**
                     * 获取<p>Synchronization result of each account.</p>
                     * @return AppIdResults <p>Synchronization result of each account.</p>
                     * 
                     */
                    std::vector<LogAccessSyncResult> GetAppIdResults() const;

                    /**
                     * 判断参数 AppIdResults 是否已赋值
                     * @return AppIdResults 是否已赋值
                     * 
                     */
                    bool AppIdResultsHasBeenSet() const;

                    /**
                     * 获取<p>Error information.</p>
                     * @return ErrMsg <p>Error information.</p>
                     * 
                     */
                    std::string GetErrMsg() const;

                    /**
                     * 判断参数 ErrMsg 是否已赋值
                     * @return ErrMsg 是否已赋值
                     * 
                     */
                    bool ErrMsgHasBeenSet() const;

                private:

                    /**
                     * <p>Task ID.</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>Task status.</p>Valid values: 0: In progress; 1: Completed; 2: Failed; 3: Timed out.
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Number of successes.</p>
                     */
                    int64_t m_successCount;
                    bool m_successCountHasBeenSet;

                    /**
                     * <p>Number of failures.</p>
                     */
                    int64_t m_failCount;
                    bool m_failCountHasBeenSet;

                    /**
                     * <p>Synchronization result of each account.</p>
                     */
                    std::vector<LogAccessSyncResult> m_appIdResults;
                    bool m_appIdResultsHasBeenSet;

                    /**
                     * <p>Error information.</p>
                     */
                    std::string m_errMsg;
                    bool m_errMsgHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOGANALYSISACCESSSYNCTASKRESPONSE_H_
