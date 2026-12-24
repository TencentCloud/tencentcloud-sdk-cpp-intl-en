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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILBEHAVIORCONFIGPATCH_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILBEHAVIORCONFIGPATCH_H_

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
                * Partial update configuration. Only explicitly provided fields are updated. Fields not passed are retained. Conditional required fields are validated against the merged complete policy, and you are not required to resend all configurations each time.
                */
                class CustomGuardrailBehaviorConfigPatch : public AbstractModel
                {
                public:
                    CustomGuardrailBehaviorConfigPatch();
                    ~CustomGuardrailBehaviorConfigPatch() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Detection direction. Valid values: input, output, and both.</p>
                     * @return Direction <p>Detection direction. Valid values: input, output, and both.</p>
                     * 
                     */
                    std::string GetDirection() const;

                    /**
                     * 设置<p>Detection direction. Valid values: input, output, and both.</p>
                     * @param _direction <p>Detection direction. Valid values: input, output, and both.</p>
                     * 
                     */
                    void SetDirection(const std::string& _direction);

                    /**
                     * 判断参数 Direction 是否已赋值
                     * @return Direction 是否已赋值
                     * 
                     */
                    bool DirectionHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: if this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required. observe only observes records, while block performs blocking on hits or output replacement that meets the conditions. Default values are no longer automatically filled. Review exceptions are handled by FailureMode.</p>
                     * @return HandleAction <p>Partial update: if this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required. observe only observes records, while block performs blocking on hits or output replacement that meets the conditions. Default values are no longer automatically filled. Review exceptions are handled by FailureMode.</p>
                     * 
                     */
                    std::string GetHandleAction() const;

                    /**
                     * 设置<p>Partial update: if this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required. observe only observes records, while block performs blocking on hits or output replacement that meets the conditions. Default values are no longer automatically filled. Review exceptions are handled by FailureMode.</p>
                     * @param _handleAction <p>Partial update: if this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required. observe only observes records, while block performs blocking on hits or output replacement that meets the conditions. Default values are no longer automatically filled. Review exceptions are handled by FailureMode.</p>
                     * 
                     */
                    void SetHandleAction(const std::string& _handleAction);

                    /**
                     * 判断参数 HandleAction 是否已赋值
                     * @return HandleAction 是否已赋值
                     * 
                     */
                    bool HandleActionHasBeenSet() const;

                    /**
                     * 获取<p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required integer, 50–5000 milliseconds. 0 is invalid and no longer represents the default value. The console initially displays 500, but API callers must still pass this parameter. This is the timeout for each review HTTP call, not the duration of the entire model generation or SSE connection.</p>
                     * @return TimeoutMs <p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required integer, 50–5000 milliseconds. 0 is invalid and no longer represents the default value. The console initially displays 500, but API callers must still pass this parameter. This is the timeout for each review HTTP call, not the duration of the entire model generation or SSE connection.</p>
                     * 
                     */
                    int64_t GetTimeoutMs() const;

                    /**
                     * 设置<p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required integer, 50–5000 milliseconds. 0 is invalid and no longer represents the default value. The console initially displays 500, but API callers must still pass this parameter. This is the timeout for each review HTTP call, not the duration of the entire model generation or SSE connection.</p>
                     * @param _timeoutMs <p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required integer, 50–5000 milliseconds. 0 is invalid and no longer represents the default value. The console initially displays 500, but API callers must still pass this parameter. This is the timeout for each review HTTP call, not the duration of the entire model generation or SSE connection.</p>
                     * 
                     */
                    void SetTimeoutMs(const int64_t& _timeoutMs);

                    /**
                     * 判断参数 TimeoutMs 是否已赋值
                     * @return TimeoutMs 是否已赋值
                     * 
                     */
                    bool TimeoutMsHasBeenSet() const;

                    /**
                     * 获取<p>When errors occur in the review service or review relay, they are handled according to this policy. open allows the request, while closed blocks it.</p>
                     * @return FailureMode <p>When errors occur in the review service or review relay, they are handled according to this policy. open allows the request, while closed blocks it.</p>
                     * 
                     */
                    std::string GetFailureMode() const;

                    /**
                     * 设置<p>When errors occur in the review service or review relay, they are handled according to this policy. open allows the request, while closed blocks it.</p>
                     * @param _failureMode <p>When errors occur in the review service or review relay, they are handled according to this policy. open allows the request, while closed blocks it.</p>
                     * 
                     */
                    void SetFailureMode(const std::string& _failureMode);

                    /**
                     * 判断参数 FailureMode 是否已赋值
                     * @return FailureMode 是否已赋值
                     * 
                     */
                    bool FailureModeHasBeenSet() const;

                private:

                    /**
                     * <p>Detection direction. Valid values: input, output, and both.</p>
                     */
                    std::string m_direction;
                    bool m_directionHasBeenSet;

                    /**
                     * <p>Partial update: if this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required. observe only observes records, while block performs blocking on hits or output replacement that meets the conditions. Default values are no longer automatically filled. Review exceptions are handled by FailureMode.</p>
                     */
                    std::string m_handleAction;
                    bool m_handleActionHasBeenSet;

                    /**
                     * <p>Partial update: If this field is omitted, the original value is retained. If explicitly specified, it must meet the enum and conditional required constraints. Required integer, 50–5000 milliseconds. 0 is invalid and no longer represents the default value. The console initially displays 500, but API callers must still pass this parameter. This is the timeout for each review HTTP call, not the duration of the entire model generation or SSE connection.</p>
                     */
                    int64_t m_timeoutMs;
                    bool m_timeoutMsHasBeenSet;

                    /**
                     * <p>When errors occur in the review service or review relay, they are handled according to this policy. open allows the request, while closed blocks it.</p>
                     */
                    std::string m_failureMode;
                    bool m_failureModeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CUSTOMGUARDRAILBEHAVIORCONFIGPATCH_H_
