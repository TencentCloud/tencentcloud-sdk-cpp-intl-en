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

#ifndef TENCENTCLOUD_WEDATA_V20210820_MODEL_DESCRIBEINSTANCELOGDETAILREQUEST_H_
#define TENCENTCLOUD_WEDATA_V20210820_MODEL_DESCRIBEINSTANCELOGDETAILREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/wedata/v20210820/model/InstanceLifeDetailDto.h>


namespace TencentCloud
{
    namespace Wedata
    {
        namespace V20210820
        {
            namespace Model
            {
                /**
                * DescribeInstanceLogDetail request structure.
                */
                class DescribeInstanceLogDetailRequest : public AbstractModel
                {
                public:
                    DescribeInstanceLogDetailRequest();
                    ~DescribeInstanceLogDetailRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Project ID</p>
                     * @return ProjectId <p>Project ID</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Project ID</p>
                     * @param _projectId <p>Project ID</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Task ID.</p>
                     * @return TaskId <p>Task ID.</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>Task ID.</p>
                     * @param _taskId <p>Task ID.</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Data time</p>
                     * @return CurRunDate <p>Data time</p>
                     * 
                     */
                    std::string GetCurRunDate() const;

                    /**
                     * 设置<p>Data time</p>
                     * @param _curRunDate <p>Data time</p>
                     * 
                     */
                    void SetCurRunDate(const std::string& _curRunDate);

                    /**
                     * 判断参数 CurRunDate 是否已赋值
                     * @return CurRunDate 是否已赋值
                     * 
                     */
                    bool CurRunDateHasBeenSet() const;

                    /**
                     * 获取<p>Log level. Valid values: Info/Debug/Warn/Error/All</p>
                     * @return LogLevelType <p>Log level. Valid values: Info/Debug/Warn/Error/All</p>
                     * 
                     */
                    std::string GetLogLevelType() const;

                    /**
                     * 设置<p>Log level. Valid values: Info/Debug/Warn/Error/All</p>
                     * @param _logLevelType <p>Log level. Valid values: Info/Debug/Warn/Error/All</p>
                     * 
                     */
                    void SetLogLevelType(const std::string& _logLevelType);

                    /**
                     * 判断参数 LogLevelType 是否已赋值
                     * @return LogLevelType 是否已赋值
                     * 
                     */
                    bool LogLevelTypeHasBeenSet() const;

                    /**
                     * 获取<p>File type. Valid values: Log/Code</p>
                     * @return ExecutionFileType <p>File type. Valid values: Log/Code</p>
                     * 
                     */
                    std::string GetExecutionFileType() const;

                    /**
                     * 设置<p>File type. Valid values: Log/Code</p>
                     * @param _executionFileType <p>File type. Valid values: Log/Code</p>
                     * 
                     */
                    void SetExecutionFileType(const std::string& _executionFileType);

                    /**
                     * 判断参数 ExecutionFileType 是否已赋值
                     * @return ExecutionFileType 是否已赋值
                     * 
                     */
                    bool ExecutionFileTypeHasBeenSet() const;

                    /**
                     * 获取<p>Execution id of the unified execution platform. Note: Either ExecutionJobId or "BrokerIp+OriginFileName" must be non-empty.</p>
                     * @return ExecutionJobId <p>Execution id of the unified execution platform. Note: Either ExecutionJobId or "BrokerIp+OriginFileName" must be non-empty.</p>
                     * 
                     */
                    std::string GetExecutionJobId() const;

                    /**
                     * 设置<p>Execution id of the unified execution platform. Note: Either ExecutionJobId or "BrokerIp+OriginFileName" must be non-empty.</p>
                     * @param _executionJobId <p>Execution id of the unified execution platform. Note: Either ExecutionJobId or "BrokerIp+OriginFileName" must be non-empty.</p>
                     * 
                     */
                    void SetExecutionJobId(const std::string& _executionJobId);

