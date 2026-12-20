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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_DELIVERYCONDITION_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_DELIVERYCONDITION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/QueryCondition.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * Real-time log shipping conditions, used to define the scope of logs to ship. Multiple items in the DeliveryCondition array are in an "OR" relationship, while multiple items in the inner Conditions array are in an "AND" relationship.
                */
                class DeliveryCondition : public AbstractModel
                {
                public:
                    DeliveryCondition();
                    ~DeliveryCondition() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Log filter criteria. The detailed filter criteria are as follows:
<li>EdgeResponseStatusCode: Filter by the status code returned by the EdgeOne node to the client.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to 0</li>
<li>OriginResponseStatusCode: Filter by the origin server response status code.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to -1</li>
<li>SecurityAction: Filter by the final action taken after a request matches a security rule.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? Monitor: Monitor<br>?? JSChallenge: JavaScript Challenge<br>?? Deny: Deny<br>?? Allow: Allow<br>?? BlockIP: IP Block<br>?? Redirect: Redirect<br>?? ReturnCustomPage: Return Custom Page<br>?? ManagedChallenge: Managed Challenge<br>?? Silence: Silence<br>?? LongDelay: Long Delay Response<br>?? ShortDelay: Short Delay Response</li>
<li>SecurityModule: Filter by name of the security module finally handling the request.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? CustomRule: Custom Rules in Web Protection<br>?? RateLimitingCustomRule: Rate Limiting Rules in Web Protection<br>?? ManagedRule: Managed Rules in Web Protection<br>?? L7DDoS: CC Attack Defense in Web Protection<br>?? BotManagement: Bot Basic Management in Bot Management<br>?? BotClientReputation: Client Reputation Analysis in Bot Management<br>?? BotBehaviorAnalysis: Bot Intelligent Analysis in Bot Management<br>?? BotCustomRule: Custom Bot Rules in Bot Management<br>?? BotActiveDetection: Active Detection in Bot Management</li>
                     * @return Conditions Log filter criteria. The detailed filter criteria are as follows:
<li>EdgeResponseStatusCode: Filter by the status code returned by the EdgeOne node to the client.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to 0</li>
<li>OriginResponseStatusCode: Filter by the origin server response status code.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to -1</li>
<li>SecurityAction: Filter by the final action taken after a request matches a security rule.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? Monitor: Monitor<br>?? JSChallenge: JavaScript Challenge<br>?? Deny: Deny<br>?? Allow: Allow<br>?? BlockIP: IP Block<br>?? Redirect: Redirect<br>?? ReturnCustomPage: Return Custom Page<br>?? ManagedChallenge: Managed Challenge<br>?? Silence: Silence<br>?? LongDelay: Long Delay Response<br>?? ShortDelay: Short Delay Response</li>
<li>SecurityModule: Filter by name of the security module finally handling the request.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? CustomRule: Custom Rules in Web Protection<br>?? RateLimitingCustomRule: Rate Limiting Rules in Web Protection<br>?? ManagedRule: Managed Rules in Web Protection<br>?? L7DDoS: CC Attack Defense in Web Protection<br>?? BotManagement: Bot Basic Management in Bot Management<br>?? BotClientReputation: Client Reputation Analysis in Bot Management<br>?? BotBehaviorAnalysis: Bot Intelligent Analysis in Bot Management<br>?? BotCustomRule: Custom Bot Rules in Bot Management<br>?? BotActiveDetection: Active Detection in Bot Management</li>
                     * 
                     */
                    std::vector<QueryCondition> GetConditions() const;

                    /**
                     * 设置Log filter criteria. The detailed filter criteria are as follows:
<li>EdgeResponseStatusCode: Filter by the status code returned by the EdgeOne node to the client.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to 0</li>
<li>OriginResponseStatusCode: Filter by the origin server response status code.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to -1</li>
<li>SecurityAction: Filter by the final action taken after a request matches a security rule.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? Monitor: Monitor<br>?? JSChallenge: JavaScript Challenge<br>?? Deny: Deny<br>?? Allow: Allow<br>?? BlockIP: IP Block<br>?? Redirect: Redirect<br>?? ReturnCustomPage: Return Custom Page<br>?? ManagedChallenge: Managed Challenge<br>?? Silence: Silence<br>?? LongDelay: Long Delay Response<br>?? ShortDelay: Short Delay Response</li>
<li>SecurityModule: Filter by name of the security module finally handling the request.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? CustomRule: Custom Rules in Web Protection<br>?? RateLimitingCustomRule: Rate Limiting Rules in Web Protection<br>?? ManagedRule: Managed Rules in Web Protection<br>?? L7DDoS: CC Attack Defense in Web Protection<br>?? BotManagement: Bot Basic Management in Bot Management<br>?? BotClientReputation: Client Reputation Analysis in Bot Management<br>?? BotBehaviorAnalysis: Bot Intelligent Analysis in Bot Management<br>?? BotCustomRule: Custom Bot Rules in Bot Management<br>?? BotActiveDetection: Active Detection in Bot Management</li>
                     * @param _conditions Log filter criteria. The detailed filter criteria are as follows:
<li>EdgeResponseStatusCode: Filter by the status code returned by the EdgeOne node to the client.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to 0</li>
<li>OriginResponseStatusCode: Filter by the origin server response status code.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to -1</li>
<li>SecurityAction: Filter by the final action taken after a request matches a security rule.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? Monitor: Monitor<br>?? JSChallenge: JavaScript Challenge<br>?? Deny: Deny<br>?? Allow: Allow<br>?? BlockIP: IP Block<br>?? Redirect: Redirect<br>?? ReturnCustomPage: Return Custom Page<br>?? ManagedChallenge: Managed Challenge<br>?? Silence: Silence<br>?? LongDelay: Long Delay Response<br>?? ShortDelay: Short Delay Response</li>
<li>SecurityModule: Filter by name of the security module finally handling the request.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? CustomRule: Custom Rules in Web Protection<br>?? RateLimitingCustomRule: Rate Limiting Rules in Web Protection<br>?? ManagedRule: Managed Rules in Web Protection<br>?? L7DDoS: CC Attack Defense in Web Protection<br>?? BotManagement: Bot Basic Management in Bot Management<br>?? BotClientReputation: Client Reputation Analysis in Bot Management<br>?? BotBehaviorAnalysis: Bot Intelligent Analysis in Bot Management<br>?? BotCustomRule: Custom Bot Rules in Bot Management<br>?? BotActiveDetection: Active Detection in Bot Management</li>
                     * 
                     */
                    void SetConditions(const std::vector<QueryCondition>& _conditions);

                    /**
                     * 判断参数 Conditions 是否已赋值
                     * @return Conditions 是否已赋值
                     * 
                     */
                    bool ConditionsHasBeenSet() const;

                private:

                    /**
                     * Log filter criteria. The detailed filter criteria are as follows:
<li>EdgeResponseStatusCode: Filter by the status code returned by the EdgeOne node to the client.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to 0</li>
<li>OriginResponseStatusCode: Filter by the origin server response status code.<br>??Supported operators: equal, great, less, great_equal, less_equal<br>??Value range: any integer greater than or equal to -1</li>
<li>SecurityAction: Filter by the final action taken after a request matches a security rule.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? Monitor: Monitor<br>?? JSChallenge: JavaScript Challenge<br>?? Deny: Deny<br>?? Allow: Allow<br>?? BlockIP: IP Block<br>?? Redirect: Redirect<br>?? ReturnCustomPage: Return Custom Page<br>?? ManagedChallenge: Managed Challenge<br>?? Silence: Silence<br>?? LongDelay: Long Delay Response<br>?? ShortDelay: Short Delay Response</li>
<li>SecurityModule: Filter by name of the security module finally handling the request.<br>??Supported operator: equal<br>??Options:<br>?? -: unknown/not matched<br>?? CustomRule: Custom Rules in Web Protection<br>?? RateLimitingCustomRule: Rate Limiting Rules in Web Protection<br>?? ManagedRule: Managed Rules in Web Protection<br>?? L7DDoS: CC Attack Defense in Web Protection<br>?? BotManagement: Bot Basic Management in Bot Management<br>?? BotClientReputation: Client Reputation Analysis in Bot Management<br>?? BotBehaviorAnalysis: Bot Intelligent Analysis in Bot Management<br>?? BotCustomRule: Custom Bot Rules in Bot Management<br>?? BotActiveDetection: Active Detection in Bot Management</li>
                     */
                    std::vector<QueryCondition> m_conditions;
                    bool m_conditionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_DELIVERYCONDITION_H_
