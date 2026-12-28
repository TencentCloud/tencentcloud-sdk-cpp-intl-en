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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * CreateEventSubscriptions response structure.
                */
                class CreateEventSubscriptionsResponse : public AbstractModel
                {
                public:
                    CreateEventSubscriptionsResponse();
                    ~CreateEventSubscriptionsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Subscription ID.</p>
                     * @return SubscriptionId <p>Subscription ID.</p>
                     * 
                     */
                    std::string GetSubscriptionId() const;

                    /**
                     * 判断参数 SubscriptionId 是否已赋值
                     * @return SubscriptionId 是否已赋值
                     * 
                     */
                    bool SubscriptionIdHasBeenSet() const;

                    /**
                     * 获取<p>Webhook authentication Token. Keep it safe, as it will not be returned by query APIs.</p>
                     * @return WebhookToken <p>Webhook authentication Token. Keep it safe, as it will not be returned by query APIs.</p>
                     * 
                     */
                    std::string GetWebhookToken() const;

                    /**
                     * 判断参数 WebhookToken 是否已赋值
                     * @return WebhookToken 是否已赋值
                     * 
                     */
                    bool WebhookTokenHasBeenSet() const;

                private:

                    /**
                     * <p>Subscription ID.</p>
                     */
                    std::string m_subscriptionId;
                    bool m_subscriptionIdHasBeenSet;

                    /**
                     * <p>Webhook authentication Token. Keep it safe, as it will not be returned by query APIs.</p>
                     */
                    std::string m_webhookToken;
                    bool m_webhookTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEEVENTSUBSCRIPTIONSRESPONSE_H_