                    /**
                     * 判断参数 ExecutionJobId 是否已赋值
                     * @return ExecutionJobId 是否已赋值
                     * 
                     */
                    bool ExecutionJobIdHasBeenSet() const;

                    /**
                     * 获取<p>Server Ip. Note: Either "BrokerIp+OriginFileName" or ExecutionJobId must be non-empty.</p>
                     * @return BrokerIp <p>Server Ip. Note: Either "BrokerIp+OriginFileName" or ExecutionJobId must be non-empty.</p>
                     * 
                     */
                    std::string GetBrokerIp() const;

                    /**
                     * 设置<p>Server Ip. Note: Either "BrokerIp+OriginFileName" or ExecutionJobId must be non-empty.</p>
                     * @param _brokerIp <p>Server Ip. Note: Either "BrokerIp+OriginFileName" or ExecutionJobId must be non-empty.</p>
                     * 
                     */
                    void SetBrokerIp(const std::string& _brokerIp);

                    /**
                     * 判断参数 BrokerIp 是否已赋值
                     * @return BrokerIp 是否已赋值
                     * 
                     */
                    bool BrokerIpHasBeenSet() const;

                    /**
                     * 获取<p>File Name. Note: Either &quot;BrokerIp+OriginFileName&quot; or ExecutionJobId must be non-empty.</p>
                     * @return OriginFileName <p>File Name. Note: Either &quot;BrokerIp+OriginFileName&quot; or ExecutionJobId must be non-empty.</p>
                     * 
                     */
                    std::string GetOriginFileName() const;

                    /**
                     * 设置<p>File Name. Note: Either &quot;BrokerIp+OriginFileName&quot; or ExecutionJobId must be non-empty.</p>
                     * @param _originFileName <p>File Name. Note: Either &quot;BrokerIp+OriginFileName&quot; or ExecutionJobId must be non-empty.</p>
                     * 
                     */
                    void SetOriginFileName(const std::string& _originFileName);

                    /**
                     * 判断参数 OriginFileName 是否已赋值
                     * @return OriginFileName 是否已赋值
                     * 
                     */
                    bool OriginFileNameHasBeenSet() const;

                    /**
                     * 获取<p>Start line</p>
                     * @return StartCount <p>Start line</p>
                     * 
                     */
                    int64_t GetStartCount() const;

                    /**
                     * 设置<p>Start line</p>
                     * @param _startCount <p>Start line</p>
                     * 
                     */
                    void SetStartCount(const int64_t& _startCount);

                    /**
                     * 判断参数 StartCount 是否已赋值
                     * @return StartCount 是否已赋值
                     * 
                     */
                    bool StartCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of lines per query</p>
                     * @return LineCount <p>Number of lines per query</p>
                     * 
                     */
                    int64_t GetLineCount() const;

                    /**
                     * 设置<p>Number of lines per query</p>
                     * @param _lineCount <p>Number of lines per query</p>
                     * 
                     */
                    void SetLineCount(const int64_t& _lineCount);

                    /**
                     * 判断参数 LineCount 是否已赋值
                     * @return LineCount 是否已赋值
                     * 
                     */
                    bool LineCountHasBeenSet() const;

                    /**
                     * 获取<p>Extended log query information. It is required when querying logs by page through the unified execution platform API, and is null for the first page.</p>
                     * @return ExtInfo <p>Extended log query information. It is required when querying logs by page through the unified execution platform API, and is null for the first page.</p>
                     * 
                     */
                    std::string GetExtInfo() const;

                    /**
                     * 设置<p>Extended log query information. It is required when querying logs by page through the unified execution platform API, and is null for the first page.</p>
                     * @param _extInfo <p>Extended log query information. It is required when querying logs by page through the unified execution platform API, and is null for the first page.</p>
                     * 
                     */
                    void SetExtInfo(const std::string& _extInfo);

                    /**
                     * 判断参数 ExtInfo 是否已赋值
                     * @return ExtInfo 是否已赋值
                     * 
                     */
                    bool ExtInfoHasBeenSet() const;

