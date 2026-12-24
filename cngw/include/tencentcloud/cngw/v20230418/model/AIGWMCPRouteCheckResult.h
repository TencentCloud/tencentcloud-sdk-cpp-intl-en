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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPROUTECHECKRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPROUTECHECKRESULT_H_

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
                * Validation result of the MCP routing rule.
                */
                class AIGWMCPRouteCheckResult : public AbstractModel
                {
                public:
                    AIGWMCPRouteCheckResult();
                    ~AIGWMCPRouteCheckResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Conflicting route ID.</p>
                     * @return ConflictRouteId <p>Conflicting route ID.</p>
                     * 
                     */
                    std::string GetConflictRouteId() const;

                    /**
                     * 设置<p>Conflicting route ID.</p>
                     * @param _conflictRouteId <p>Conflicting route ID.</p>
                     * 
                     */
                    void SetConflictRouteId(const std::string& _conflictRouteId);

                    /**
                     * 判断参数 ConflictRouteId 是否已赋值
                     * @return ConflictRouteId 是否已赋值
                     * 
                     */
                    bool ConflictRouteIdHasBeenSet() const;

                    /**
                     * 获取<p>Whether there is a conflict.</p><p>Enumeration values:</p><ul><li>true: Conflict</li><li>false: No conflict</li></ul>
                     * @return IsConflict <p>Whether there is a conflict.</p><p>Enumeration values:</p><ul><li>true: Conflict</li><li>false: No conflict</li></ul>
                     * 
                     */
                    bool GetIsConflict() const;

                    /**
                     * 设置<p>Whether there is a conflict.</p><p>Enumeration values:</p><ul><li>true: Conflict</li><li>false: No conflict</li></ul>
                     * @param _isConflict <p>Whether there is a conflict.</p><p>Enumeration values:</p><ul><li>true: Conflict</li><li>false: No conflict</li></ul>
                     * 
                     */
                    void SetIsConflict(const bool& _isConflict);

                    /**
                     * 判断参数 IsConflict 是否已赋值
                     * @return IsConflict 是否已赋值
                     * 
                     */
                    bool IsConflictHasBeenSet() const;

                    /**
                     * 获取<p>Reason for the conflict.</p>
                     * @return Reason <p>Reason for the conflict.</p>
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置<p>Reason for the conflict.</p>
                     * @param _reason <p>Reason for the conflict.</p>
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                private:

                    /**
                     * <p>Conflicting route ID.</p>
                     */
                    std::string m_conflictRouteId;
                    bool m_conflictRouteIdHasBeenSet;

                    /**
                     * <p>Whether there is a conflict.</p><p>Enumeration values:</p><ul><li>true: Conflict</li><li>false: No conflict</li></ul>
                     */
                    bool m_isConflict;
                    bool m_isConflictHasBeenSet;

                    /**
                     * <p>Reason for the conflict.</p>
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPROUTECHECKRESULT_H_
