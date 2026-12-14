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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISAGENTHEALTH_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISAGENTHEALTH_H_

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
                * Summary of agent health analysis (shared by the list page, details page, and check page). HealthStatus is derived from counts: UNCHECKED is returned if the agent is Stale or has never been successfully checked; NEEDS_ACTION is returned if BlockerCount>0; IMPROVABLE is returned if SuggestionCount>0; otherwise, GOOD is returned.
                */
                class AnalysisAgentHealth : public AbstractModel
                {
                public:
                    AnalysisAgentHealth();
                    ~AnalysisAgentHealth() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Health status. Valid values: NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * @return HealthStatus Health status. Valid values: NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * 
                     */
                    std::string GetHealthStatus() const;

                    /**
                     * 设置Health status. Valid values: NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * @param _healthStatus Health status. Valid values: NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     * 
                     */
                    void SetHealthStatus(const std::string& _healthStatus);

                    /**
                     * 判断参数 HealthStatus 是否已赋值
                     * @return HealthStatus 是否已赋值
                     * 
                     */
                    bool HealthStatusHasBeenSet() const;

                    /**
                     * 获取The agent configuration or bound assets have changed after the check, and the result is outdated.
                     * @return Stale The agent configuration or bound assets have changed after the check, and the result is outdated.
                     * 
                     */
                    bool GetStale() const;

                    /**
                     * 设置The agent configuration or bound assets have changed after the check, and the result is outdated.
                     * @param _stale The agent configuration or bound assets have changed after the check, and the result is outdated.
                     * 
                     */
                    void SetStale(const bool& _stale);

                    /**
                     * 判断参数 Stale 是否已赋值
                     * @return Stale 是否已赋值
                     * 
                     */
                    bool StaleHasBeenSet() const;

                    /**
                     * 获取Number of BLOCKER-level conclusions
                     * @return BlockerCount Number of BLOCKER-level conclusions
                     * 
                     */
                    int64_t GetBlockerCount() const;

                    /**
                     * 设置Number of BLOCKER-level conclusions
                     * @param _blockerCount Number of BLOCKER-level conclusions
                     * 
                     */
                    void SetBlockerCount(const int64_t& _blockerCount);

                    /**
                     * 判断参数 BlockerCount 是否已赋值
                     * @return BlockerCount 是否已赋值
                     * 
                     */
                    bool BlockerCountHasBeenSet() const;

                    /**
                     * 获取Number of SUGGESTION-level conclusions
                     * @return SuggestionCount Number of SUGGESTION-level conclusions
                     * 
                     */
                    int64_t GetSuggestionCount() const;

                    /**
                     * 设置Number of SUGGESTION-level conclusions
                     * @param _suggestionCount Number of SUGGESTION-level conclusions
                     * 
                     */
                    void SetSuggestionCount(const int64_t& _suggestionCount);

                    /**
                     * 判断参数 SuggestionCount 是否已赋值
                     * @return SuggestionCount 是否已赋值
                     * 
                     */
                    bool SuggestionCountHasBeenSet() const;

                    /**
                     * 获取Number of HINT-level conclusions
                     * @return HintCount Number of HINT-level conclusions
                     * 
                     */
                    int64_t GetHintCount() const;

                    /**
                     * 设置Number of HINT-level conclusions
                     * @param _hintCount Number of HINT-level conclusions
                     * 
                     */
                    void SetHintCount(const int64_t& _hintCount);

                    /**
                     * 判断参数 HintCount 是否已赋值
                     * @return HintCount 是否已赋值
                     * 
                     */
                    bool HintCountHasBeenSet() const;

                    /**
                     * 获取Completion time of the last successful check, in milliseconds timestamp; 0 if no check has ever succeeded.
                     * @return LastCheckTime Completion time of the last successful check, in milliseconds timestamp; 0 if no check has ever succeeded.
                     * 
                     */
                    std::string GetLastCheckTime() const;

                    /**
                     * 设置Completion time of the last successful check, in milliseconds timestamp; 0 if no check has ever succeeded.
                     * @param _lastCheckTime Completion time of the last successful check, in milliseconds timestamp; 0 if no check has ever succeeded.
                     * 
                     */
                    void SetLastCheckTime(const std::string& _lastCheckTime);

                    /**
                     * 判断参数 LastCheckTime 是否已赋值
                     * @return LastCheckTime 是否已赋值
                     * 
                     */
                    bool LastCheckTimeHasBeenSet() const;

                    /**
                     * 获取ID of the check in progress; An empty string indicates no check is in progress.
                     * @return RunningCheckId ID of the check in progress; An empty string indicates no check is in progress.
                     * 
                     */
                    std::string GetRunningCheckId() const;

                    /**
                     * 设置ID of the check in progress; An empty string indicates no check is in progress.
                     * @param _runningCheckId ID of the check in progress; An empty string indicates no check is in progress.
                     * 
                     */
                    void SetRunningCheckId(const std::string& _runningCheckId);

                    /**
                     * 判断参数 RunningCheckId 是否已赋值
                     * @return RunningCheckId 是否已赋值
                     * 
                     */
                    bool RunningCheckIdHasBeenSet() const;

                private:

                    /**
                     * Health status. Valid values: NEEDS_ACTION / IMPROVABLE / GOOD / UNCHECKED
                     */
                    std::string m_healthStatus;
                    bool m_healthStatusHasBeenSet;

                    /**
                     * The agent configuration or bound assets have changed after the check, and the result is outdated.
                     */
                    bool m_stale;
                    bool m_staleHasBeenSet;

                    /**
                     * Number of BLOCKER-level conclusions
                     */
                    int64_t m_blockerCount;
                    bool m_blockerCountHasBeenSet;

                    /**
                     * Number of SUGGESTION-level conclusions
                     */
                    int64_t m_suggestionCount;
                    bool m_suggestionCountHasBeenSet;

                    /**
                     * Number of HINT-level conclusions
                     */
                    int64_t m_hintCount;
                    bool m_hintCountHasBeenSet;

                    /**
                     * Completion time of the last successful check, in milliseconds timestamp; 0 if no check has ever succeeded.
                     */
                    std::string m_lastCheckTime;
                    bool m_lastCheckTimeHasBeenSet;

                    /**
                     * ID of the check in progress; An empty string indicates no check is in progress.
                     */
                    std::string m_runningCheckId;
                    bool m_runningCheckIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ANALYSISAGENTHEALTH_H_