                    /**
                     * 获取Request source. Valid values: WEB (frontend) and CLIENT (client).
                     * @return RequestFromSource Request source. Valid values: WEB (frontend) and CLIENT (client).
                     * 
                     */
                    std::string GetRequestFromSource() const;

                    /**
                     * 设置Request source. Valid values: WEB (frontend) and CLIENT (client).
                     * @param _requestFromSource Request source. Valid values: WEB (frontend) and CLIENT (client).
                     * 
                     */
                    void SetRequestFromSource(const std::string& _requestFromSource);

                    /**
                     * 判断参数 RequestFromSource 是否已赋值
                     * @return RequestFromSource 是否已赋值
                     * 
                     */
                    bool RequestFromSourceHasBeenSet() const;

                    /**
                     * 获取<p>Matches logs based on lifecycle basic data.Note: Required when Dynamic is true.</p>
                     * @return InstanceLifeDetailDtoList <p>Matches logs based on lifecycle basic data.Note: Required when Dynamic is true.</p>
                     * 
                     */
                    std::vector<InstanceLifeDetailDto> GetInstanceLifeDetailDtoList() const;

                    /**
                     * 设置<p>Matches logs based on lifecycle basic data.Note: Required when Dynamic is true.</p>
                     * @param _instanceLifeDetailDtoList <p>Matches logs based on lifecycle basic data.Note: Required when Dynamic is true.</p>
                     * 
                     */
                    void SetInstanceLifeDetailDtoList(const std::vector<InstanceLifeDetailDto>& _instanceLifeDetailDtoList);

                    /**
                     * 判断参数 InstanceLifeDetailDtoList 是否已赋值
                     * @return InstanceLifeDetailDtoList 是否已赋值
                     * 
                     */
                    bool InstanceLifeDetailDtoListHasBeenSet() const;

                    /**
                     * 获取<p>Current lifecycle</p>
                     * @return CurrentLifeRound <p>Current lifecycle</p>
                     * 
                     */
                    int64_t GetCurrentLifeRound() const;

                    /**
                     * 设置<p>Current lifecycle</p>
                     * @param _currentLifeRound <p>Current lifecycle</p>
                     * 
                     */
                    void SetCurrentLifeRound(const int64_t& _currentLifeRound);

                    /**
                     * 判断参数 CurrentLifeRound 是否已赋值
                     * @return CurrentLifeRound 是否已赋值
                     * 
                     */
                    bool CurrentLifeRoundHasBeenSet() const;

                    /**
                     * 获取<p>Total number of lifecycles</p>
                     * @return MaxLifeRound <p>Total number of lifecycles</p>
                     * 
                     */
                    int64_t GetMaxLifeRound() const;

                    /**
                     * 设置<p>Total number of lifecycles</p>
                     * @param _maxLifeRound <p>Total number of lifecycles</p>
                     * 
                     */
                    void SetMaxLifeRound(const int64_t& _maxLifeRound);

                    /**
                     * 判断参数 MaxLifeRound 是否已赋值
                     * @return MaxLifeRound 是否已赋值
                     * 
                     */
                    bool MaxLifeRoundHasBeenSet() const;

                    /**
                     * 获取<p>Number of retries for the current lifecycle</p>
                     * @return Tries <p>Number of retries for the current lifecycle</p>
                     * 
                     */
                    int64_t GetTries() const;

                    /**
                     * 设置<p>Number of retries for the current lifecycle</p>
                     * @param _tries <p>Number of retries for the current lifecycle</p>
                     * 
                     */
                    void SetTries(const int64_t& _tries);

                    /**
                     * 判断参数 Tries 是否已赋值
                     * @return Tries 是否已赋值
                     * 
                     */
                    bool TriesHasBeenSet() const;

                    /**
                     * 获取<p>Dynamically load logs; When Dynamic is true, InstanceLifeDetailDtoList must be passed and cannot be empty.</p>
                     * @return Dynamic <p>Dynamically load logs; When Dynamic is true, InstanceLifeDetailDtoList must be passed and cannot be empty.</p>
                     * 
                     */
                    bool GetDynamic() const;

                    /**
                     * 设置<p>Dynamically load logs; When Dynamic is true, InstanceLifeDetailDtoList must be passed and cannot be empty.</p>
                     * @param _dynamic <p>Dynamically load logs; When Dynamic is true, InstanceLifeDetailDtoList must be passed and cannot be empty.</p>
                     * 
                     */
                    void SetDynamic(const bool& _dynamic);

                    /**
                     * 判断参数 Dynamic 是否已赋值
                     * @return Dynamic 是否已赋值
                     * 
                     */
                    bool DynamicHasBeenSet() const;

                private:

                    /**
                     * <p>Project ID</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Task ID.</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>Data time</p>
                     */
                    std::string m_curRunDate;
                    bool m_curRunDateHasBeenSet;

                    /**
                     * <p>Log level. Valid values: Info/Debug/Warn/Error/All</p>
                     */
                    std::string m_logLevelType;
                    bool m_logLevelTypeHasBeenSet;

                    /**
                     * <p>File type. Valid values: Log/Code</p>
                     */
                    std::string m_executionFileType;
                    bool m_executionFileTypeHasBeenSet;

                    /**
                     * <p>Execution id of the unified execution platform. Note: Either ExecutionJobId or "BrokerIp+OriginFileName" must be non-empty.</p>
                     */
                    std::string m_executionJobId;
                    bool m_executionJobIdHasBeenSet;

                    /**
                     * <p>Server Ip. Note: Either "BrokerIp+OriginFileName" or ExecutionJobId must be non-empty.</p>
                     */
                    std::string m_brokerIp;
                    bool m_brokerIpHasBeenSet;

                    /**
                     * <p>File Name. Note: Either &quot;BrokerIp+OriginFileName&quot; or ExecutionJobId must be non-empty.</p>
                     */
                    std::string m_originFileName;
                    bool m_originFileNameHasBeenSet;

                    /**
                     * <p>Start line</p>
                     */
                    int64_t m_startCount;
                    bool m_startCountHasBeenSet;

                    /**
                     * <p>Number of lines per query</p>
                     */
                    int64_t m_lineCount;
                    bool m_lineCountHasBeenSet;

                    /**
                     * <p>Extended log query information. It is required when querying logs by page through the unified execution platform API, and is null for the first page.</p>
                     */
                    std::string m_extInfo;
                    bool m_extInfoHasBeenSet;

                    /**
                     * Request source. Valid values: WEB (frontend) and CLIENT (client).
                     */
                    std::string m_requestFromSource;
                    bool m_requestFromSourceHasBeenSet;

                    /**
                     * <p>Matches logs based on lifecycle basic data.Note: Required when Dynamic is true.</p>
                     */
                    std::vector<InstanceLifeDetailDto> m_instanceLifeDetailDtoList;
                    bool m_instanceLifeDetailDtoListHasBeenSet;

                    /**
                     * <p>Current lifecycle</p>
                     */
                    int64_t m_currentLifeRound;
                    bool m_currentLifeRoundHasBeenSet;

                    /**
                     * <p>Total number of lifecycles</p>
                     */
                    int64_t m_maxLifeRound;
                    bool m_maxLifeRoundHasBeenSet;

                    /**
                     * <p>Number of retries for the current lifecycle</p>
                     */
                    int64_t m_tries;
                    bool m_triesHasBeenSet;

                    /**
                     * <p>Dynamically load logs; When Dynamic is true, InstanceLifeDetailDtoList must be passed and cannot be empty.</p>
                     */
                    bool m_dynamic;
                    bool m_dynamicHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WEDATA_V20210820_MODEL_DESCRIBEINSTANCELOGDETAILREQUEST_H_
